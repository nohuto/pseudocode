/*
 * XREFs of MiAllocatePageFileReadResources
 * Callers:
 *     MiResolvePageFileFault
 * Callees:
 *     ExAcquireRundownProtection_0
 *     memset_0
 *     MiAssignDefaultChannel
 *     MiFreeInPageSupportBlock
 *     MiGetAvailablePagesBelowPriority
 *     MiGetPageChain
 *     MiObtainFaultCharges
 *     MiPageToNode
 *     MiProtectionToCacheAttribute
 *     MiReleaseFreshPage
 *     MiReturnFaultCharges
 *     MiSplitPageChain
 *     MiUnlockProtoPoolPage
 *     MiUpdatePageFileHighInPte
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

__int64 __fastcall MiAllocatePageFileReadResources(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // r14
  __int64 v5; // r12
  __int64 v6; // rdi
  __int64 v8; // r13
  unsigned __int64 v9; // r15
  unsigned __int64 updated; // rbx
  int v11; // r8d
  unsigned __int64 AvailablePagesBelowPriority; // r8
  struct _KTHREAD *CurrentThread; // rcx
  int v14; // ecx
  int v15; // r12d
  int v16; // eax
  int v17; // edi
  unsigned int IdealGlobalNode; // r9d
  __m128i v19; // xmm6
  __int64 v20; // rdx
  __int64 v21; // xmm7_8
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r10
  unsigned __int8 v25; // al
  struct _KTHREAD *v26; // rcx
  unsigned __int8 v27; // al
  char v28; // r9
  __int64 v29; // r10
  __int64 v30; // r11
  int v31; // edx
  __int64 v32; // r9
  __int64 result; // rax
  _SLIST_ENTRY *v34; // r14
  __int64 v35; // r12
  __int64 v36; // rdi
  __int64 v37; // r8
  __int64 v38; // r9
  _QWORD *v39; // rcx
  unsigned __int64 v40; // rax
  unsigned __int64 v41; // rax
  unsigned int v42; // edx
  int v43; // r9d
  int v44; // ebx
  unsigned __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // rdx
  unsigned int v48; // edx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 v52; // rcx
  int v53; // eax
  unsigned int v54; // edx
  __int64 v55; // [rsp+28h] [rbp-E0h]
  _QWORD *v56; // [rsp+30h] [rbp-D8h]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-D0h]
  __int64 v58; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v59; // [rsp+48h] [rbp-C0h]
  __int64 v60; // [rsp+50h] [rbp-B8h]
  __int64 v61; // [rsp+58h] [rbp-B0h]
  __m128i v62; // [rsp+60h] [rbp-A8h]
  __int64 v63; // [rsp+70h] [rbp-98h]
  unsigned __int64 v64; // [rsp+78h] [rbp-90h]
  __int64 v65; // [rsp+80h] [rbp-88h]
  unsigned __int64 v66; // [rsp+88h] [rbp-80h]
  __int64 v67; // [rsp+90h] [rbp-78h]
  __int64 v68; // [rsp+98h] [rbp-70h]
  __int64 v69; // [rsp+A0h] [rbp-68h]
  _QWORD v70[3]; // [rsp+A8h] [rbp-60h] BYREF
  int v71; // [rsp+C0h] [rbp-48h]
  unsigned int v72; // [rsp+C4h] [rbp-44h]
  int v73; // [rsp+C8h] [rbp-40h]
  __int64 v74; // [rsp+D0h] [rbp-38h]
  int v75; // [rsp+D8h] [rbp-30h]
  __int64 v76; // [rsp+E0h] [rbp-28h]
  __int64 v77; // [rsp+E8h] [rbp-20h]
  __int64 *v78; // [rsp+F0h] [rbp-18h]
  __int64 v79; // [rsp+F8h] [rbp-10h]
  __m128i v80; // [rsp+100h] [rbp-8h]
  __int64 v81; // [rsp+110h] [rbp+8h]
  __int64 v82; // [rsp+188h] [rbp+80h]
  int v83; // [rsp+188h] [rbp+80h]
  int v85; // [rsp+198h] [rbp+90h]
  unsigned int v86; // [rsp+1A0h] [rbp+98h]

  v4 = *(unsigned int *)(a1 + 80);
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 136);
  updated = *(_QWORD *)(a1 + 40);
  v11 = *(_DWORD *)(a1 + 64);
  v82 = *(_QWORD *)(a2 + 56);
  ListEntry = *(PSLIST_ENTRY *)(a1 + 128);
  v61 = *(_QWORD *)(a1 + 16);
  v64 = *(_QWORD *)a1;
  v65 = v6;
  v66 = MiObtainFaultCharges((ULONG_PTR *)v8, v4, v11, a4);
  if ( v4 > v66 )
  {
    v40 = updated;
    if ( qword_140E2DB00 && (updated & 0x10) == 0 )
    {
      v40 = qword_140E2DB08 & updated;
    }
    v41 = HIDWORD(v40);
    if ( v9 + 8 * v4 - 8 * v66 > v64 )
    {
      v50 = v64 - v9;
      v9 = v64;
      v42 = v41 + (v50 >> 3);
    }
    else
    {
      v42 = v4 + v41 - v66;
      v9 += 8 * (v4 - v66);
    }
    updated = MiUpdatePageFileHighInPte(updated, v42);
    *(_QWORD *)(a1 + 40) = updated;
    LODWORD(v4) = v43;
  }
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( v6 && *(_BYTE *)v6 == 1 )
  {
    AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(v8, ((*(_DWORD *)(v6 + 80) >> 3) & 7u) + 1);
    v55 = AvailablePagesBelowPriority;
    if ( AvailablePagesBelowPriority > (unsigned int)v4 )
    {
      AvailablePagesBelowPriority = (unsigned int)v4;
      v55 = (unsigned int)v4;
    }
  }
  else
  {
    AvailablePagesBelowPriority = (unsigned int)v4;
    v55 = (unsigned int)v4;
  }
  if ( !AvailablePagesBelowPriority )
  {
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x100) != 0 )
  {
    if ( PsReferencePartitionSafe(*(_QWORD *)(v8 + 256)) )
    {
      *((_DWORD *)&ListEntry[11].Next + 3) |= 0x4000000u;
      goto LABEL_6;
    }
LABEL_41:
    v34 = ListEntry;
    goto LABEL_42;
  }
LABEL_6:
  if ( (*(_DWORD *)(v82 + 184) & 0xF) != 0
    || v61
    || ((CurrentThread = KeGetCurrentThread(), CurrentThread[1].SavedApcStateFill[15] == 0xFF)
     || (BYTE2(CurrentThread[1].Queue) & 1) != 0)
    && BYTE6(CurrentThread->ApcState.Process[3].PerProcessorCycleTimes) == 0xFF )
  {
    v14 = *(_DWORD *)(a1 + 48);
    if ( ((v14 & 0xC0) == 0x80 || (v14 & 0xC0) == 0x40 && !v61) && (*(_DWORD *)(v8 + 4) & 8) != 0 )
    {
      v15 = 2;
    }
    else if ( (*(_BYTE *)(a1 + 68) & 0x20) != 0 )
    {
      v15 = 6;
    }
    else
    {
      v15 = 9;
      if ( v6
        && *(_BYTE *)v6 == 1
        && *(_QWORD *)(v6 + 104)
        && !*(_DWORD *)(a1 + 56)
        && *(_QWORD *)a2 < 0x7FFFFFFF0000uLL
        && !v61 )
      {
        v35 = v6 + 88;
        v36 = *(_QWORD *)(v6 + 88);
        if ( ((*(_QWORD *)(v36 + 40) >> 43) & 0x3FF) == *(_WORD *)v8
          && (unsigned int)MiPageToNode((v36 + 0x220000000000LL) / 48) == *(_DWORD *)(a1 + 60) - 1
          && (v53 = MiProtectionToCacheAttribute(*(_DWORD *)(a1 + 72)), ((v54 >> 22) & 3) == v53) )
        {
          MiSplitPageChain(v35, v55, (_QWORD *)(a1 + 104));
          v15 = 9;
          if ( *(_QWORD *)(a1 + 120) )
          {
            v55 = *(_QWORD *)(a1 + 120);
          }
        }
        else
        {
          v15 = 9;
        }
      }
    }
  }
  else
  {
    v15 = 8;
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
    goto LABEL_33;
  }
  v16 = MiProtectionToCacheAttribute(*(_DWORD *)(a1 + 72));
  v17 = *(_DWORD *)(a1 + 60);
  v83 = v16;
  v58 = 0LL;
  memset_0(v70, 0, 0x70uLL);
  IdealGlobalNode = v17 - 1;
  v19 = 0LL;
  v60 = 0LL;
  v63 = 0LL;
  v62 = 0LL;
  v20 = a2;
  v21 = 0LL;
  v22 = (__int64)(v9 << 25) >> 16;
  v23 = *(_DWORD *)(a1 + 56) | 8;
  v69 = v22;
  v85 = v23;
  v59 = (_QWORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  v56 = 0LL;
  while ( 1 )
  {
    v24 = *(_QWORD *)(v20 + 56);
    v67 = *(_QWORD *)(v20 + 96);
    v25 = *(_BYTE *)(v20 + 69) & 1;
    v68 = v55 - v63;
    v70[0] = v8;
    v70[1] = v24;
    v86 = v72 & 0xFFFFFFCF | (16 * v25);
    v70[2] = v22;
    v71 = v17;
    if ( !v17 )
    {
      v26 = KeGetCurrentThread();
      if ( v24 && (*(_DWORD *)(v24 + 184) & 0xF) == 0 && v26->ApcStateIndex == 1 )
      {
        IdealGlobalNode = v26->ApcState.Process->IdealGlobalNode;
      }
      else
      {
        IdealGlobalNode = *(_DWORD *)(KiProcessorBlock[v26->IdealProcessor] + 34772);
      }
    }
    v27 = MiAssignDefaultChannel(IdealGlobalNode);
    if ( !v29 || (*(_DWORD *)(v29 + 184) & 0xF) != 0 )
    {
      v74 = v30 + 34768;
    }
    else
    {
      v74 = v29;
    }
    v76 = -1LL;
    v73 = v85;
    v31 = ((2 * (v28 & 0x3F | 0x380)) | v27 & 1) << 8;
    v75 = v31 ^ ((v83 << 18) ^ v31) & 0xC0000;
    v78 = &v58;
    v77 = v67;
    v58 = 0LL;
    v72 = v15 | v86 & 0xFFFFFFF0;
    v79 = v68;
    v81 = 0LL;
    v80 = 0LL;
    MiGetPageChain((__int64)v70);
    if ( v81 )
    {
      if ( v56 )
      {
        v37 = v81 + v60;
        v38 = v80.m128i_i64[1];
        v62.m128i_i64[1] = v80.m128i_i64[1];
        v21 = v81 + v60;
        v19 = v62;
        *v59 = v80.m128i_i64[0];
        v59 = (_QWORD *)v38;
        v60 = v37;
        v63 = v37;
      }
      else
      {
        v19 = v80;
        v21 = v81;
        v63 = v81;
        v59 = (_QWORD *)_mm_srli_si128(v80, 8).m128i_u64[0];
        v62 = v80;
        v60 = v81;
        v56 = (_QWORD *)v80.m128i_i64[0];
      }
    }
    if ( v63 || v15 == 9 )
    {
      v5 = a2;
      goto LABEL_29;
    }
    v49 = v58;
    if ( v58 )
    {
      break;
    }
    if ( v15 == 6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 18052));
LABEL_84:
      v20 = a2;
      goto LABEL_85;
    }
    if ( v15 != 8 )
    {
      goto LABEL_84;
    }
    v20 = a2;
    *(_DWORD *)(a2 + 80) |= 0x10u;
LABEL_85:
    v22 = v69;
    IdealGlobalNode = v17 - 1;
    v15 = 9;
  }
  v5 = a2;
  if ( v8 != *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 56) + 174LL)) )
  {
    *(_QWORD *)(a2 + 136) = v8;
    ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v8 + 22152));
    v49 = v58;
  }
  *(_QWORD *)(a2 + 144) = v55;
  *(_QWORD *)(a2 + 128) = v49;
LABEL_29:
  if ( v63 )
  {
    if ( *(_QWORD *)(a1 + 104) )
    {
      **(_QWORD **)(a1 + 112) = v56;
      v39 = v59;
      *(_QWORD *)(a1 + 120) += v60;
      *(_QWORD *)(a1 + 112) = v39;
    }
    else
    {
      *(__m128i *)(a1 + 104) = v19;
      *(_QWORD *)(a1 + 120) = v21;
    }
  }
  else
  {
    while ( 1 )
    {
      v52 = (__int64)v56;
      if ( !v56 )
      {
        break;
      }
      v56 = (_QWORD *)*v56;
      MiReleaseFreshPage(v52);
    }
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
LABEL_33:
    v32 = *(_QWORD *)(a1 + 120);
    if ( v32 != (unsigned int)v4 )
    {
      if ( v9 + 8 * v32 <= v64 )
      {
        v45 = updated;
        if ( qword_140E2DB00 && (updated & 0x10) == 0 )
        {
          v45 = qword_140E2DB08 & updated;
        }
        v46 = (unsigned int)v4 - v32;
        v47 = HIDWORD(v45);
        if ( v9 + 8 * v46 > v64 )
        {
          v51 = v64 - v9;
          v9 = v64;
          v48 = (v51 >> 3) + v47;
        }
        else
        {
          v9 += 8 * v46;
          v48 = v4 + v47 - v32;
        }
        *(_QWORD *)(a1 + 40) = MiUpdatePageFileHighInPte(updated, v48);
      }
      LODWORD(v4) = v32;
    }
    result = 0LL;
    *(_QWORD *)(a1 + 88) = v66;
    *(_QWORD *)(a1 + 96) = v32;
    *(_QWORD *)(a1 + 136) = v9;
    *(_DWORD *)(a1 + 80) = v4;
    return result;
  }
  v34 = ListEntry;
  if ( (*(_DWORD *)(a1 + 48) & 0x100) != 0 )
  {
    v44 = *((_DWORD *)&ListEntry[11].Next + 3);
    PsDereferencePartition(*(_QWORD *)(v8 + 256));
    *((_DWORD *)&ListEntry[11].Next + 3) = v44 & 0xFBFFFFFF;
  }
  v6 = v65;
LABEL_42:
  if ( v61 )
  {
    MiUnlockProtoPoolPage(v61, 0x11u);
  }
  MiFreeInPageSupportBlock(v34);
  if ( v6 )
  {
    *(_BYTE *)(v6 + 1) = 2 - (*(_QWORD *)(v5 + 128) != 0LL);
  }
  MiReturnFaultCharges(v8, v66, *(unsigned int *)(a1 + 64));
  return 3221225495LL;
}

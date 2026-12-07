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
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  unsigned __int64 AvailablePagesBelowPriority; // r8
  __int64 v15; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  int v17; // ecx
  int v18; // r12d
  int v19; // eax
  int v20; // edi
  unsigned int IdealGlobalNode; // r9d
  __m128i v22; // xmm6
  __int64 v23; // rdx
  __int64 v24; // xmm7_8
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // r10
  unsigned __int8 v28; // al
  struct _KTHREAD *v29; // rcx
  unsigned __int8 v30; // al
  char v31; // r9
  __int64 v32; // r10
  __int64 v33; // r11
  int v34; // edx
  __int64 v35; // r9
  __int64 result; // rax
  _SLIST_ENTRY *v37; // r14
  __int64 v38; // r12
  __int64 v39; // rdi
  __int64 v40; // r8
  __int64 v41; // r9
  _QWORD *v42; // rcx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rax
  unsigned int v45; // edx
  int v46; // ebx
  unsigned __int64 v47; // rdx
  __int64 v48; // rcx
  unsigned __int64 v49; // rdx
  unsigned int v50; // edx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  int v55; // eax
  unsigned int v56; // edx
  __int64 v57; // [rsp+28h] [rbp-E0h]
  _QWORD *v58; // [rsp+30h] [rbp-D8h]
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp-D0h]
  __int64 v60; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD *v61; // [rsp+48h] [rbp-C0h]
  __int64 v62; // [rsp+50h] [rbp-B8h]
  __int64 v63; // [rsp+58h] [rbp-B0h]
  __m128i v64; // [rsp+60h] [rbp-A8h]
  __int64 v65; // [rsp+70h] [rbp-98h]
  unsigned __int64 v66; // [rsp+78h] [rbp-90h]
  __int64 v67; // [rsp+80h] [rbp-88h]
  unsigned __int64 v68; // [rsp+88h] [rbp-80h]
  __int64 v69; // [rsp+90h] [rbp-78h]
  __int64 v70; // [rsp+98h] [rbp-70h]
  __int64 v71; // [rsp+A0h] [rbp-68h]
  _QWORD v72[3]; // [rsp+A8h] [rbp-60h] BYREF
  int v73; // [rsp+C0h] [rbp-48h]
  unsigned int v74; // [rsp+C4h] [rbp-44h]
  int v75; // [rsp+C8h] [rbp-40h]
  __int64 v76; // [rsp+D0h] [rbp-38h]
  int v77; // [rsp+D8h] [rbp-30h]
  __int64 v78; // [rsp+E0h] [rbp-28h]
  __int64 v79; // [rsp+E8h] [rbp-20h]
  __int64 *v80; // [rsp+F0h] [rbp-18h]
  __int64 v81; // [rsp+F8h] [rbp-10h]
  __m128i v82; // [rsp+100h] [rbp-8h]
  __int64 v83; // [rsp+110h] [rbp+8h]
  __int64 v84; // [rsp+188h] [rbp+80h]
  int v85; // [rsp+188h] [rbp+80h]
  int v87; // [rsp+198h] [rbp+90h]
  unsigned int v88; // [rsp+1A0h] [rbp+98h]

  v4 = *(unsigned int *)(a1 + 80);
  v5 = a2;
  v6 = *(_QWORD *)(a1 + 24);
  v8 = *(_QWORD *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 136);
  updated = *(_QWORD *)(a1 + 40);
  v11 = *(_DWORD *)(a1 + 64);
  v84 = *(_QWORD *)(a2 + 56);
  ListEntry = *(PSLIST_ENTRY *)(a1 + 128);
  v63 = *(_QWORD *)(a1 + 16);
  v66 = *(_QWORD *)a1;
  v67 = v6;
  v68 = MiObtainFaultCharges((ULONG_PTR *)v8, v4, v11, a4);
  v13 = v68;
  if ( v4 > v68 )
  {
    v43 = updated;
    if ( qword_140E2DB00 && (updated & 0x10) == 0 )
    {
      v43 = qword_140E2DB08 & updated;
    }
    v44 = HIDWORD(v43);
    if ( v9 + 8 * v4 - 8 * v68 > v66 )
    {
      v52 = v66 - v9;
      v9 = v66;
      v45 = v44 + (v52 >> 3);
    }
    else
    {
      v45 = v4 + v44 - v68;
      v9 += 8 * (v4 - v68);
    }
    updated = MiUpdatePageFileHighInPte(updated, v45);
    *(_QWORD *)(a1 + 40) = updated;
    LODWORD(v4) = v13;
  }
  *(_OWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  if ( v6 && *(_BYTE *)v6 == 1 )
  {
    AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority(v8, ((*(_DWORD *)(v6 + 80) >> 3) & 7u) + 1);
    v57 = AvailablePagesBelowPriority;
    if ( AvailablePagesBelowPriority > (unsigned int)v4 )
    {
      AvailablePagesBelowPriority = (unsigned int)v4;
      v57 = (unsigned int)v4;
    }
  }
  else
  {
    AvailablePagesBelowPriority = (unsigned int)v4;
    v57 = (unsigned int)v4;
  }
  if ( !AvailablePagesBelowPriority )
  {
    goto LABEL_41;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x100) != 0 )
  {
    if ( PsReferencePartitionSafe(*(_QWORD *)(v8 + 256), v12, AvailablePagesBelowPriority, v13) )
    {
      *((_DWORD *)&ListEntry[11].Next + 3) |= 0x4000000u;
      goto LABEL_6;
    }
LABEL_41:
    v37 = ListEntry;
    goto LABEL_42;
  }
LABEL_6:
  v15 = v63;
  if ( (*(_DWORD *)(v84 + 184) & 0xF) != 0
    || v63
    || ((CurrentThread = KeGetCurrentThread(), CurrentThread[1].SavedApcStateFill[15] == 0xFF)
     || (BYTE2(CurrentThread[1].Queue) & 1) != 0)
    && BYTE6(CurrentThread->ApcState.Process[3].PerProcessorCycleTimes) == 0xFF )
  {
    v17 = *(_DWORD *)(a1 + 48);
    if ( ((v17 & 0xC0) == 0x80 || (v17 & 0xC0) == 0x40 && !v63) && (*(_DWORD *)(v8 + 4) & 8) != 0 )
    {
      v18 = 2;
    }
    else if ( (*(_BYTE *)(a1 + 68) & 0x20) != 0 )
    {
      v18 = 6;
    }
    else
    {
      v18 = 9;
      if ( v6
        && *(_BYTE *)v6 == 1
        && *(_QWORD *)(v6 + 104)
        && !*(_DWORD *)(a1 + 56)
        && *(_QWORD *)a2 < 0x7FFFFFFF0000uLL
        && !v63 )
      {
        v38 = v6 + 88;
        v39 = *(_QWORD *)(v6 + 88);
        if ( ((*(_QWORD *)(v39 + 40) >> 43) & 0x3FF) == *(_WORD *)v8
          && (unsigned int)MiPageToNode((v39 + 0x220000000000LL) / 48) == *(_DWORD *)(a1 + 60) - 1
          && (v55 = MiProtectionToCacheAttribute(*(_DWORD *)(a1 + 72), *(unsigned int *)(v39 + 32)),
              v15 = (v56 >> 22) & 3,
              (_DWORD)v15 == v55) )
        {
          MiSplitPageChain(v38, v57, (_QWORD *)(a1 + 104));
          v18 = 9;
          if ( *(_QWORD *)(a1 + 120) )
          {
            v57 = *(_QWORD *)(a1 + 120);
          }
        }
        else
        {
          v18 = 9;
        }
      }
    }
  }
  else
  {
    v18 = 8;
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
    goto LABEL_33;
  }
  v19 = MiProtectionToCacheAttribute(*(_DWORD *)(a1 + 72), v15, AvailablePagesBelowPriority, v13);
  v20 = *(_DWORD *)(a1 + 60);
  v85 = v19;
  v60 = 0LL;
  memset_0(v72, 0, 0x70uLL);
  IdealGlobalNode = v20 - 1;
  v22 = 0LL;
  v62 = 0LL;
  v65 = 0LL;
  v64 = 0LL;
  v23 = a2;
  v24 = 0LL;
  v25 = (__int64)(v9 << 25) >> 16;
  v26 = *(_DWORD *)(a1 + 56) | 8;
  v71 = v25;
  v87 = v26;
  v61 = (_QWORD *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  v58 = 0LL;
  while ( 1 )
  {
    v27 = *(_QWORD *)(v23 + 56);
    v69 = *(_QWORD *)(v23 + 96);
    v28 = *(_BYTE *)(v23 + 69) & 1;
    v70 = v57 - v65;
    v72[0] = v8;
    v72[1] = v27;
    v88 = v74 & 0xFFFFFFCF | (16 * v28);
    v72[2] = v25;
    v73 = v20;
    if ( !v20 )
    {
      v29 = KeGetCurrentThread();
      if ( v27 && (*(_DWORD *)(v27 + 184) & 0xF) == 0 && v29->ApcStateIndex == 1 )
      {
        IdealGlobalNode = v29->ApcState.Process->IdealGlobalNode;
      }
      else
      {
        IdealGlobalNode = *(_DWORD *)(KiProcessorBlock[v29->IdealProcessor] + 34772);
      }
    }
    v30 = MiAssignDefaultChannel(IdealGlobalNode);
    if ( !v32 || (*(_DWORD *)(v32 + 184) & 0xF) != 0 )
    {
      v76 = v33 + 34768;
    }
    else
    {
      v76 = v32;
    }
    v78 = -1LL;
    v75 = v87;
    v34 = ((2 * (v31 & 0x3F | 0x380)) | v30 & 1) << 8;
    v77 = v34 ^ ((v85 << 18) ^ v34) & 0xC0000;
    v80 = &v60;
    v79 = v69;
    v60 = 0LL;
    v74 = v18 | v88 & 0xFFFFFFF0;
    v81 = v70;
    v83 = 0LL;
    v82 = 0LL;
    MiGetPageChain((__int64)v72);
    if ( v83 )
    {
      if ( v58 )
      {
        v40 = v83 + v62;
        v41 = v82.m128i_i64[1];
        v64.m128i_i64[1] = v82.m128i_i64[1];
        v24 = v83 + v62;
        v22 = v64;
        *v61 = v82.m128i_i64[0];
        v61 = (_QWORD *)v41;
        v62 = v40;
        v65 = v40;
      }
      else
      {
        v22 = v82;
        v24 = v83;
        v65 = v83;
        v61 = (_QWORD *)_mm_srli_si128(v82, 8).m128i_u64[0];
        v64 = v82;
        v62 = v83;
        v58 = (_QWORD *)v82.m128i_i64[0];
      }
    }
    if ( v65 || v18 == 9 )
    {
      v5 = a2;
      goto LABEL_29;
    }
    v51 = v60;
    if ( v60 )
    {
      break;
    }
    if ( v18 == 6 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 18052));
LABEL_84:
      v23 = a2;
      goto LABEL_85;
    }
    if ( v18 != 8 )
    {
      goto LABEL_84;
    }
    v23 = a2;
    *(_DWORD *)(a2 + 80) |= 0x10u;
LABEL_85:
    v25 = v71;
    IdealGlobalNode = v20 - 1;
    v18 = 9;
  }
  v5 = a2;
  if ( v8 != *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 56) + 174LL)) )
  {
    *(_QWORD *)(a2 + 136) = v8;
    ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v8 + 22152));
    v51 = v60;
  }
  *(_QWORD *)(a2 + 144) = v57;
  *(_QWORD *)(a2 + 128) = v51;
LABEL_29:
  if ( v65 )
  {
    if ( *(_QWORD *)(a1 + 104) )
    {
      **(_QWORD **)(a1 + 112) = v58;
      v42 = v61;
      *(_QWORD *)(a1 + 120) += v62;
      *(_QWORD *)(a1 + 112) = v42;
    }
    else
    {
      *(__m128i *)(a1 + 104) = v22;
      *(_QWORD *)(a1 + 120) = v24;
    }
  }
  else
  {
    while ( 1 )
    {
      v54 = (__int64)v58;
      if ( !v58 )
      {
        break;
      }
      v58 = (_QWORD *)*v58;
      MiReleaseFreshPage(v54);
    }
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
LABEL_33:
    v35 = *(_QWORD *)(a1 + 120);
    if ( v35 != (unsigned int)v4 )
    {
      if ( v9 + 8 * v35 <= v66 )
      {
        v47 = updated;
        if ( qword_140E2DB00 && (updated & 0x10) == 0 )
        {
          v47 = qword_140E2DB08 & updated;
        }
        v48 = (unsigned int)v4 - v35;
        v49 = HIDWORD(v47);
        if ( v9 + 8 * v48 > v66 )
        {
          v53 = v66 - v9;
          v9 = v66;
          v50 = (v53 >> 3) + v49;
        }
        else
        {
          v9 += 8 * v48;
          v50 = v4 + v49 - v35;
        }
        *(_QWORD *)(a1 + 40) = MiUpdatePageFileHighInPte(updated, v50);
      }
      LODWORD(v4) = v35;
    }
    result = 0LL;
    *(_QWORD *)(a1 + 88) = v68;
    *(_QWORD *)(a1 + 96) = v35;
    *(_QWORD *)(a1 + 136) = v9;
    *(_DWORD *)(a1 + 80) = v4;
    return result;
  }
  v37 = ListEntry;
  if ( (*(_DWORD *)(a1 + 48) & 0x100) != 0 )
  {
    v46 = *((_DWORD *)&ListEntry[11].Next + 3);
    PsDereferencePartition(*(_QWORD *)(v8 + 256), 1883860301LL);
    *((_DWORD *)&ListEntry[11].Next + 3) = v46 & 0xFBFFFFFF;
  }
  v6 = v67;
LABEL_42:
  if ( v63 )
  {
    MiUnlockProtoPoolPage(v63, 0x11u);
  }
  MiFreeInPageSupportBlock(v37);
  if ( v6 )
  {
    *(_BYTE *)(v6 + 1) = 2 - (*(_QWORD *)(v5 + 128) != 0LL);
  }
  MiReturnFaultCharges(v8, v68, *(unsigned int *)(a1 + 64));
  return 3221225495LL;
}

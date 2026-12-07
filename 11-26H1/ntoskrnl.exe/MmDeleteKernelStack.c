/*
 * XREFs of MmDeleteKernelStack
 * Callers:
 *     KeAllocateCalloutStackEx
 *     KeEnableOptionalXStateFeaturesApc
 *     KeFreeCalloutStack
 *     KeInitThread
 *     KeUninitThread
 *     KeUserModeCallback
 *     KiDeleteKernelShadowStack
 *     KiDeleteXStateStack
 *     KiEnableOptionalXStateFeatures
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     KiFreeProcessorStacks
 *     KiFreeTemporaryStacks
 *     PspDeleteKernelStack
 *     PspEnableProcessOptionalXStateFeatures
 * Callees:
 *     KasanMarkAddressValidNoInline
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddKernelStackToPrcbCache
 *     MiClearStackOwners
 *     MiDeleteKernelStackPages
 *     MiKernelShadowStackIdealForCaching
 *     MiLogKernelStackEvent
 *     MiPageToNode
 *     MiReleasePtes
 *     MiSafeLockPage
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     VslResetKernelShadowStack
 */

unsigned __int64 __fastcall MmDeleteKernelStack(__int64 a1)
{
  int v1; // r9d
  unsigned int v2; // r8d
  __int64 v3; // r15
  __int64 v4; // r12
  int v5; // edi
  unsigned __int64 v6; // rcx
  int v7; // ebp
  char v8; // al
  char v9; // si
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r15
  ULONG_PTR *v13; // rax
  unsigned __int8 CurrentIrql; // r15
  __int64 *v15; // r14
  __int64 v16; // rbx
  ULONG_PTR v17; // rdx
  __int64 v18; // r12
  unsigned __int8 v19; // al
  __int64 v20; // r15
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int64 v25; // r12
  __int64 v26; // r12
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v31; // r15
  char v32; // cl
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // ecx
  __int64 v37; // rsi
  __int64 v38; // r8
  __int64 v39; // r13
  int v40; // eax
  unsigned int v41; // edx
  unsigned int v42; // ecx
  _SLIST_HEADER *v43; // r12
  unsigned int v44; // ebx
  void *v45; // rcx
  unsigned __int8 v46; // bl
  __int64 v47; // rdx
  __int64 v48; // rdx
  PSLIST_ENTRY v49; // rsi
  ULONG_PTR v50; // rdx
  int v51; // ebx
  int v52; // eax
  unsigned int v53; // [rsp+30h] [rbp-78h] BYREF
  int v54; // [rsp+34h] [rbp-74h]
  __int64 v55; // [rsp+38h] [rbp-70h]
  _SLIST_HEADER *v56; // [rsp+40h] [rbp-68h]
  unsigned __int64 v57; // [rsp+48h] [rbp-60h]
  __int64 v58; // [rsp+50h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-50h]
  __int64 v60; // [rsp+B0h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v62; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v63; // [rsp+C8h] [rbp+20h]

  v60 = a1;
  v1 = *(_DWORD *)a1;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  v54 = *(_DWORD *)a1;
  v63 = v2;
  v5 = 0;
  v6 = (((v3 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  if ( v2 != 5 )
  {
    v7 = v2 + 3;
    v8 = 2;
    v9 = 3;
    v10 = 1LL;
    LODWORD(v62) = 3;
    if ( (int)(v2 + 3) > 5 )
    {
      v8 = 0;
    }
    v57 = 1LL;
    if ( (v1 & 4) != 0 && v2 == 2 )
    {
      if ( v7 > 5 )
      {
        v9 = 1;
      }
    }
    else
    {
      v9 = v8;
    }
    v11 = -16LL;
    goto LABEL_7;
  }
  if ( (v1 & 8) != 0 )
  {
    v7 = 2;
    v10 = (unsigned __int64)(unsigned int)KeXStateStackSize >> 12;
    v57 = v10;
LABEL_66:
    v9 = 2;
    goto LABEL_39;
  }
  v7 = 0;
  if ( (v1 & 1) != 0 )
  {
    v9 = 0;
    v10 = (unsigned __int64)(unsigned int)KeKernelLargeStackSize >> 12;
    v57 = v10;
    goto LABEL_39;
  }
  v10 = (unsigned __int8)byte_140E34F24;
  v57 = (unsigned __int8)byte_140E34F24;
  if ( (v1 & 4) == 0 )
  {
    goto LABEL_66;
  }
  v7 = 1;
  v9 = 3;
LABEL_39:
  LODWORD(v62) = v10 + 1;
  v11 = -8LL;
LABEL_7:
  v12 = v3 - (unsigned int)((_DWORD)v62 << 12);
  v55 = v6 + v11;
  v58 = v12;
  if ( v2 == 5 )
  {
    if ( (v1 & 2) != 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogKernelStackEvent(v12 + 4096, v10, 0);
    }
    if ( byte_140FC9B48 )
    {
      KasanMarkAddressValidNoInline(v12 + 4096, v10 << 12);
    }
  }
  v13 = &MiSystemPartition;
  if ( v4 )
  {
    v13 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(*(_QWORD *)(v4 + 544) + 1198LL));
  }
  v56 = (_SLIST_HEADER *)v13;
  CurrentIrql = KeGetCurrentIrql();
  v15 = (__int64 *)v55;
  while ( 1 )
  {
    while ( 1 )
    {
      v16 = *v15;
      v17 = ((unsigned __int64)*v15 >> 12) & 0xFFFFFFFFFFLL;
      BugCheckParameter2 = v17;
      v18 = 48 * v17;
      if ( CurrentIrql == 2 )
      {
        break;
      }
      v19 = MiSafeLockPage(v17);
      LOBYTE(BugCheckParameter4) = v19;
      if ( v19 != 17 )
      {
        goto LABEL_17;
      }
    }
    LOBYTE(BugCheckParameter4) = 17;
    v53 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 - 0x220000000000LL + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v53);
      }
      while ( *(__int64 *)(v18 - 0x220000000000LL + 24) < 0 );
      v15 = (__int64 *)v55;
    }
    v19 = BugCheckParameter4;
LABEL_17:
    if ( v16 == *v15 )
    {
      break;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v18 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v19 < 2u )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v17) = v19;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
        v19 = BugCheckParameter4;
      }
      __writecr8(v19);
    }
  }
  v20 = v58;
  v21 = *(_QWORD *)(v18 - 0x220000000000LL);
  if ( ((v21 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
  {
    v22 = 8 * (v21 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL);
  }
  else
  {
    v22 = 0LL;
  }
  v23 = MiPageToNode(BugCheckParameter2);
  *(_DWORD *)(v60 + 8) = v23;
  _InterlockedAnd64((volatile signed __int64 *)(v18 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v25 = (unsigned __int8)BugCheckParameter4;
  if ( (unsigned __int8)BugCheckParameter4 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v24) = BugCheckParameter4;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
    }
    __writecr8(v25);
  }
  if ( v22 != -32LL && v7 == 1 )
  {
    v9 &= ~1u;
    v7 = 0;
  }
  v26 = (__int64)v56;
  v27 = v60;
  if ( (v9 & 1) != 0 && v56 == (_SLIST_HEADER *)&MiSystemPartition && MiAddKernelStackToPrcbCache(v60, v55, v57) )
  {
    v28 = *(_QWORD *)(v26 + 16);
    v29 = (v7 + 880LL * *(unsigned int *)(v27 + 8)) << 6;
    result = (unsigned int)(*(_DWORD *)(v29 + v28 + 14276) - 1);
    if ( (result & 0x80000000) == 0LL )
    {
      v5 = *(_DWORD *)(v29 + v28 + 14276) - 1;
    }
    *(_DWORD *)(v29 + v28 + 14276) = v5;
    return result;
  }
  v31 = (((v20 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v32 = 0;
  if ( !*(_DWORD *)(v26 + 17296) )
  {
    v32 = v9;
  }
  if ( (v32 & 2) == 0 )
  {
    goto LABEL_62;
  }
  v33 = 0;
  v34 = *(_QWORD *)(v26 + 16) + 56320LL * *(unsigned int *)(v27 + 8);
  v35 = (__int64)v7 << 6;
  if ( *(_DWORD *)(v35 + v34 + 14276) - 1 >= 0 )
  {
    v33 = *(_DWORD *)(v35 + v34 + 14276) - 1;
  }
  v36 = 0;
  *(_DWORD *)(v35 + v34 + 14276) = v33;
  v37 = v55 << 25 >> 16;
  while ( 1 )
  {
    v38 = (__int64)v7 << 6;
    v39 = v38 + v34;
    if ( !v36 )
    {
      v40 = 0;
      if ( *(_DWORD *)(v39 + 14276) - 1 >= 0 )
      {
        v40 = *(_DWORD *)(v39 + 14276) - 1;
      }
      *(_DWORD *)(v39 + 14276) = v40;
    }
    v41 = *(_DWORD *)(v39 + 14280);
    v42 = 0;
    if ( *(int *)(v39 + 4LL * *(unsigned int *)(v39 + 14272) + 14256) >= 0 )
    {
      v42 = *(_DWORD *)(v39 + 4LL * *(unsigned int *)(v39 + 14272) + 14256);
    }
    if ( v41 < v42 )
    {
      v41 = v42;
    }
    if ( *(unsigned __int16 *)(v39 + 14240) < v41 )
    {
      break;
    }
    if ( v7 != 1 )
    {
      goto LABEL_62;
    }
    v7 = 0;
    v36 = 1;
  }
  v43 = (_SLIST_HEADER *)(v38 + v34 + 14240);
  if ( v63 == 5 )
  {
    *(_DWORD *)(v37 + 4088) = v7;
    *(_QWORD *)(v37 + 4064) = qword_140E34F60 ^ v37;
    if ( v7 == 1 )
    {
      return (unsigned __int64)RtlpInterlockedPushEntrySList(
                                 (PSLIST_HEADER)(v38 + v34 + 14240),
                                 (PSLIST_ENTRY)(v37 + 4080));
    }
    v46 = KeGetCurrentIrql();
    if ( v46 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v46, 2);
    }
    if ( (unsigned int)MiClearStackOwners(v55, v54) )
    {
      RtlpInterlockedPushEntrySList(v43, (PSLIST_ENTRY)(v37 + 4080));
      if ( KiIrqlFlags )
      {
        LOBYTE(v48) = v46;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v48);
      }
      result = v46;
      __writecr8(v46);
      return result;
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v47) = v46;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v47);
    }
    __writecr8(v46);
LABEL_92:
    v26 = (__int64)v56;
LABEL_62:
    v44 = v63;
    MiDeleteKernelStackPages(v26, v31, v57, v63, *(_QWORD *)(v60 + 40));
    v45 = &unk_140E34E60;
    if ( v44 != 5 )
    {
      v45 = &unk_140E34EC0;
    }
    return MiReleasePtes((__int64)v45, v31, v62);
  }
  else
  {
    v49 = RtlpInterlockedPopEntrySList(v56 + 32);
    if ( !v49 )
    {
      goto LABEL_92;
    }
    v50 = *(_QWORD *)(v27 + 40);
    BugCheckParameter4 = v50;
    LODWORD(v60) = 0;
    v62 = 0LL;
    if ( v7 != 5 )
    {
      v52 = VslResetKernelShadowStack(v63, (__int64 *)&BugCheckParameter4);
      if ( v52 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51542uLL, v31, v52, BugCheckParameter4);
      }
      v50 = BugCheckParameter4;
    }
    v49[1].Next = (_SLIST_ENTRY *)v50;
    v51 = MiKernelShadowStackIdealForCaching((_QWORD *)(v31 + 8), v55 + 8, &v62, (int *)&v60);
    result = (unsigned __int64)RtlpInterlockedPushEntrySList(v43, v49);
    if ( v51 )
    {
      *(_BYTE *)(v39 + 14288) = 1;
    }
  }
  return result;
}

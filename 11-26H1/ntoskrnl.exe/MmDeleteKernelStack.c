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
  unsigned int v1; // r9d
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
  unsigned __int64 v24; // r12
  __int64 v25; // r12
  __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 v30; // r15
  char v31; // cl
  int v32; // eax
  __int64 v33; // r9
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rsi
  __int64 v37; // r8
  __int64 v38; // r13
  int v39; // eax
  unsigned int v40; // edx
  unsigned int v41; // ecx
  _SLIST_HEADER *v42; // r12
  unsigned int v43; // ebx
  void *v44; // rcx
  unsigned __int8 v45; // bl
  PSLIST_ENTRY v46; // rsi
  ULONG_PTR v47; // rdx
  int v48; // ebx
  int v49; // eax
  _KSCHEDULING_GROUP_POLICY v50; // [rsp+30h] [rbp-78h] BYREF
  __int64 v51; // [rsp+38h] [rbp-70h]
  _SLIST_HEADER *v52; // [rsp+40h] [rbp-68h]
  unsigned __int64 v53; // [rsp+48h] [rbp-60h]
  __int64 v54; // [rsp+50h] [rbp-58h]
  ULONG_PTR BugCheckParameter2; // [rsp+58h] [rbp-50h]
  __int64 v56; // [rsp+B0h] [rbp+8h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v58; // [rsp+C0h] [rbp+18h] BYREF
  unsigned int v59; // [rsp+C8h] [rbp+20h]

  v56 = a1;
  v1 = *(_DWORD *)a1;
  v2 = *(_DWORD *)(a1 + 4);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 16);
  v50.AllFlags = *(_DWORD *)a1;
  v59 = v2;
  v5 = 0;
  v6 = (((v3 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  if ( v2 != 5 )
  {
    v7 = v2 + 3;
    v8 = 2;
    v9 = 3;
    v10 = 1LL;
    LODWORD(v58) = 3;
    if ( (int)(v2 + 3) > 5 )
    {
      v8 = 0;
    }
    v53 = 1LL;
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
    v53 = v10;
LABEL_66:
    v9 = 2;
    goto LABEL_39;
  }
  v7 = 0;
  if ( (v1 & 1) != 0 )
  {
    v9 = 0;
    v10 = (unsigned __int64)(unsigned int)KeKernelLargeStackSize >> 12;
    v53 = v10;
    goto LABEL_39;
  }
  v10 = (unsigned __int8)byte_140E34F24;
  v53 = (unsigned __int8)byte_140E34F24;
  if ( (v1 & 4) == 0 )
  {
    goto LABEL_66;
  }
  v7 = 1;
  v9 = 3;
LABEL_39:
  LODWORD(v58) = v10 + 1;
  v11 = -8LL;
LABEL_7:
  v12 = v3 - (unsigned int)((_DWORD)v58 << 12);
  v51 = v6 + v11;
  v54 = v12;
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
  v52 = (_SLIST_HEADER *)v13;
  CurrentIrql = KeGetCurrentIrql();
  v15 = (__int64 *)v51;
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
    v50.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 - 0x220000000000LL + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v50);
      }
      while ( *(__int64 *)(v18 - 0x220000000000LL + 24) < 0 );
      v15 = (__int64 *)v51;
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
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        v19 = BugCheckParameter4;
      }
      __writecr8(v19);
    }
  }
  v20 = v54;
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
  *(_DWORD *)(v56 + 8) = v23;
  _InterlockedAnd64((volatile signed __int64 *)(v18 - 0x220000000000LL + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v24 = (unsigned __int8)BugCheckParameter4;
  if ( (unsigned __int8)BugCheckParameter4 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), BugCheckParameter4);
    }
    __writecr8(v24);
  }
  if ( v22 != -32LL && v7 == 1 )
  {
    v9 &= ~1u;
    v7 = 0;
  }
  v25 = (__int64)v52;
  v26 = v56;
  if ( (v9 & 1) != 0 && v52 == (_SLIST_HEADER *)&MiSystemPartition && MiAddKernelStackToPrcbCache(v56, v51, v53) )
  {
    v27 = *(_QWORD *)(v25 + 16);
    v28 = (v7 + 880LL * *(unsigned int *)(v26 + 8)) << 6;
    result = (unsigned int)(*(_DWORD *)(v28 + v27 + 14276) - 1);
    if ( (result & 0x80000000) == 0LL )
    {
      v5 = *(_DWORD *)(v28 + v27 + 14276) - 1;
    }
    *(_DWORD *)(v28 + v27 + 14276) = v5;
    return result;
  }
  v30 = (((v20 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
  v31 = 0;
  if ( !*(_DWORD *)(v25 + 17296) )
  {
    v31 = v9;
  }
  if ( (v31 & 2) == 0 )
  {
    goto LABEL_62;
  }
  v32 = 0;
  v33 = *(_QWORD *)(v25 + 16) + 56320LL * *(unsigned int *)(v26 + 8);
  v34 = (__int64)v7 << 6;
  if ( *(_DWORD *)(v34 + v33 + 14276) - 1 >= 0 )
  {
    v32 = *(_DWORD *)(v34 + v33 + 14276) - 1;
  }
  v35 = 0;
  *(_DWORD *)(v34 + v33 + 14276) = v32;
  v36 = v51 << 25 >> 16;
  while ( 1 )
  {
    v37 = (__int64)v7 << 6;
    v38 = v37 + v33;
    if ( !v35 )
    {
      v39 = 0;
      if ( *(_DWORD *)(v38 + 14276) - 1 >= 0 )
      {
        v39 = *(_DWORD *)(v38 + 14276) - 1;
      }
      *(_DWORD *)(v38 + 14276) = v39;
    }
    v40 = *(_DWORD *)(v38 + 14280);
    v41 = 0;
    if ( *(int *)(v38 + 4LL * *(unsigned int *)(v38 + 14272) + 14256) >= 0 )
    {
      v41 = *(_DWORD *)(v38 + 4LL * *(unsigned int *)(v38 + 14272) + 14256);
    }
    if ( v40 < v41 )
    {
      v40 = v41;
    }
    if ( *(unsigned __int16 *)(v38 + 14240) < v40 )
    {
      break;
    }
    if ( v7 != 1 )
    {
      goto LABEL_62;
    }
    v7 = 0;
    v35 = 1;
  }
  v42 = (_SLIST_HEADER *)(v37 + v33 + 14240);
  if ( v59 == 5 )
  {
    *(_DWORD *)(v36 + 4088) = v7;
    *(_QWORD *)(v36 + 4064) = qword_140E34F60 ^ v36;
    if ( v7 == 1 )
    {
      return (unsigned __int64)RtlpInterlockedPushEntrySList(
                                 (PSLIST_HEADER)(v37 + v33 + 14240),
                                 (PSLIST_ENTRY)(v36 + 4080));
    }
    v45 = KeGetCurrentIrql();
    if ( v45 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v45, 2);
    }
    if ( (unsigned int)MiClearStackOwners(v51, v50.AllFlags) )
    {
      RtlpInterlockedPushEntrySList(v42, (PSLIST_ENTRY)(v36 + 4080));
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v45);
      }
      result = v45;
      __writecr8(v45);
      return result;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v45);
    }
    __writecr8(v45);
LABEL_92:
    v25 = (__int64)v52;
LABEL_62:
    v43 = v59;
    MiDeleteKernelStackPages(v25, v30, v53, v59, *(_QWORD *)(v56 + 40));
    v44 = &unk_140E34E60;
    if ( v43 != 5 )
    {
      v44 = &unk_140E34EC0;
    }
    return MiReleasePtes((__int64)v44, v30, v58);
  }
  else
  {
    v46 = RtlpInterlockedPopEntrySList(v52 + 32);
    if ( !v46 )
    {
      goto LABEL_92;
    }
    v47 = *(_QWORD *)(v26 + 40);
    BugCheckParameter4 = v47;
    LODWORD(v56) = 0;
    v58 = 0LL;
    if ( v7 != 5 )
    {
      v49 = VslResetKernelShadowStack(v59, (__int64 *)&BugCheckParameter4);
      if ( v49 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51542uLL, v30, v49, BugCheckParameter4);
      }
      v47 = BugCheckParameter4;
    }
    v46[1].Next = (_SLIST_ENTRY *)v47;
    v48 = MiKernelShadowStackIdealForCaching((_QWORD *)(v30 + 8), v51 + 8, &v58, (int *)&v56);
    result = (unsigned __int64)RtlpInterlockedPushEntrySList(v42, v46);
    if ( v48 )
    {
      *(_BYTE *)(v38 + 14288) = 1;
    }
  }
  return result;
}

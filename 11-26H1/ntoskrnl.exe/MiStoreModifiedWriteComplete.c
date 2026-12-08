/*
 * XREFs of MiStoreModifiedWriteComplete
 * Callers:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiGetSubsectionFromPte
 *     MiSetSubsectionModified
 *     MiStoreLogWriteCompleteFailure
 *     MiStoreModifiedWriteDereference
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall MiStoreModifiedWriteComplete(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // r13
  int v3; // edx
  __int64 v4; // r15
  ULONG_PTR v5; // rdi
  volatile signed __int64 *v6; // rbx
  signed __int64 BugCheckParameter4; // rax
  __int64 v9; // rbx
  unsigned __int8 CurrentIrql; // di
  int v11; // r14d
  int v12; // r8d
  int v13; // r10d
  __int64 v14; // rax
  _DWORD *SubsectionFromPte; // rax
  _KSCHEDULING_GROUP_POLICY v16; // [rsp+70h] [rbp+8h] BYREF

  Next = ListEntry->Next;
  v3 = *((_DWORD *)&ListEntry->Next + 2);
  v4 = *((_QWORD *)&ListEntry->Next[3].Next + 1);
  if ( v3 < 0 )
  {
    if ( *(_QWORD *)&qword_140E369A0
      && **(_DWORD **)&qword_140E369A0
      && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 2) != 0
      && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 2LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
    {
      MiStoreLogWriteCompleteFailure();
    }
    v9 = 48 * (__int64)ListEntry[5].Next - 0x220000000000LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
    }
    v16.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( *(__int64 *)(v9 + 24) < 0 );
    }
    v11 = *(_DWORD *)(v9 + 32);
    v12 = 1024;
    if ( *(__int64 *)(v9 + 40) < 0 && (*(_QWORD *)(v9 + 16) & 0x400000000000400LL) == 0x400 )
    {
      SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v9 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x8840uLL, v9, 0LL, 1uLL);
      }
    }
    if ( *(__int64 *)(v9 + 40) < 0
      && (*(_DWORD *)(v9 + 16) & v12) != 0
      && (*(_QWORD *)(v9 + 24) & 0x4000000000000000LL) == 0 )
    {
      v14 = MiGetSubsectionFromPte(*(_QWORD *)(v9 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)v14 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v14 + 152) & 1) == 0 )
      {
        MiSetSubsectionModified((__int64 *)v14, 0);
      }
    }
    v13 = 0x100000;
    if ( (v11 & 0x80000) != 0 && MiCanPfnOriginalPteBeLost(v9) && (v11 & v13) == 0 && (*(_DWORD *)(v9 + 16) & 8LL) != 0 )
    {
      *(_QWORD *)(v9 + 16) &= ~8uLL;
    }
    *(_DWORD *)(v9 + 32) = v13 | v11;
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    *(_DWORD *)(v4 + 1332) = 32;
  }
  v5 = *((_QWORD *)&ListEntry[1].Next + 1);
  if ( v5 )
  {
    v6 = (volatile signed __int64 *)(v5 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v5 - 48, -1, 0x66506D4Du);
    }
    BugCheckParameter4 = _InterlockedDecrement64(v6);
    if ( BugCheckParameter4 <= 0 )
    {
      if ( *(_QWORD *)(v5 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v5 - 24) ^ BYTE1(v6))],
          v5,
          3uLL,
          *(_QWORD *)(v5 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v5, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v5 - 48);
    }
    *((_QWORD *)&ListEntry[1].Next + 1) = 0LL;
  }
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v4 + 1488), ListEntry);
  return MiStoreModifiedWriteDereference((__int64)Next);
}

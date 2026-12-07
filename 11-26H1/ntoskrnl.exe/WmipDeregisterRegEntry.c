/*
 * XREFs of WmipDeregisterRegEntry
 * Callers:
 *     WmipDeregisterDevice
 *     WmipRegisterDevice
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseMutantEx
 *     KeReleaseSpinLock
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     WmipRemoveDS
 *     WmipUnreferenceRegEntry
 */

void __fastcall WmipDeregisterRegEntry(char *Entry)
{
  KIRQL v2; // dl
  signed __int32 v3; // edi
  bool v4; // zf
  signed __int32 v5; // eax
  KIRQL v6; // al
  char **v7; // r10
  PVOID *v8; // r9
  void *v9; // rcx
  __int64 Object; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v11[3]; // [rsp+38h] [rbp-18h] BYREF
  int v12; // [rsp+60h] [rbp+10h] BYREF

  Object = 393217LL;
  v11[1] = v11;
  v11[0] = v11;
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v2 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  *((_QWORD *)Entry + 5) = &Object;
  _m_prefetchw(Entry + 48);
  v3 = *((_DWORD *)Entry + 12);
  do
  {
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)Entry + 12, v3 | 0xA0000000, v3);
    v4 = v3 == v5;
    v3 = v5;
  }
  while ( !v4 );
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v2);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1, 4, &v12);
  WmipUnreferenceRegEntry((__int64)Entry);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  KeWaitForSingleObject(&WmipSMMutex, Executive, 0, 0, 0LL);
  v6 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  v7 = *(char ***)Entry;
  --WmipInUseRegEntryCount;
  if ( v7[1] != Entry || (v8 = (PVOID *)*((_QWORD *)Entry + 1), *v8 != Entry) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  v7[1] = (char *)v8;
  KeReleaseSpinLock(&WmipRegistrationSpinLock, v6);
  KeReleaseMutantEx((ULONG_PTR)&WmipSMMutex, 1, 4, &v12);
  if ( (v3 & 0x10000000) == 0 )
  {
    ObfDereferenceObjectWithTag(*((PVOID *)Entry + 2), 'tlfD');
  }
  v9 = (void *)*((_QWORD *)Entry + 3);
  if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9, 'tlfD');
  }
  WmipRemoveDS((__int64)Entry);
  ExFreeToNPagedLookasideList(&WmipRegLookaside, Entry);
}

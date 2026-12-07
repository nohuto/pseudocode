/*
 * XREFs of CmpVolumeContextDecrementRefCount
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpDestroyHive
 *     CmShutdownSystem2
 * Callees:
 *     CmpVolumeContextFree
 *     CmpVolumeManagerLockContextListExclusive
 *     CmSiRWLockReleaseExclusive
 */

void __fastcall CmpVolumeContextDecrementRefCount(PPRIVILEGE_SET Privileges)
{
  struct _KTHREAD *v1; // rdi
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  signed __int64 v5; // rax
  bool v6; // cc
  signed __int64 v7; // rax
  __int64 v8; // rax
  PPRIVILEGE_SET *Luid; // rdx

  v1 = *(struct _KTHREAD **)&Privileges->Privilege[0].Attributes;
  _m_prefetchw(&Privileges[1].Control);
  v3 = *(_QWORD *)&Privileges[1].Control;
  while ( v3 - 1 > 0 )
  {
    v4 = v3;
    v3 = _InterlockedCompareExchange64((volatile signed __int64 *)&Privileges[1].Control, v3 - 1, v3);
    if ( v4 == v3 )
    {
      return;
    }
  }
  if ( v3 != 1 )
  {
    __fastfail(0xEu);
  }
  CmpVolumeManagerLockContextListExclusive(v1);
  v5 = _InterlockedExchangeAdd64((volatile signed __int64 *)&Privileges[1].Control, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5 <= 1;
  v7 = v5 - 1;
  if ( v6 )
  {
    if ( v7 )
    {
      __fastfail(0xEu);
    }
    v8 = *(_QWORD *)&Privileges->PrivilegeCount;
    if ( *(PPRIVILEGE_SET *)(*(_QWORD *)&Privileges->PrivilegeCount + 8LL) != Privileges
      || (Luid = (PPRIVILEGE_SET *)Privileges->Privilege[0].Luid, *Luid != Privileges) )
    {
      __fastfail(3u);
    }
    *Luid = (PPRIVILEGE_SET)v8;
    *(_QWORD *)(v8 + 8) = Luid;
    CmSiRWLockReleaseExclusive((volatile signed __int64 *)&v1->Header.Lock);
    CmpVolumeContextFree(Privileges);
  }
  else
  {
    CmSiRWLockReleaseExclusive((volatile signed __int64 *)&v1->Header.Lock);
  }
}

/*
 * XREFs of _BuildPropList
 * Callers:
 *     NtUserBuildPropList
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall BuildPropList(__int64 a1, volatile void *a2, __int64 a3, _DWORD *a4)
{
  int v7; // r13d
  unsigned __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r14
  unsigned int v14; // r15d
  __int64 v15; // r12
  int i; // edx
  int v17; // [rsp+20h] [rbp-108h]
  __int64 Length; // [rsp+28h] [rbp-100h]
  int Lengtha; // [rsp+28h] [rbp-100h]
  _BYTE v20[48]; // [rsp+C0h] [rbp-68h] BYREF

  v17 = 0;
  v7 = 0;
  Length = 16LL * (unsigned int)a3;
  v8 = (unsigned __int64)a2 + Length - 16;
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v20,
    *(tagObjLock **)(a1 + 144),
    a3);
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144), v9, v10, v11);
  v12 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
  if ( v12 )
  {
    v14 = 0;
    v15 = v12 + 8;
    ProbeForWrite(a2, Length, 4u);
    ProbeForWrite(a4, 4uLL, 1u);
    for ( i = *(_DWORD *)(v12 + 4); ; --i )
    {
      Lengtha = i;
      if ( !i )
      {
        break;
      }
      if ( (unsigned __int64)a2 + 16 * v7 > v8 )
      {
        v7 = 0;
        v14 = -1073741789;
      }
      if ( (*(_BYTE *)(v15 + 10) & 1) == 0 )
      {
        RtlWriteULong64ToUser((_QWORD *)a2 + 2 * v7, *(_QWORD *)v15);
        RtlWriteUShortToUser((_WORD *)a2 + 8 * v7++ + 4, *(_WORD *)(v15 + 8));
        ++v17;
        i = Lengtha;
      }
      v15 += 16LL;
    }
    RtlWriteULongToUser(a4, v17);
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v20);
    return v14;
  }
  else
  {
    RtlWriteULongToUser(a4, 0);
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v20);
    return 0LL;
  }
}

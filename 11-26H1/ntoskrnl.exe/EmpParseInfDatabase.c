/*
 * XREFs of EmpParseInfDatabase
 * Callers:
 *     EmInitSystem
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     CmpFreeSectionList
 *     CmpParseInfBuffer
 *     EmpParseCallbacks
 *     EmpParseEntryTypes
 *     EmpParseRules
 *     EmpParseStrings
 *     EmpParseTargetRules
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall EmpParseInfDatabase(const char *a1, unsigned int a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rbx
  __int64 ***v10; // rax
  __int64 ***v11; // rdi
  int v12; // ebx
  int v14; // [rsp+60h] [rbp+18h] BYREF

  v6 = (AutoBoost *)KeAbPreAcquire((__int64)&EmpParseLock, 0LL, 0LL, a4);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&EmpParseLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&EmpParseLock, v6, (struct _KTHREAD *)&EmpParseLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v7) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v9 + 33), v7, 1);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v14 = 0;
  v10 = (__int64 ***)CmpParseInfBuffer(a1, a2, &v14);
  v11 = v10;
  if ( v10 )
  {
    v12 = EmpParseEntryTypes(v10);
    if ( v12 >= 0 )
    {
      v12 = EmpParseCallbacks(v11);
      if ( v12 >= 0 )
      {
        v12 = EmpParseRules(v11);
        if ( v12 >= 0 )
        {
          v12 = EmpParseStrings(v11);
          if ( v12 >= 0 )
          {
            v12 = EmpParseTargetRules(v11);
          }
        }
      }
    }
    CmpFreeSectionList(*v11);
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    v12 = -1073741816;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&EmpParseLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&EmpParseLock);
  }
  KeAbPostRelease((ULONG_PTR)&EmpParseLock);
  return (unsigned int)v12;
}

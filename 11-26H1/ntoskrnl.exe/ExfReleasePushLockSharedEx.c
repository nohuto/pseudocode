/*
 * XREFs of ExfReleasePushLockSharedEx
 * Callers:
 *     ExReleaseAutoExpandPushLockShared
 * Callees:
 *     ExpWakePushLock
 */

unsigned __int64 __fastcall ExfReleasePushLockSharedEx(unsigned __int64 *a1, unsigned __int64 *a2)
{
  struct _KTHREAD *CurrentThread; // r11
  LONG SpareLong; // edi
  unsigned __int64 v5; // rbx
  unsigned __int64 result; // rax
  signed __int64 v7; // r8
  unsigned __int64 v8; // rtt
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int64 v12; // r11
  unsigned __int64 v13; // rtt
  unsigned __int64 i; // rcx
  __int64 v15; // rdx

  CurrentThread = 0LL;
  if ( a2 )
  {
    CurrentThread = KeGetCurrentThread();
    SpareLong = CurrentThread->WaitBlock[0].SpareLong;
    *a2 = 0LL;
    v5 = __rdtsc();
  }
  else
  {
    SpareLong = 0;
    v5 = 0LL;
  }
  _m_prefetchw(a1);
  result = *a1;
  while ( (result & 2) == 0 )
  {
    v7 = 0LL;
    if ( result >> 4 != 1 )
    {
      v7 = result - 16;
    }
    v8 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)a1, v7, result);
    if ( v8 == result )
    {
      if ( a2 )
      {
        result = __rdtsc();
        if ( CurrentThread->WaitBlock[0].SpareLong == SpareLong )
        {
          result -= v5;
          *a2 = result;
        }
      }
      return result;
    }
  }
  if ( (result & 8) != 0 )
  {
    for ( i = result & 0xFFFFFFFFFFFFFFF0uLL; ; i = *(_QWORD *)(i + 24) )
    {
      v15 = *(_QWORD *)(i + 32);
      if ( v15 )
      {
        break;
      }
    }
    if ( _InterlockedDecrement((volatile signed __int32 *)(v15 + 48)) > 0 )
    {
      return result;
    }
    v9 = -9LL;
    v10 = -5LL;
  }
  else
  {
    v9 = -1LL;
    v10 = 3LL;
  }
  do
  {
    v11 = v9;
    v12 = result & 6;
    if ( v12 == 2 )
    {
      v11 = v10;
    }
    v13 = result;
    result = _InterlockedCompareExchange64((volatile signed __int64 *)a1, result + v11, result);
  }
  while ( v13 != result );
  if ( v12 == 2 )
  {
    return ExpWakePushLock(a1);
  }
  return result;
}

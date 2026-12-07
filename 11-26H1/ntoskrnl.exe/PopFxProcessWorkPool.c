/*
 * XREFs of PopFxProcessWorkPool
 * Callers:
 *     PopFxPluginWork
 *     PopFxStaticWorkPoolThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExInterlockedRemoveHeadList
 *     KeLeaveGuardedRegion
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     PopFxDispatchPluginWorkOnce
 */

NTSTATUS __fastcall PopFxProcessWorkPool(char *a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v4; // ebp
  char v5; // r14
  char *v6; // r15
  LARGE_INTEGER *p_Timeout; // rax
  NTSTATUS result; // eax
  int v9; // ecx
  struct _KTHREAD *CurrentThread; // rax
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  PLIST_ENTRY v13; // rax
  PVOID Object[11]; // [rsp+40h] [rbp-58h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A0h] [rbp+8h] BYREF

  Timeout.QuadPart = 0LL;
  v2 = a2;
  v4 = a2 != 0;
  v5 = a1 == (char *)&PopFxNoFaultSystemWorkPool;
  if ( a2 )
  {
    *(_QWORD *)&a1[8 * a2 + 264] = KeGetCurrentThread();
  }
  v6 = a1 + 32;
  *(__m128i *)Object = _mm_add_epi64(
                         _mm_slli_epi64(_mm_unpacklo_epi32(_mm_loadl_epi64((const __m128i *)&_xmm), (__m128i)0LL), 5u),
                         _mm_unpacklo_epi64((__m128i)(unsigned __int64)(a1 + 32), (__m128i)(unsigned __int64)(a1 + 32)));
  while ( 1 )
  {
    Timeout.QuadPart = 0LL;
    if ( KeWaitForSingleObject(&v6[32 * v4], Executive, 0, 0, &Timeout) != STATUS_TIMEOUT )
    {
      v9 = v4;
      goto LABEL_10;
    }
    if ( (_DWORD)v2 )
    {
      Timeout.QuadPart = -50000LL;
      p_Timeout = &Timeout;
    }
    else
    {
      p_Timeout = 0LL;
    }
    result = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, p_Timeout, 0LL);
    v9 = result;
    if ( result == STATUS_TIMEOUT )
    {
      break;
    }
LABEL_10:
    if ( a1 == (char *)&PopFxNoFaultSystemWorkPool )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->SpecialApcDisable;
    }
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        PopFxDispatchPluginWorkOnce(*(_QWORD *)a1, v5);
      }
    }
    else
    {
      v13 = ExInterlockedRemoveHeadList((PLIST_ENTRY)a1 + 1, (PKSPIN_LOCK)a1 + 1);
      *v13 = 0LL;
      guard_dispatch_icall_no_overrides((__int64)v13[1].Blink);
    }
    if ( a1 == (char *)&PopFxNoFaultSystemWorkPool )
    {
      KeLeaveGuardedRegion();
    }
    if ( !(_DWORD)v2 )
    {
      _m_prefetchw(a1 + 96);
      v11 = *((_DWORD *)a1 + 24);
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)a1 + 24, v11, v11);
      }
      while ( v12 != v11 );
      if ( v11 )
      {
        v4 = 0;
      }
      else
      {
        v4 = (v4 + 1) % 2;
      }
    }
  }
  *(_QWORD *)&a1[8 * v2 + 264] = 0LL;
  _InterlockedAnd((volatile signed __int32 *)a1 + 24, ~(1 << (v2 - 1)));
  return result;
}

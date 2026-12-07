/*
 * XREFs of WheapCallErrorSourceInitialize
 * Callers:
 *     WheaAddErrorSource
 *     WheaInitialize
 *     WheaInitializeProcessor
 *     WheapInitializeDeferredErrorSources
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     WheapGetErrorSourceFunction
 */

__int64 __fastcall WheapCallErrorSourceInitialize(__int64 a1, unsigned int a2)
{
  __int64 ErrorSourceFunction; // r8
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 40) == 16 )
  {
    ErrorSourceFunction = WheapGetErrorSourceFunction(a1, 1, 0);
    result = 0LL;
    if ( ErrorSourceFunction )
    {
      result = guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 56), *(unsigned int *)(a1 + 124));
    }
  }
  else if ( WheapGetErrorSourceFunction(a1, 1, 0) )
  {
    result = guard_dispatch_icall_no_overrides(a2, a1 + 96, *(_QWORD *)(a1 + 56));
  }
  else
  {
    result = 3221225474LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 92));
  return result;
}

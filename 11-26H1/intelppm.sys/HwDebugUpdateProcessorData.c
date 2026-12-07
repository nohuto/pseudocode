/*
 * XREFs of HwDebugUpdateProcessorData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     HwDebugUpdateRegister
 */

__int64 __fastcall HwDebugUpdateProcessorData(__int64 a1, __int64 a2)
{
  __int64 i; // rbp
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int j; // r15d
  __int64 v8; // rbx
  unsigned int k; // esi

  for ( i = 0LL; i != 2; ++i )
  {
    _mm_lfence();
    v5 = *(_QWORD *)(a1 + 16 * i + 8);
    if ( v5 )
    {
      result = _InterlockedExchange64((volatile __int64 *)(v5 + 296), a2);
      if ( result != a2 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
          WdfDriverGlobals,
          *(_QWORD *)(v5 + 280));
        for ( j = 0; j < *(unsigned __int8 *)(v5 + 308); HwDebugUpdateRegister((_QWORD *)(v5 + 24 * (j++ + 13LL)), a2) )
        {
          ;
        }
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
                   WdfDriverGlobals,
                   *(_QWORD *)(v5 + 280));
      }
    }
    v8 = *(_QWORD *)(a1 + 16 * i + 16);
    if ( v8 )
    {
      result = _InterlockedExchange64((volatile __int64 *)(v8 + 296), a2);
      if ( result != a2 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2528))(
          WdfDriverGlobals,
          *(_QWORD *)(v8 + 280));
        for ( k = 0; k < *(unsigned __int8 *)(v8 + 308); HwDebugUpdateRegister((_QWORD *)(v8 + 24 * (k++ + 13LL)), a2) )
        {
          ;
        }
        result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 2536))(
                   WdfDriverGlobals,
                   *(_QWORD *)(v8 + 280));
      }
    }
  }
  return result;
}

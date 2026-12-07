/*
 * XREFs of HalpInterruptLineToGsi
 * Callers:
 *     HalpInterruptConnect
 *     HalpTimerConfigureInterrupt
 *     HalpTimerUnmapInterrupt
 * Callees:
 *     HalpInterruptLookupController
 */

__int64 __fastcall HalpInterruptLineToGsi(int *a1, _DWORD *a2)
{
  ULONG_PTR v2; // rax
  __int64 v3; // r10
  _DWORD *v4; // r11
  ULONG_PTR v5; // r9
  __int64 *i; // rax
  int v7; // ecx
  int v8; // r8d
  int v9; // edx

  *a2 = -1;
  v2 = HalpInterruptLookupController(*a1);
  if ( v2 )
  {
    v5 = v2 + 264;
    for ( i = *(__int64 **)(v2 + 264); i != (__int64 *)v5; i = (__int64 *)*i )
    {
      v7 = *(_DWORD *)(v3 + 4);
      v8 = *((_DWORD *)i + 5);
      if ( v8 <= v7 && *((_DWORD *)i + 6) > v7 )
      {
        if ( i )
        {
          v9 = *((_DWORD *)i + 7);
          if ( v9 != -1 )
          {
            *v4 = v9 + v7 - v8;
            return 0LL;
          }
        }
        return 3221225485LL;
      }
    }
  }
  return 3221225485LL;
}

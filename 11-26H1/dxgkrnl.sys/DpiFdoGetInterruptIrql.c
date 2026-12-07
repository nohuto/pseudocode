/*
 * XREFs of DpiFdoGetInterruptIrql
 * Callers:
 *     DpiFdoConnectInterrupt
 *     DpiLdaGetInterruptIrqlForChain
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiFdoGetInterruptIrql(__int64 a1, unsigned __int8 *a2)
{
  unsigned int v2; // r10d
  unsigned int v3; // r11d
  unsigned __int8 v4; // r9
  __int64 i; // r8

  v2 = -1073741275;
  if ( a1 )
  {
    v3 = *(_DWORD *)(a1 + 16);
    v4 = 0;
    for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
    {
      if ( *(_BYTE *)(a1 + 20 * i + 20) == 2 && v4 < *(_BYTE *)(a1 + 20 * i + 24) )
      {
        v4 = *(_BYTE *)(a1 + 20 * i + 24);
        v2 = 0;
      }
    }
    *a2 = v4;
  }
  return v2;
}

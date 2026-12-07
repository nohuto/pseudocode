/*
 * XREFs of KiUpdateTimer2Flags
 * Callers:
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KiExpireTimer2
 *     KiTimer2Expiration
 *     KiTraceSetTimer2
 * Callees:
 *     KiFinalizeTimer2Disablement
 */

char __fastcall KiUpdateTimer2Flags(volatile signed __int32 *a1, int a2, char a3)
{
  signed __int32 v3; // r11d
  int v5; // r9d
  int v6; // edi
  int v7; // r9d
  signed __int32 v8; // edx
  signed __int32 v9; // eax
  signed __int32 v10; // ecx

  v3 = *a1;
  v5 = !(a3 & 1) << 7;
  if ( (a3 & 2) == 0 )
  {
    v5 = (!(a3 & 1) << 7) | 0xF00;
  }
  v6 = a2 << 8;
  v7 = ~v5;
  v8 = (a2 << 8) | v3 & v7;
  v9 = _InterlockedCompareExchange(a1, v8, v3);
  if ( v3 != v9 )
  {
    do
    {
      v10 = v9;
      v8 = v6 | v9 & v7;
      v9 = _InterlockedCompareExchange(a1, v8, v9);
    }
    while ( v10 != v9 );
  }
  if ( (a3 & 4) == 0 || (v8 & 0x3F00) != 0x2000 )
  {
    return 0;
  }
  KiFinalizeTimer2Disablement((unsigned __int64)a1);
  return 1;
}

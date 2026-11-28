/*
 * XREFs of WPP_SF_SSD @ 0x1802D1750
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18014FE34 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSD(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  const wchar_t *v5; // rdx
  __int64 v6; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  bool v10; // zf

  v5 = a5;
  v6 = -1LL;
  v8 = 10LL;
  if ( a5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a5[v9] );
  }
  if ( !a5 )
    v5 = L"NULL";
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v8 = 2 * v6 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids, 67LL, a4, v8, v5);
}

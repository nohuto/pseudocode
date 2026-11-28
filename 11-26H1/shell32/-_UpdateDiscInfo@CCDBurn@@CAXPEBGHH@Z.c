/*
 * XREFs of ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18014FDB0
 * Callers:
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18014F794 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1802CDFF4 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18014FE34 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x1801504B0 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x1802CB7D8 (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 */

void __fastcall CCDBurn::_UpdateDiscInfo(const unsigned __int16 *a1, int a2, unsigned int a3)
{
  int v3; // edi
  BYTE *v4; // rsi
  int ExistingPrepareDiscInfo; // eax
  unsigned __int16 *v8; // r8
  int v9; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int16 v10[20]; // [rsp+28h] [rbp-60h] BYREF

  v3 = 0;
  v4 = 0LL;
  v9 = 0;
  if ( a2 )
  {
    ExistingPrepareDiscInfo = CCDBurn::_GetExistingPrepareDiscInfo(a1, v10, a3, &v9);
    v3 = v9;
    v8 = v10;
    if ( !ExistingPrepareDiscInfo )
      v8 = 0LL;
    v4 = (BYTE *)v8;
  }
  CCDBurn::_DumpDiscInfo(a1);
  CCDBurn::_StoreDiscInfo(a1, v4, v3, a3);
}

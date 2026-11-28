/*
 * XREFs of ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x18001E4B8
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ @ 0x18001E1D4 (--0CImmersiveWindowMessageService@@QEAA@XZ.c)
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x18001E424 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 * Callees:
 *     ??R_lambda_c1655bd484619e6421d1036a1924c2d8_@@QEBA@AEA_N@Z @ 0x18001E614 (--R_lambda_c1655bd484619e6421d1036a1924c2d8_@@QEBA@AEA_N@Z.c)
 */

char __fastcall IsShellLauncherEnabledForCurrentUser(__int64 a1)
{
  char v1; // bl
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v3 = 0;
  if ( (int)_lambda_c1655bd484619e6421d1036a1924c2d8_::operator()(a1, &v3) >= 0 )
    return v3 != 0;
  return v1;
}

/*
 * XREFs of ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400A5D44
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14000C9E0 (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?DeleteRegPath@@YAKXZ @ 0x1400A5DFC (-DeleteRegPath@@YAKXZ.c)
 *     ?ReadFromRegistry@@YAKQEAG@Z @ 0x1400A5EE4 (-ReadFromRegistry@@YAKQEAG@Z.c)
 *     ?ValidateSigning@@YAKPEBGH@Z @ 0x1400A61D4 (-ValidateSigning@@YAKPEBGH@Z.c)
 */

unsigned int __fastcall CheckThirdPartyStatus(int *a1)
{
  unsigned int result; // eax
  int v3; // edx
  __int64 v4; // rax
  unsigned __int16 v5[1024]; // [rsp+20h] [rbp-818h] BYREF

  memset_0(v5, 0, sizeof(v5));
  *a1 = 0;
  result = ReadFromRegistry(v5);
  if ( result == 2 )
    goto LABEL_10;
  if ( result )
  {
    if ( result != 3 )
      return result;
    goto LABEL_10;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( v5[v4] );
  if ( !v4 )
    return 13;
  result = ValidateSigning(v5, v3);
  if ( result - 2 <= 1 )
  {
    DeleteRegPath();
LABEL_10:
    result = 0;
    *a1 = 1;
  }
  return result;
}

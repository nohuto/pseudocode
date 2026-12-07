/*
 * XREFs of ?CheckThirdPartyStatus@@YAKPEAH@Z
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 * Callees:
 *     ?DeleteRegPath@@YAKXZ
 *     ?ReadFromRegistry@@YAKQEAG@Z
 *     ?ValidateSigning@@YAKPEBGH@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CheckThirdPartyStatus(int *a1)
{
  __int64 result; // rax
  int v3; // edx
  __int64 v4; // rax
  unsigned __int16 v5[1024]; // [rsp+20h] [rbp-818h] BYREF

  memset_0(v5, 0, sizeof(v5));
  *a1 = 0;
  result = ReadFromRegistry(v5);
  if ( (_DWORD)result == 2 )
  {
    goto LABEL_10;
  }
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 3 )
    {
      return result;
    }
    goto LABEL_10;
  }
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( v5[v4] );
  if ( !v4 )
  {
    return 13LL;
  }
  result = ValidateSigning((const BYTE *)v5, v3);
  if ( (unsigned int)(result - 2) <= 1 )
  {
    DeleteRegPath();
LABEL_10:
    result = 0LL;
    *a1 = 1;
  }
  return result;
}

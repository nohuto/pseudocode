/*
 * XREFs of ?LogContractUsage@CActivationErrorPopupFactory@@UEAAJPEBG0@Z @ 0x180074D80
 * Callers:
 *     <none>
 * Callees:
 *     UAFireEvent @ 0x180050B28 (UAFireEvent.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall CActivationErrorPopupFactory::LogContractUsage(
        CActivationErrorPopupFactory *this,
        char *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax
  unsigned __int64 v6; // rcx
  wchar_t *v7; // rdx
  char *v8; // r10
  int v9; // r9d
  int v10; // r8d
  GUID v11; // [rsp+20h] [rbp-28h] BYREF

  result = 2147500037LL;
  v11 = GUID_NULL;
  v6 = 0LL;
  do
  {
    if ( v6 >= 10 )
      break;
    v7 = (&off_180614570)[v6];
    v8 = (char *)(a2 - (char *)v7);
    do
    {
      v9 = *(unsigned __int16 *)&v8[(_QWORD)v7];
      v10 = *v7 - v9;
      if ( v10 )
        break;
      ++v7;
    }
    while ( v9 );
    if ( !v10 )
    {
      result = 0LL;
      v11 = *(GUID *)*(&off_180614570 + v6 + 1);
    }
    v6 += 2LL;
  }
  while ( (int)result < 0 );
  if ( (int)result >= 0 )
    return UAFireEvent(&v11, 0, (__int64)a3, 0);
  return result;
}

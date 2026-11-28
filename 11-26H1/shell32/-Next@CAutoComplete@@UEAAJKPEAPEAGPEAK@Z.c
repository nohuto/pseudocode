/*
 * XREFs of ?Next@CAutoComplete@@UEAAJKPEAPEAGPEAK@Z @ 0x180467410
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoComplete::Next(CAutoComplete *this, int a2, PCWSTR *a3, unsigned int *a4)
{
  unsigned int v7; // ebp
  int v8; // eax
  PCWSTR psz2; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !a2 || !*((_QWORD *)this + 169) )
    return 2147942487LL;
  psz2 = 0LL;
  v11 = 0;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, PCWSTR *, int *))(**((_QWORD **)this + 169) + 24LL))(
           *((_QWORD *)this + 169),
           1LL,
           &psz2,
           &v11);
    if ( v7 )
      break;
    v8 = lstrlenW(*((LPCWSTR *)this + 170));
    if ( !StrCmpNIW(*((PCWSTR *)this + 170), psz2, v8) )
    {
      *a3 = psz2;
      if ( a4 )
        *a4 = 1;
      return v7;
    }
    CoTaskMemFree((LPVOID)psz2);
  }
  return v7;
}

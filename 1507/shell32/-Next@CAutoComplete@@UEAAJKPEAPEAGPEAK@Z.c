/*
 * XREFs of ?Next@CAutoComplete@@UEAAJKPEAPEAGPEAK@Z @ 0x180357D40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::Next(CAutoComplete *this, int a2, PCWSTR *a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  int v8; // eax
  PCWSTR psz2; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v11[8]; // [rsp+28h] [rbp-40h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a3 )
    return 2147942487LL;
  *a3 = 0LL;
  if ( !a2 || !*((_QWORD *)this + 163) )
    return 2147942487LL;
  while ( 1 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, PCWSTR *, _BYTE *))(**((_QWORD **)this + 163) + 24LL))(
           *((_QWORD *)this + 163),
           1LL,
           &psz2,
           v11);
    if ( v7 )
      break;
    v8 = lstrlenW(*((LPCWSTR *)this + 164));
    if ( !StrCmpNIW(*((PCWSTR *)this + 164), psz2, v8) )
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

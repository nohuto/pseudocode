/*
 * XREFs of ?GetCurrentModuleName@details@wil@@YAPEBDXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  __int64 v1; // rax
  CHAR *i; // rax
  __int64 v3; // rcx
  _BYTE *v4; // rdx
  __int64 v5; // r8
  _BYTE *v6; // rcx
  HMODULE phModule; // [rsp+20h] [rbp-138h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-128h] BYREF

  if ( !`wil::details::GetCurrentModuleName'::`2'::s_fModuleValid )
  {
    phModule = 0LL;
    if ( GetModuleHandleExW(6u, (LPCWSTR)wil::details::RecordFailFast, &phModule)
      && GetModuleFileNameA(phModule, Filename, 0x104u) )
    {
      v1 = -1LL;
      do
      {
        ++v1;
      }
      while ( Filename[v1] );
      for ( i = &Filename[v1]; i > Filename && *(i - 1) != 92; --i )
      {
        ;
      }
      v3 = 2147483646LL;
      v4 = &`wil::details::GetCurrentModuleName'::`2'::s_szModule;
      v5 = 64LL;
      do
      {
        if ( !v3 )
        {
          break;
        }
        if ( !*i )
        {
          break;
        }
        *v4++ = *i++;
        --v3;
        --v5;
      }
      while ( v5 );
      v6 = v4 - 1;
      if ( v5 )
      {
        v6 = v4;
      }
      *v6 = 0;
    }
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}

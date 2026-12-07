/*
 * XREFs of LocalGetStringForControl
 * Callers:
 *     LocalConvertSDToStringSD_Rev1
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     SddlpAlloc
 *     wcscpy_s
 *     wcsncpy_s
 */

__int64 __fastcall LocalGetStringForControl(unsigned __int16 a1, int a2, wchar_t **a3)
{
  int v3; // r15d
  __int64 v6; // rbx
  __int64 i; // rdi
  unsigned int v8; // edx
  size_t v10; // rcx
  unsigned int v11; // ebx
  wchar_t *v12; // rax
  wchar_t Src[256]; // [rsp+20h] [rbp-238h] BYREF

  v3 = a1;
  if ( !a3 )
  {
    return 87LL;
  }
  v6 = 0LL;
  *a3 = 0LL;
  for ( i = 0LL; (unsigned int)i < 6; i = (unsigned int)(i + 1) )
  {
    if ( (a2 & (__int64)(&ControlLookup)[3 * i + 1]) == a2 )
    {
      v8 = *((_DWORD *)&ControlLookup + 6 * i + 2);
      if ( v8 + (unsigned int)v6 >= 0x100 )
      {
        return 87LL;
      }
      if ( (v3 & *((_DWORD *)&ControlLookup + 6 * i + 3)) != 0 )
      {
        wcsncpy_s(&Src[v6], 256LL - (unsigned int)v6, (&ControlLookup)[3 * i], v8);
        v6 = (unsigned int)(*((_DWORD *)&ControlLookup + 6 * i + 2) + v6);
      }
    }
  }
  if ( (unsigned __int64)(2 * v6) >= 0x200 )
  {
    _report_rangecheckfailure();
  }
  Src[v6] = 0;
  if ( !(_DWORD)v6 )
  {
    return 0LL;
  }
  v10 = 2LL * (unsigned int)(v6 + 1);
  v11 = v6 + 1;
  v12 = (wchar_t *)SddlpAlloc(v10);
  *a3 = v12;
  if ( v12 )
  {
    wcscpy_s(v12, v11, Src);
    return 0LL;
  }
  return 8LL;
}

/*
 * XREFs of ?GetSearchText@CDefView@@UEAAJPEAGI@Z @ 0x180082220
 * Callers:
 *     ?OnMenuCommand@CDefView@@UEAAJK@Z @ 0x180340860 (-OnMenuCommand@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     FindIDListbyFilterFlags @ 0x1800823A8 (FindIDListbyFilterFlags.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::GetSearchText(CDefView *this, unsigned __int16 *a2, unsigned int a3)
{
  unsigned __int64 v3; // rbp
  const unsigned __int16 *v6; // r8
  signed int v7; // ebx
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int16 v12; // r8
  unsigned __int16 *v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, LPVOID *); // rbx
  LPVOID pv; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]

  v3 = a3;
  v16 = 0LL;
  if ( (int)FindIDListbyFilterFlags(*((IUnknown **)this + 78)) >= 0 )
  {
    pv = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v16 + 64LL);
    CoTaskMemFree(0LL);
    v7 = v14(v16, 0LL, &pv);
    if ( v7 >= 0 )
      v7 = StringCchCopyW(a2, v3, (const unsigned __int16 *)pv);
    CoTaskMemFree(pv);
  }
  else if ( *((_QWORD *)this + 55) || (v6 = (const unsigned __int16 *)*((_QWORD *)this + 125)) == 0LL )
  {
    if ( (_DWORD)v3 )
    {
      if ( (unsigned int)v3 > 0x7FFFFFFF )
      {
        v7 = -2147024809;
        *a2 = 0;
      }
      else
      {
        v9 = 2147483646LL;
        v10 = &pszStart;
        v11 = v3;
        do
        {
          if ( !v9 )
            break;
          v12 = *v10;
          if ( !*v10 )
            break;
          ++v10;
          *a2++ = v12;
          --v9;
          --v11;
        }
        while ( v11 );
        v13 = a2 - 1;
        if ( v11 )
          v13 = a2;
        *v13 = 0;
        v7 = v11 == 0 ? 0x8007007A : 0;
      }
    }
    else
    {
      v7 = -2147024809;
    }
  }
  else
  {
    v7 = StringCchCopyW(a2, (unsigned int)v3, v6);
  }
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)v7;
}

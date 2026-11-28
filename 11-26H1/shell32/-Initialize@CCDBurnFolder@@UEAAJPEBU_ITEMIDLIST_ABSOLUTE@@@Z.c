/*
 * XREFs of ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800A4FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurnFolder::Initialize(CCDBurnFolder *this, const ITEMIDLIST *a2)
{
  BOOL v4; // edi
  LPITEMIDLIST v5; // rax
  ITEMIDLIST *v6; // rax
  signed int v7; // edi
  LPITEMIDLIST v8; // rax
  int v9; // r14d
  HRESULT v10; // ebx
  const ITEMIDLIST *v11; // r15
  void *v12; // rbx
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-C8h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszBuf[264]; // [rsp+150h] [rbp+50h] BYREF

  v4 = 1;
  if ( a2 )
  {
    v5 = ILClone(a2);
    v4 = v5 != 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = (ITEMIDLIST *)_InterlockedExchange64((volatile __int64 *)this + 8, (__int64)v5);
  if ( v6 )
    ILFree(v6);
  if ( v4 )
  {
    v7 = 0;
    if ( *((_DWORD *)this + 46) == -1 )
    {
      if ( a2 )
      {
        v8 = ILClone(a2);
        *((_QWORD *)this + 22) = v8;
        v7 = v8 == 0LL ? 0x8007000E : 0;
      }
      else
      {
        *((_QWORD *)this + 22) = 0LL;
        v7 = -2147024809;
      }
      if ( v7 >= 0 )
      {
        pszBuf[0] = 0;
        ppv = 0LL;
        ppidlLast = 0LL;
        v9 = SHCoInitialize();
        v10 = SHBindToParent(a2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
        if ( v10 >= 0 )
        {
          v11 = ppidlLast;
          v12 = ppv;
          pszBuf[0] = 0;
          memset_0(&pstr, 0, sizeof(pstr));
          v10 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, __int64, STRRET *))(*(_QWORD *)v12 + 88LL))(
                  v12,
                  v11,
                  0x8000LL,
                  &pstr);
          if ( v10 >= 0 )
            v10 = StrRetToBufW(&pstr, v11, pszBuf, 0x104u);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( !v9 )
          CoUninitialize();
        if ( v10 >= 0 )
          *((_DWORD *)this + 46) = PathGetDriveNumberW(pszBuf);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}

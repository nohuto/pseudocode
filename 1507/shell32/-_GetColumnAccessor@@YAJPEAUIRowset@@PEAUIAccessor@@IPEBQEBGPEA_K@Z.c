/*
 * XREFs of ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x1804DD880
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x1804DDE14 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801572B8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall _GetColumnAccessor(
        struct IRowset *a1,
        struct IAccessor *a2,
        __int64 a3,
        const unsigned __int16 *const *a4,
        unsigned __int64 *a5)
{
  __int64 v7; // rax
  char *v8; // rdi
  __int64 v9; // rax
  LPVOID v10; // rax
  void *v11; // rsi
  struct IRowsetVtbl *lpVtbl; // rax
  signed int v13; // r14d
  __int64 v14; // rbp
  char v15; // dl
  unsigned __int64 v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rcx
  char v19; // dl
  LPVOID v21; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-40h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-38h] BYREF
  const unsigned __int16 *const *v24; // [rsp+A8h] [rbp+20h] BYREF

  v24 = a4;
  *a5 = 0LL;
  v7 = 176LL;
  if ( !is_mul_ok(2uLL, 0x58uLL) )
    v7 = -1LL;
  v8 = (char *)operator new[]((DirectUI *)v7, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 8LL;
  if ( !is_mul_ok(2uLL, 4uLL) )
    v9 = -1LL;
  v10 = operator new[]((DirectUI *)v9, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v8 && v10 )
  {
    lpVtbl = a1->lpVtbl;
    v24 = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IRowset *, GUID *, const unsigned __int16 *const **))lpVtbl->QueryInterface)(
            a1,
            &GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &v24);
    if ( v13 >= 0 )
    {
      v13 = (*((__int64 (__fastcall **)(const unsigned __int16 *const *, unsigned __int64 *, LPVOID *, LPVOID *))*v24 + 3))(
              v24,
              &v22,
              &v21,
              pv);
      if ( v13 >= 0 )
      {
        v14 = 0LL;
        do
        {
          if ( (unsigned int)v14 >= 2 )
            break;
          v15 = 0;
          v16 = 0LL;
          v17 = 0LL;
          do
          {
            if ( v16 >= v22 )
              break;
            if ( _wcsicmp(*(const wchar_t **)((char *)v21 + v17), (&off_1806AC638)[v14]) )
            {
              v15 = 0;
            }
            else
            {
              v18 = 88LL * (unsigned int)v14;
              v15 = 1;
              *(_WORD *)&v8[v18 + 84] = 12;
              *(_QWORD *)&v8[v18] = v16;
              *(_QWORD *)&v8[v18 + 8] = 24 * v14;
              *(_DWORD *)&v8[v18 + 56] = 1;
            }
            ++v16;
            v17 += 80LL;
          }
          while ( !v15 );
          v19 = -v15;
          v14 = (unsigned int)(v14 + 1);
          v13 = v19 == 0 ? 0x80004005 : 0;
        }
        while ( v19 );
        if ( v13 >= 0 )
          v13 = ((__int64 (__fastcall *)(struct IAccessor *, __int64, __int64, char *, _QWORD, unsigned __int64 *, void *))a2->lpVtbl->CreateAccessor)(
                  a2,
                  2LL,
                  2LL,
                  v8,
                  0LL,
                  a5,
                  v11);
        CoTaskMemFree(pv[0]);
        CoTaskMemFree(v21);
      }
    }
    if ( v24 )
      (*((void (__fastcall **)(const unsigned __int16 *const *))*v24 + 2))(v24);
  }
  else
  {
    v13 = -2147024882;
  }
  CZeroInitNew::operator delete(v11);
  CZeroInitNew::operator delete(v8);
  return (unsigned int)v13;
}

/*
 * XREFs of ?_GetColumnAccessor@@YAJPEAUIRowset@@PEAUIAccessor@@IPEBQEBGPEA_K@Z @ 0x180530EBC
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectCollection@@@Z @ 0x180531328 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AEAAJPEAUIRowset@@IPEBQEBGPEAUIObjectColle.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall _GetColumnAccessor(
        struct IRowset *a1,
        struct IAccessor *a2,
        __int64 a3,
        const unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  unsigned __int64 *v7; // r13
  char *v8; // rbx
  void *v9; // rax
  void *v10; // rdi
  int v11; // esi
  unsigned int v12; // r14d
  unsigned __int64 i; // rsi
  __int64 v14; // rcx
  unsigned __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+48h] [rbp-20h] BYREF
  LPVOID v18; // [rsp+C8h] [rbp+60h] BYREF

  v18 = a4;
  v7 = a5;
  *a5 = 0LL;
  v8 = (char *)operator new[](0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  pv[1] = v8;
  v9 = operator new[](8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  pv[2] = v9;
  if ( v8 && v9 )
  {
    a5 = 0LL;
    v11 = ((__int64 (__fastcall *)(struct IRowset *, GUID *, unsigned __int64 **))a1->lpVtbl->QueryInterface)(
            a1,
            &GUID_0c733a11_2a1c_11ce_ade5_00aa0044773d,
            &a5);
    if ( v11 >= 0 )
    {
      v16 = 0LL;
      v18 = 0LL;
      pv[0] = 0LL;
      v11 = (*(__int64 (__fastcall **)(unsigned __int64 *, unsigned __int64 *, LPVOID *, LPVOID *))(*a5 + 24))(
              a5,
              &v16,
              &v18,
              pv);
      if ( v11 >= 0 )
      {
        v12 = 0;
LABEL_6:
        if ( v12 >= 2 )
        {
          v11 = ((__int64 (__fastcall *)(struct IAccessor *, __int64, __int64, char *, _QWORD, unsigned __int64 *, void *))a2->lpVtbl->CreateAccessor)(
                  a2,
                  2LL,
                  2LL,
                  v8,
                  0LL,
                  v7,
                  v10);
        }
        else
        {
          for ( i = 0LL; i < v16; ++i )
          {
            if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)v18 + 10 * i), (&off_1806270C0)[v12]) )
            {
              v14 = 88LL * v12;
              *(_QWORD *)&v8[v14] = i;
              *(_DWORD *)&v8[v14 + 56] = 1;
              *(_WORD *)&v8[v14 + 84] = 12;
              *(_QWORD *)&v8[v14 + 8] = 24LL * v12++;
              goto LABEL_6;
            }
          }
          v11 = -2147467259;
        }
        CoTaskMemFree(pv[0]);
        CoTaskMemFree(v18);
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&a5);
  }
  else
  {
    v11 = -2147024882;
  }
  CZeroInitNew::operator delete(v10);
  CZeroInitNew::operator delete(v8);
  return (unsigned int)v11;
}

/*
 * XREFs of ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x180041AE8
 * Callers:
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180041794 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x180043E38 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18008E8A0 (IsEqualGUID.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x180091FC8 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800AB9F4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1800ED6A4 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_AddColumnsToMenu(CDefView *this, HMENU hMenu, __int64 a3, int a4)
{
  UINT v7; // esi
  unsigned int v8; // edi
  void *v9; // rbx
  __int64 v10; // r8
  UINT v11; // edx
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  MENUITEMINFOW mi; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+A0h] [rbp-60h] BYREF
  int v19; // [rsp+A4h] [rbp-5Ch] BYREF
  struct _tagpropertykey rguid1; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v21[528]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = 0;
  v16 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 173) + 120LL))(
         *((_QWORD *)this + 173),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v16) >= 0 )
  {
    v18 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 24LL))(v16, &v18) >= 0 )
    {
      v8 = 0;
      if ( v18 > 0 )
      {
        while ( 1 )
        {
          memset(&rguid1, 0, sizeof(rguid1));
          if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v16 + 32LL))(
                 v16,
                 v8,
                 &rguid1) >= 0
            && (a4 != 30211 || CDefView::_CanGroupBy(this, &rguid1)) )
          {
            v19 = 0;
            if ( (*(int (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *, int *))(**((_QWORD **)this + 173)
                                                                                         + 216LL))(
                   *((_QWORD *)this + 173),
                   1LL,
                   &rguid1,
                   &v19) >= 0 )
              break;
          }
LABEL_21:
          if ( (int)++v8 >= v18 )
            goto LABEL_22;
        }
        memset_0(&mi, 0, sizeof(mi));
        mi.cbSize = 80;
        *(_QWORD *)&mi.fMask = 18LL;
        mi.wID = a4 + v19;
        v9 = 0LL;
        pv = 0LL;
        v14 = 0LL;
        v15 = 0LL;
        if ( rguid1.pid == 10 && IsEqualGUID(&rguid1.fmtid, &PKEY_ItemNameDisplay.fmtid) )
        {
          v10 = 52160LL;
        }
        else
        {
          if ( rguid1.pid != 14 || !IsEqualGUID(&rguid1.fmtid, &PKEY_DateModified.fmtid) )
            goto LABEL_17;
          v10 = 52161LL;
        }
        if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                    &pv,
                    g_hinst,
                    v10) >= 0 )
        {
          mi.dwTypeData = (LPWSTR)pv;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pv);
          mi.cch = v14;
          v9 = pv;
LABEL_19:
          v11 = v7++;
          InsertMenuItemW(hMenu, v11, 1, &mi);
          if ( v9 )
            CoTaskMemFree(v9);
          goto LABEL_21;
        }
        v9 = pv;
LABEL_17:
        if ( (*(int (__fastcall **)(_QWORD, struct _tagpropertykey *, _BYTE *, __int64))(**((_QWORD **)this + 173)
                                                                                       + 136LL))(
               *((_QWORD *)this + 173),
               &rguid1,
               v21,
               260LL) >= 0 )
        {
          mi.dwTypeData = (LPWSTR)v21;
          mi.cch = 260;
        }
        goto LABEL_19;
      }
    }
LABEL_22:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( (*((_DWORD *)this + 222) & 0x10000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7B03u, 0);
    DeleteMenu(hMenu, 0x7033u, 0);
  }
  return v7;
}

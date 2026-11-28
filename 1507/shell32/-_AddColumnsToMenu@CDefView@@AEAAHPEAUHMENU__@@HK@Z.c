/*
 * XREFs of ?_AddColumnsToMenu@CDefView@@AEAAHPEAUHMENU__@@HK@Z @ 0x18027D2E0
 * Callers:
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802843F8 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802846A0 (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z @ 0x18027FA14 (-_CanGroupBy@CDefView@@AEAAHAEBU_tagpropertykey@@@Z.c)
 */

__int64 __fastcall CDefView::_AddColumnsToMenu(CDefView *this, HMENU hMenu, __int64 a3, int a4)
{
  UINT v7; // r14d
  unsigned int i; // esi
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-E0h] BYREF
  MENUITEMINFOW mi; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+80h] [rbp-80h] BYREF
  int v14; // [rsp+84h] [rbp-7Ch] BYREF
  struct _tagpropertykey v15; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v16[528]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 162) + 120LL))(
         *((_QWORD *)this + 162),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v11) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 24LL))(v11, &v13) >= 0 )
    {
      for ( i = 0; (int)i < v13; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, struct _tagpropertykey *))(*(_QWORD *)v11 + 32LL))(v11, i, &v15) >= 0
          && (a4 != 30211 || (unsigned int)CDefView::_CanGroupBy(this, &v15))
          && (*(int (__fastcall **)(_QWORD, __int64, struct _tagpropertykey *, int *))(**((_QWORD **)this + 162) + 216LL))(
               *((_QWORD *)this + 162),
               1LL,
               &v15,
               &v14) >= 0 )
        {
          memset_0(&mi, 0, sizeof(mi));
          v9 = *((_QWORD *)this + 162);
          mi.fType = 0;
          mi.wID = a4 + v14;
          mi.cbSize = 80;
          mi.fMask = 18;
          if ( (*(int (__fastcall **)(__int64, struct _tagpropertykey *, _BYTE *, __int64))(*(_QWORD *)v9 + 136LL))(
                 v9,
                 &v15,
                 v16,
                 260LL) >= 0 )
          {
            mi.cch = 260;
            mi.dwTypeData = (LPWSTR)v16;
          }
          InsertMenuItemW(hMenu, v7++, 1, &mi);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( (*((_DWORD *)this + 198) & 0x10000000) != 0 )
  {
    DeleteMenu(hMenu, 0x7B03u, 0);
    DeleteMenu(hMenu, 0x7033u, 0);
  }
  return v7;
}

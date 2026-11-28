/*
 * XREFs of ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F530
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x18044F9A0 (-OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z @ 0x18044FFD0 (-OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180452F04 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x1804533DC (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180178364 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsLibrary@@YA_NPEAUIShellItem@@@Z @ 0x1803036C4 (-IsLibrary@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18033E5A4 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x18044F0D4 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180450708 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x1804527DC (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180453178 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x1804537A8 (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1804538A8 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::OnBeforeStateImageChange(CScopeDialog *this, struct IShellItem *a2)
{
  int updated; // ebx
  __int64 v5; // r12
  int SearchOptionValue; // eax
  struct ICompositionProcessor *v7; // rdx
  BOOL v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  enum PKA_FLAGS v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  int v17[2]; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  int v20; // [rsp+58h] [rbp-18h] BYREF
  int v21; // [rsp+5Ch] [rbp-14h] BYREF

  v21 = 0;
  updated = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
              *((_QWORD *)this + 7),
              a2,
              &v21);
  if ( updated >= 0 && v21 > 0 )
  {
    v5 = dword_180676298[4 * ((*((_BYTE *)this + 80) & 4) != 0) - 1 + v21];
    if ( v21 != (_DWORD)v5 )
    {
      ppv = 0LL;
      updated = CoCreateInstance(
                  &GUID_6746c347_576b_4f73_9012_cdfeea251bc4,
                  0LL,
                  1u,
                  &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                  &ppv);
      if ( updated >= 0 )
      {
        SearchOptionValue = GetSearchOptionValue(3u);
        v20 = 0;
        v8 = SearchOptionValue != 0;
        if ( (_DWORD)v5 == 1 )
        {
          v14 = CScopeDialog::_RemoveItemFromDataObjectsAndBasket((CScopeDialog *)((char *)this - 8), a2, &v20);
        }
        else
        {
          if ( (_DWORD)v5 != 2 )
          {
            if ( (_DWORD)v5 == 3 )
            {
              *(_QWORD *)v17 = 0LL;
              updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                          ppv,
                          a2,
                          1LL,
                          2LL,
                          v8,
                          &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                          v17);
              if ( updated < 0 )
                goto LABEL_40;
              v12 = *((_QWORD *)this + 16);
              if ( v12 )
              {
                updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                            v12,
                            (char *)this - 8,
                            *(_QWORD *)v17);
                if ( updated < 0 )
                  goto LABEL_33;
              }
              v13 = *((_QWORD *)this + 18);
              ppidl = 0LL;
              updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *, int *))(*(_QWORD *)v13 + 104LL))(
                          v13,
                          *(_QWORD *)v17,
                          &ppidl,
                          &v20);
              if ( updated )
                goto LABEL_33;
              v11 = PKA_DELETE;
            }
            else
            {
              if ( (_DWORD)v5 != 4 )
              {
LABEL_37:
                updated = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 7)
                                                                                         + 120LL))(
                            *((_QWORD *)this + 7),
                            a2,
                            (unsigned int)v5);
                if ( updated >= 0 )
                {
                  updated = CScopeDialog::_UpdateChildren((CScopeDialog *)((char *)this - 8), a2, dword_180676284[v5]);
                  if ( updated >= 0 )
                    updated = CScopeDialog::_UpdateScopeEnumAndBasket((CScopeDialog *)((char *)this - 8), v20);
                }
                goto LABEL_40;
              }
              *(_QWORD *)v17 = 0LL;
              updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                          ppv,
                          a2,
                          2LL,
                          2LL,
                          v8,
                          &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                          v17);
              if ( updated < 0 )
              {
LABEL_40:
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                return (unsigned int)updated;
              }
              v9 = *((_QWORD *)this + 16);
              if ( v9 )
              {
                updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v9 + 24LL))(
                            v9,
                            (char *)this - 8,
                            *(_QWORD *)v17);
                if ( updated < 0 )
                  goto LABEL_33;
              }
              v10 = *((_QWORD *)this + 18);
              ppidl = 0LL;
              updated = (*(__int64 (__fastcall **)(__int64, _QWORD, LPITEMIDLIST *, int *))(*(_QWORD *)v10 + 96LL))(
                          v10,
                          *(_QWORD *)v17,
                          &ppidl,
                          &v20);
              if ( updated )
                goto LABEL_33;
              v11 = PKA_APPEND;
            }
            updated = CScopeDialog::_ModifyExclusion(
                        (CScopeDialog *)((char *)this - 8),
                        v11,
                        a2,
                        (struct IScopeItem *)ppidl);
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
LABEL_33:
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v17 + 16LL))(*(_QWORD *)v17);
            goto LABEL_36;
          }
          v17[0] = 0;
          if ( (int)IsAutoList(a2, v7, v17) < 0 || !v17[0] || IsLibrary(a2) || (*((_BYTE *)this + 80) & 2) != 0 )
          {
            *(_QWORD *)v17 = 0LL;
            updated = (*(__int64 (__fastcall **)(LPVOID, struct IShellItem *, __int64, __int64, BOOL, GUID *, int *))(*(_QWORD *)ppv + 64LL))(
                        ppv,
                        a2,
                        1LL,
                        2LL,
                        v8,
                        &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                        v17);
            if ( updated < 0 )
              goto LABEL_40;
            v15 = *((_QWORD *)this + 16);
            if ( !v15
              || (updated = (*(__int64 (__fastcall **)(__int64, char *, _QWORD))(*(_QWORD *)v15 + 24LL))(
                              v15,
                              (char *)this - 8,
                              *(_QWORD *)v17),
                  updated >= 0) )
            {
              updated = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
              if ( updated >= 0 )
                updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, int *))(**((_QWORD **)this + 18) + 96LL))(
                            *((_QWORD *)this + 18),
                            *(_QWORD *)v17,
                            0LL,
                            &v20);
            }
            goto LABEL_33;
          }
          ppidl = 0LL;
          updated = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
          if ( updated < 0 )
            goto LABEL_40;
          updated = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                      (HDPA *)this + 19,
                      ppidl);
          if ( updated < 0 )
          {
            ILFree(ppidl);
            goto LABEL_40;
          }
          v14 = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
        }
        updated = v14;
LABEL_36:
        if ( updated >= 0 )
          goto LABEL_37;
        goto LABEL_40;
      }
    }
  }
  return (unsigned int)updated;
}

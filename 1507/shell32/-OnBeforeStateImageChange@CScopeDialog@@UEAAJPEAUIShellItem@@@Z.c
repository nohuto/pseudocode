/*
 * XREFs of ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380AB0
 * Callers:
 *     ?OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180380F50 (-OnDoDefaultAccessibilityAction@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z @ 0x1803815B0 (-OnItemClick@CScopeDialog@@UEAAJPEAUIShellItem@@KK@Z.c)
 *     ?_RemoveAll@CScopeDialog@@AEAAJXZ @ 0x180384744 (-_RemoveAll@CScopeDialog@@AEAAJXZ.c)
 *     ?_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ @ 0x180384C00 (-_RemoveSelectedBasketItem@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180047430 (SHGetIDListFromObject.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180079708 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z @ 0x180381C18 (-_AddItemToBasket@CScopeDialog@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x18038404C (-_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x180384994 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z @ 0x18038529C (-_UpdateChildren@CScopeDialog@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z @ 0x1803853C4 (-_UpdateScopeEnumAndBasket@CScopeDialog@@AEAAJH@Z.c)
 *     IsLibrary @ 0x1804F5288 (IsLibrary.c)
 *     IsAutoList @ 0x1804F7180 (IsAutoList.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x1805564FC (-GetSearchOptionValue@@YAHK@Z.c)
 */

__int64 __fastcall CScopeDialog::OnBeforeStateImageChange(CScopeDialog *this, struct IShellItem *a2)
{
  int Instance; // esi
  unsigned int v5; // r13d
  __int64 v6; // rdx
  BOOL v7; // r12d
  __int64 v8; // r12
  enum PKA_FLAGS v9; // edx
  __int64 v10; // r12
  int v11; // eax
  __int64 v12; // r12
  __int64 v14; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-18h] BYREF
  int v17; // [rsp+60h] [rbp-10h] BYREF
  int v18; // [rsp+64h] [rbp-Ch] BYREF

  Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, int *))(**((_QWORD **)this + 7) + 112LL))(
               *((_QWORD *)this + 7),
               a2,
               &v17);
  if ( Instance >= 0 && v17 > 0 )
  {
    v5 = dword_1806999AC[4 * ((unsigned __int8)(*((_BYTE *)this + 80) & 4) >> 2) + v17];
    if ( v17 != v5 )
    {
      Instance = CoCreateInstance(
                   &CLSID_ScopeFactory,
                   0LL,
                   1u,
                   &GUID_54410b83_6787_4418_9735_5aaaabe83a9a,
                   (LPVOID *)SecuritySet);
      if ( Instance >= 0 )
      {
        v7 = GetSearchOptionValue(3u) != 0;
        v18 = 0;
        switch ( v5 )
        {
          case 1u:
            v11 = CScopeDialog::_RemoveItemFromDataObjectsAndBasket((CScopeDialog *)((char *)this - 8), a2, &v18);
            break;
          case 2u:
            if ( (int)IsAutoList(a2, v6, &v14) < 0
              || !(_DWORD)v14
              || (unsigned int)IsLibrary(a2)
              || (*((_BYTE *)this + 80) & 2) != 0 )
            {
              Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64, BOOL, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
                           *(_QWORD *)SecuritySet,
                           a2,
                           1LL,
                           2LL,
                           v7,
                           &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                           &v14);
              if ( Instance >= 0 )
              {
                v12 = *((_QWORD *)this + 16);
                if ( v12 )
                  Instance = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)v12 + 24LL))(
                               *((_QWORD *)this + 16),
                               (char *)this - 8,
                               v14);
                if ( Instance >= 0 )
                {
                  Instance = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
                  if ( Instance >= 0 )
                    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, int *))(**((_QWORD **)this + 18)
                                                                                         + 96LL))(
                                 *((_QWORD *)this + 18),
                                 v14,
                                 0LL,
                                 &v18);
                }
                goto LABEL_36;
              }
              goto LABEL_43;
            }
            Instance = SHGetIDListFromObject((IUnknown *)a2, &ppidl);
            if ( Instance < 0 )
              goto LABEL_43;
            Instance = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (HDPA *)this + 19,
                         ppidl);
            if ( Instance < 0 )
            {
              CoTaskMemFree(ppidl);
              goto LABEL_39;
            }
            v11 = CScopeDialog::_AddItemToBasket((CScopeDialog *)((char *)this - 8), a2);
            break;
          case 3u:
            Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64, BOOL, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
                         *(_QWORD *)SecuritySet,
                         a2,
                         1LL,
                         2LL,
                         v7,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v14);
            if ( Instance >= 0 )
            {
              v10 = *((_QWORD *)this + 16);
              if ( v10 )
                Instance = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)v10 + 24LL))(
                             *((_QWORD *)this + 16),
                             (char *)this - 8,
                             v14);
              if ( Instance < 0 )
                goto LABEL_36;
              Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, LPITEMIDLIST *, int *))(**((_QWORD **)this + 18)
                                                                                           + 104LL))(
                           *((_QWORD *)this + 18),
                           v14,
                           &ppidl,
                           &v18);
              if ( Instance )
                goto LABEL_36;
              v9 = PKA_DELETE;
              goto LABEL_21;
            }
LABEL_43:
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
            return (unsigned int)Instance;
          case 4u:
            Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, __int64, BOOL, GUID *, __int64 *))(**(_QWORD **)SecuritySet + 64LL))(
                         *(_QWORD *)SecuritySet,
                         a2,
                         2LL,
                         2LL,
                         v7,
                         &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                         &v14);
            if ( Instance >= 0 )
            {
              v8 = *((_QWORD *)this + 16);
              if ( v8 )
                Instance = (*(__int64 (__fastcall **)(_QWORD, char *, __int64))(*(_QWORD *)v8 + 24LL))(
                             *((_QWORD *)this + 16),
                             (char *)this - 8,
                             v14);
              if ( Instance < 0 )
                goto LABEL_36;
              Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, LPITEMIDLIST *, int *))(**((_QWORD **)this + 18)
                                                                                           + 96LL))(
                           *((_QWORD *)this + 18),
                           v14,
                           &ppidl,
                           &v18);
              if ( Instance )
                goto LABEL_36;
              v9 = PKA_APPEND;
LABEL_21:
              Instance = CScopeDialog::_ModifyExclusion(
                           (CScopeDialog *)((char *)this - 8),
                           v9,
                           a2,
                           (struct IScopeItem *)ppidl);
              (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
LABEL_36:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              goto LABEL_39;
            }
            goto LABEL_43;
          default:
LABEL_39:
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 7) + 120LL))(
                           *((_QWORD *)this + 7),
                           a2,
                           v5);
              if ( Instance >= 0 )
              {
                Instance = CScopeDialog::_UpdateChildren(
                             (CScopeDialog *)((char *)this - 8),
                             a2,
                             *(_DWORD *)&GUID_801cc45e_43ce_4774_b22d_f557f090d81c.Data4[4 * v5 + 4]);
                if ( Instance >= 0 )
                  Instance = CScopeDialog::_UpdateScopeEnumAndBasket((CScopeDialog *)((char *)this - 8), v18);
              }
            }
            goto LABEL_43;
        }
        Instance = v11;
        goto LABEL_39;
      }
    }
  }
  return (unsigned int)Instance;
}

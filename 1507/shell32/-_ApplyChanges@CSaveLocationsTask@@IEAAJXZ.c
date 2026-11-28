/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804D7E34
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804D8B20 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800AC53C (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHLoadLibraryFromItem @ 0x18024024C (SHLoadLibraryFromItem.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804D8450 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z @ 0x1804D85EC (-_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z.c)
 *     ??$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1805012A8 (--$_GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(LPCITEMIDLIST *this)
{
  int Related; // esi
  int v3; // r8d
  CSaveLocationsTask *v4; // rcx
  BOOL v5; // r8d
  struct IShellLibraryPriv *v7; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  BOOL v9[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  int v12; // [rsp+58h] [rbp-18h] BYREF
  int v13; // [rsp+5Ch] [rbp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_LibraryManagementDialog_SaveChanges_Start);
  Related = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v12 = 0;
    v13 = 0;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v10);
    if ( Related < 0 )
    {
LABEL_41:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      goto LABEL_42;
    }
    Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v10)(
                v10,
                &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                &v7);
    if ( Related < 0 )
    {
LABEL_32:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        v5 = !v12 && v13 || ((_BYTE)this[7] & 0x10) != 0;
        if ( ((_BYTE)this[7] & 2) != 0 || v5 )
          CSaveLocationsTask::_RefreshTopView(v4, (struct IShellItem *)ppv, v5);
      }
      goto LABEL_41;
    }
    if ( ((_BYTE)this[7] & 0x10) != 0 )
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v7 + 96LL))(v7);
    if ( Related >= 0 )
    {
      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v7 + 32LL))(v7, &v12);
      if ( Related >= 0 )
      {
        if ( ((_BYTE)this[7] & 2) != 0 )
          Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v10 + 112LL))(v10, (char *)this + 76);
        if ( Related >= 0 )
        {
          if ( ((_BYTE)this[7] & 4) != 0 )
            Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v10 + 96LL))(
                        v10,
                        1LL,
                        *((_DWORD *)this + 18) != 0);
          if ( Related >= 0 )
          {
            if ( ((_BYTE)this[7] & 8) != 0 )
            {
              Related = _GetRelatedItem<IIdentityName>(
                          (_DWORD)ppv,
                          0,
                          v3,
                          (unsigned int)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                          (__int64)v9);
              if ( Related < 0 )
                goto LABEL_31;
              Related = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)v9 + 40LL))(
                          *(_QWORD *)v9,
                          2147844096LL,
                          &pv);
              if ( Related >= 0 )
              {
                Related = CSaveLocationsTask::_UpdateLibraryIcon(
                            (CSaveLocationsTask *)this,
                            v7,
                            (const unsigned __int16 *)pv);
                CoTaskMemFree(pv);
              }
              (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
            }
            if ( Related >= 0 )
            {
              if ( ((_BYTE)this[7] & 1) == 0 )
              {
LABEL_29:
                if ( Related >= 0 )
                  Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPCITEMIDLIST))(*(_QWORD *)v7 + 104LL))(
                              v7,
                              this[1]);
                goto LABEL_31;
              }
              pv = 0LL;
              Related = -2147467259;
              if ( this[6] )
              {
                Related = CMarshaledInterface::_Unmarshal(
                            (CMarshaledInterface *)(this + 6),
                            &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                            &pv,
                            1);
                if ( Related >= 0 )
                {
                  Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, LPVOID, _QWORD, _QWORD, BOOL *))(*(_QWORD *)v7 + 88LL))(
                              v7,
                              pv,
                              *((unsigned int *)this + 16),
                              *((unsigned int *)this + 17),
                              v9);
                  if ( Related >= 0 )
                  {
                    (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v7 + 32LL))(v7, &v13);
                    if ( v9[0] )
                      WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
                  goto LABEL_29;
                }
              }
            }
          }
        }
      }
    }
LABEL_31:
    (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v7 + 16LL))(v7);
    goto LABEL_32;
  }
LABEL_42:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_LibraryManagementDialog_SaveChanges_Stop);
  return (unsigned int)Related;
}

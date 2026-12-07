/*
 * XREFs of ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ
 * Callers:
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ
 * Callees:
 *     ??$GetRelatedItem@UIIdentityName@@@@YAJPEAUIShellItem@@PEAUIBindCtx@@_NAEBU_GUID@@PEAPEAX@Z
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z
 *     ?_UpdateLibraryIcon@CSaveLocationsTask@@IEAAJPEAUIShellLibraryPriv@@PEBG@Z
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 *     SHLoadLibraryFromItem
 */

__int64 __fastcall CSaveLocationsTask::_ApplyChanges(CSaveLocationsTask *this, __int64 a2, __int64 a3)
{
  const ITEMIDLIST *v4; // rcx
  __int64 v5; // rcx
  int Related; // ebx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  CSaveLocationsTask *v11; // rcx
  int v12; // r8d
  struct IShellLibraryPriv *v14; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h] BYREF
  void *ppv; // [rsp+48h] [rbp-28h] BYREF
  int v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+54h] [rbp-1Ch] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+58h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_LibraryManagementDialog_SaveChanges_Start,
      a3,
      1u,
      &v20);
  }
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  ppv = 0LL;
  Related = SHCreateItemFromIDList(v4, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Related >= 0 )
  {
    v18 = 0;
    v19 = 0;
    v16 = 0LL;
    Related = SHLoadLibraryFromItem((__int64)ppv, 2u, (__int64)&GUID_11a66efa_382e_451a_9234_1e0e12ef3085, &v16);
    if ( Related >= 0 )
    {
      v14 = 0LL;
      Related = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IShellLibraryPriv **))v16)(
                  v16,
                  &GUID_692f0195_c47b_4b2d_9de5_bc481ec5ebc9,
                  &v14);
      if ( Related >= 0 )
      {
        if ( (*((_BYTE *)this + 56) & 0x10) == 0
          || (Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v14 + 96LL))(v14),
              Related >= 0) )
        {
          Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v14 + 32LL))(v14, &v18);
          if ( Related >= 0 )
          {
            if ( (*((_BYTE *)this + 56) & 2) == 0
              || (Related = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 112LL))(
                              v16,
                              (char *)this + 76),
                  Related >= 0) )
            {
              if ( (*((_BYTE *)this + 56) & 4) == 0
                || (Related = (*(__int64 (__fastcall **)(__int64, __int64, bool))(*(_QWORD *)v16 + 96LL))(
                                v16,
                                1LL,
                                *((_DWORD *)this + 18) != 0),
                    Related >= 0) )
              {
                if ( (*((_BYTE *)this + 56) & 8) == 0 )
                {
                  goto LABEL_40;
                }
                v20.Ptr = 0LL;
                Related = GetRelatedItem<IIdentityName>(
                            (__int64)ppv,
                            0LL,
                            v8,
                            (__int64)&GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v20);
                if ( Related >= 0 )
                {
                  pv = 0LL;
                  Related = (*(__int64 (__fastcall **)(ULONGLONG, __int64, LPVOID *))(*(_QWORD *)v20.Ptr + 40LL))(
                              v20.Ptr,
                              2147844096LL,
                              &pv);
                  if ( Related >= 0 )
                  {
                    Related = CSaveLocationsTask::_UpdateLibraryIcon(this, v14, (const unsigned __int16 *)pv);
                    CoTaskMemFree(pv);
                  }
                  (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v20.Ptr + 16LL))(v20.Ptr);
                  if ( Related >= 0 )
                  {
LABEL_40:
                    if ( (*((_BYTE *)this + 56) & 1) == 0 )
                    {
                      goto LABEL_24;
                    }
                    v20.Ptr = 0LL;
                    Related = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 6, (LPVOID *)&v20);
                    if ( Related >= 0 )
                    {
                      v9 = *((unsigned int *)this + 17);
                      v10 = *((unsigned int *)this + 16);
                      LODWORD(pv) = 0;
                      Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, ULONGLONG, __int64, __int64, LPVOID *))(*(_QWORD *)v14 + 88LL))(
                                  v14,
                                  v20.Ptr,
                                  v10,
                                  v9,
                                  &pv);
                      if ( Related >= 0 )
                      {
                        (*(void (__fastcall **)(struct IShellLibraryPriv *, int *))(*(_QWORD *)v14 + 32LL))(v14, &v19);
                        if ( (_DWORD)pv )
                        {
                          WinSqmSetDWORD(0LL, 6578LL, *((unsigned int *)this + 15));
                        }
                      }
                      (*(void (__fastcall **)(ULONGLONG))(*(_QWORD *)v20.Ptr + 16LL))(v20.Ptr);
                      if ( Related >= 0 )
                      {
LABEL_24:
                        Related = (*(__int64 (__fastcall **)(struct IShellLibraryPriv *, _QWORD))(*(_QWORD *)v14 + 104LL))(
                                    v14,
                                    *((_QWORD *)this + 1));
                      }
                    }
                  }
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(struct IShellLibraryPriv *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( Related >= 0 )
      {
        SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        if ( !v18 && v19 || (v12 = 0, (*((_BYTE *)this + 56) & 0x10) != 0) )
        {
          v12 = 1;
        }
        if ( (*((_BYTE *)this + 56) & 2) != 0 || v12 )
        {
          CSaveLocationsTask::_RefreshTopView(v11, (IUnknown *)ppv, v12);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v5, &Shell32_LibraryManagementDialog_SaveChanges_Stop, v7, 1u, &v20);
  }
  return (unsigned int)Related;
}

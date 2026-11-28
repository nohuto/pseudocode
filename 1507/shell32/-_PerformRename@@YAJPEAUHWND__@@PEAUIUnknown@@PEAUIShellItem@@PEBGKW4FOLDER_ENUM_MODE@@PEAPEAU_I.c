/*
 * XREFs of ?_PerformRename@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBGKW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024C238
 * Callers:
 *     ?RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18024B568 (-RenameItemHelper@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@PEBG33KW4FOLDER_ENUM_MODE@@PEAPE.c)
 * Callees:
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     GetRealIDL @ 0x1804E7EB0 (GetRealIDL.c)
 *     SHCreateFileOperation @ 0x1804E9E74 (SHCreateFileOperation.c)
 *     BindCtx_RegisterFolderEnumMode @ 0x180515C30 (BindCtx_RegisterFolderEnumMode.c)
 */

__int64 __fastcall _PerformRename(
        HWND a1,
        struct IUnknown *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        enum FOLDER_ENUM_MODE a6,
        struct _ITEMID_CHILD **a7)
{
  struct IShellItemVtbl *lpVtbl; // rax
  int RealIDL; // esi
  __int64 v12; // r8
  IUnknown *punk; // [rsp+20h] [rbp-58h] BYREF
  const unsigned __int16 *v15; // [rsp+28h] [rbp-50h] BYREF
  LPVOID *v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v22; // [rsp+60h] [rbp-18h] BYREF

  lpVtbl = a3->lpVtbl;
  v15 = a4;
  RealIDL = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
              a3,
              &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
              &v21);
  if ( RealIDL >= 0 )
  {
    RealIDL = (*(__int64 (__fastcall **)(__int64, LPVOID *, __int64 *, _QWORD))(*(_QWORD *)v21 + 32LL))(
                v21,
                &pv,
                &v20,
                0LL);
    if ( RealIDL >= 0 )
    {
      RealIDL = CFileOperationRecorder_CreateInstance(pv, 4LL, &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2, &v17);
      if ( RealIDL >= 0 )
      {
        RealIDL = SHCreateFileOperation(a1, a5, v12, &punk);
        if ( RealIDL >= 0 )
        {
          IUnknown_SetSite(punk, a2);
          RealIDL = ((__int64 (__fastcall *)(IUnknown *, struct IShellItem *, const unsigned __int16 *, __int64))punk->lpVtbl[4].QueryInterface)(
                      punk,
                      a3,
                      v15,
                      v17);
          if ( RealIDL >= 0 )
          {
            RealIDL = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[7].QueryInterface)(punk);
            if ( RealIDL >= 0 )
            {
              RealIDL = (**(__int64 (__fastcall ***)(__int64, GUID *, const unsigned __int16 **))v17)(
                          v17,
                          &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37,
                          &v15);
              if ( RealIDL >= 0 )
              {
                RealIDL = (*(__int64 (__fastcall **)(const unsigned __int16 *, unsigned int *, LPVOID **))(*(_QWORD *)v15 + 24LL))(
                            v15,
                            &v22,
                            &v16);
                if ( RealIDL >= 0 )
                {
                  if ( v22 == 1 )
                  {
                    if ( *v16 )
                    {
                      if ( a7 )
                      {
                        RealIDL = BindCtx_RegisterFolderEnumMode(0LL, (unsigned int)a6, &v18);
                        if ( RealIDL >= 0 )
                        {
                          RealIDL = GetRealIDL(v18, v20, *v16, a7);
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
                        }
                      }
                    }
                  }
                  FreeIDListArrayChild(v16, v22);
                }
                (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v15 + 16LL))(v15);
              }
            }
          }
          IUnknown_SetSite(punk, 0LL);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      CoTaskMemFree(pv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)RealIDL;
}

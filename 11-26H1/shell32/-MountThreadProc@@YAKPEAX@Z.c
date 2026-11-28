/*
 * XREFs of ?MountThreadProc@@YAKPEAX@Z @ 0x180477ED0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802C2F6C (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180476104 (-ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z @ 0x180476144 (-GetAggregatedImageTypes@@YAJPEAUIShellItemArray@@PEAW4DISC_IMAGE_TYPE_FLAGS@@_N@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z @ 0x180477B20 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@PEAJ@Z.c)
 *     ?SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x1804786C0 (-SQMMountIfEnabled@@YAXJPEAUIShellItemArray@@W4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z @ 0x1804787F4 (-ShowMountErrorDialog@@YAXJPEAUIShellItemArray@@PEAUHWND__@@@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1805858C8 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4_PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACT.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MountThreadProc(LPSTREAM *a1)
{
  HRESULT InterfaceAndReleaseStream; // ebx
  HWND v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // edi
  HRESULT InstanceAsAdmin; // eax
  unsigned int v8; // ebx
  int v9; // ecx
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  void *v12[2]; // [rsp+38h] [rbp-20h] BYREF

  ppv = 0LL;
  InterfaceAndReleaseStream = CoGetInterfaceAndReleaseStream(*a1, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &ppv);
  v3 = (HWND)a1[1];
  LocalFree(a1);
  if ( InterfaceAndReleaseStream >= 0 )
  {
    LODWORD(v12[0]) = 0;
    GetAggregatedImageTypes((struct IShellItemArray *)ppv, (enum DISC_IMAGE_TYPE_FLAGS *)v12);
    v6 = (unsigned int)v12[0];
    if ( LODWORD(v12[0]) )
    {
      if ( ElevationRequiredForTypes((char)v12[0]) )
      {
        v12[0] = 0LL;
        InstanceAsAdmin = CoCreateInstanceAsAdmin(
                            v3,
                            &CLSID_ElevatableDiscImageMount,
                            &GUID_3dca391f_7a6c_4240_af1c_fd209d7ec6e5,
                            v12);
        v8 = InstanceAsAdmin;
        if ( InstanceAsAdmin < 0 )
        {
          if ( InstanceAsAdmin == -2147023636 )
            ShowElevationPromptSuppressedError(v3);
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(void *, LPVOID, _QWORD, _QWORD, HWND))(*(_QWORD *)v12[0] + 24LL))(
                 v12[0],
                 ppv,
                 0LL,
                 0LL,
                 v3);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v12);
      }
      else
      {
        v8 = MountDiscImages((struct IShellItem *)ppv, 0, 0LL, v3, 0LL);
      }
      if ( !v8 || v8 == -2147023673 )
        goto LABEL_18;
      if ( v8 == -2147020338 )
      {
        LODWORD(v12[0]) = 0;
        if ( (int)MaybeShowActivationErrorPopupIfCritical(2147946958LL) >= 0 )
        {
LABEL_18:
          SQMMountIfEnabled(v8, ppv, v6);
          goto LABEL_19;
        }
        v9 = -2147020338;
LABEL_17:
        ShowMountErrorDialog(v9, (struct IShellItemArray *)ppv, v3);
        goto LABEL_18;
      }
    }
    else
    {
      v8 = -2147024674;
    }
    v9 = v8;
    goto LABEL_17;
  }
LABEL_19:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v4, &Shell32_DiscImage_MountVerb_Stop, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return 0LL;
}

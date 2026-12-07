/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     ??R_lambda_51069a2d1923ee6f4464d2052cb3b0c3_@@QEBAJXZ
 *     ??R_lambda_bd1c2761edf0c4d2a438b01fa4e3b828_@@QEBAJXZ
 *     ??R_lambda_e520c7383a413e6e64fb7497306771d3_@@QEBAJXZ
 *     ?_CommitApplicationViewNodeInstall@CPackageInformation@@AEAAJXZ
 *     ?_CommitApplicationViewNodeUninstall@CPackageInformation@@AEAAXXZ
 *     ?_GetScopeItemFlagWithGrepCheck@CPCSettingsFolder@@AEAA?AW4SCOPE_ITEM_FLAGS@@XZ
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?_RemoveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAXPEAUHWND__@@@Z
 *     ?_RetrieveParentArrayFromWindow@ImmersiveContextMenuHelper@@YAPEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUHWND__@@@Z
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetPCSettingsCommandStringFromItem@@YAJW4PCSettingsValueType@PCSetting@@PEAUIShellItem2@@PEAPEAG@Z
 *     ?Initialize@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEBG00@Z
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ
 *     ?ParseDisplayName@CPCSettingsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z
 *     ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAVBannerMetaData@2345@_N1@Z
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z
 *     SHOpenWithDialog
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     __security_check_cookie
 *     _vsnwprintf
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        LPVOID *a1,
        wchar_t *Format,
        ...)
{
  unsigned __int64 v3; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rsi
  wchar_t *v7; // r14
  size_t v8; // rsi
  int v9; // eax
  unsigned __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, Format);
  v12 = 0LL;
  v3 = 32LL;
  while ( 1 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v3);
    if ( v5 < 0 )
    {
      break;
    }
    v6 = (unsigned __int64)a1[2];
    v7 = (wchar_t *)*a1;
    _o__set_errno(0LL);
    if ( v6 )
    {
      if ( v6 > 0x7FFFFFFF )
      {
        *v7 = 0;
LABEL_12:
        v5 = -2147024809;
LABEL_13:
        if ( v5 >= 0 )
        {
          a1[1] = (LPVOID)-1LL;
          return (unsigned int)v5;
        }
        break;
      }
      v8 = v6 - 1;
      v9 = vsnwprintf(v7, v8, Format, va);
      if ( v9 < 0 || v9 > v8 )
      {
        v5 = -2147024774;
        v7[v8] = 0;
      }
      else
      {
        v5 = 0;
        if ( v9 == v8 )
        {
          v7[v8] = 0;
        }
      }
    }
    else
    {
      v5 = -2147024809;
    }
    if ( v5 != -2147024774 )
    {
      goto LABEL_13;
    }
    LODWORD(v12) = 0;
    _o__get_errno((__int64)&v12);
    if ( (_DWORD)v12 == 22 )
    {
      goto LABEL_12;
    }
    v11 = (unsigned __int64)a1[2];
    v3 = v11 + 32;
    if ( v11 + 32 < v11 )
    {
      v5 = -2147024362;
      break;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)v5;
}

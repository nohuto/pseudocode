/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 * Callers:
 *     ?_ShouldAddItemToHistory@@YA_NW4ConnectedSearchHistoryType@@PEAUIShellItem@@@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z
 *     ?GetTypeFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAW4SuggestionType@1@@Z
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z
 *     ?LogTemplateRequestInfo@CConnectedSearchShellService@@UEAAJPEBG0@Z
 *     PCSetting::s_IsSettingItem
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        _EVENT_DATA_DESCRIPTOR *a1,
        const WCHAR *a2,
        int a3)
{
  const WCHAR *v3; // r10
  __int64 v4; // rax
  int v5; // r9d
  __int64 v6; // rdx
  const WCHAR *Ptr; // rcx

  v3 = a2;
  v4 = *(_QWORD *)&a1->Size;
  v5 = a2 != 0LL ? a3 : 0;
  if ( !a2 )
  {
    v3 = &pszDefault;
  }
  v6 = -1LL;
  if ( v4 != -1 )
  {
    Ptr = (const WCHAR *)a1->Ptr;
    LODWORD(v6) = v4;
    if ( Ptr )
    {
      return CompareStringOrdinal(Ptr, v6, v3, v5, 1);
    }
LABEL_9:
    Ptr = &pszDefault;
    return CompareStringOrdinal(Ptr, v6, v3, v5, 1);
  }
  if ( !a1->Ptr )
  {
    LODWORD(v6) = 0;
    goto LABEL_9;
  }
  do
  {
    ++v6;
  }
  while ( *(_WORD *)(a1->Ptr + 2 * v6) );
  Ptr = (const WCHAR *)a1->Ptr;
  return CompareStringOrdinal(Ptr, v6, v3, v5, 1);
}

/*
 * XREFs of ?_CreateCacheEntry@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_RegisterSyncStatusChange@CSyncIntegrationManager@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusCacheEntry@@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     _AddEntryToArray
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSyncIntegrationManager::_CreateCacheEntry(CSyncIntegrationManager *this, const ITEMIDLIST *a2)
{
  int v4; // ebx
  void *v5; // rdi
  DWORD v6; // eax
  DWORD v7; // esi
  signed int LastError; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-20h] BYREF
  void *ppv; // [rsp+28h] [rbp-18h] BYREF
  struct IPropertyStore *v12; // [rsp+30h] [rbp-10h] BYREF
  struct IShellItem *v13; // [rsp+38h] [rbp-8h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v4 < 0 )
  {
    goto LABEL_14;
  }
  v10 = 0LL;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&v10);
  v13 = (struct IShellItem *)ppv;
  v12 = 0LL;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Shell::SyncStatus::CCacheEntry,ISyncStatusCacheEntry,IShellItem * &,IPropertyStore * &>(
         (volatile signed __int32 **)&v10,
         &v13,
         &v12);
  if ( v4 >= 0 )
  {
    v5 = (void *)*((_QWORD *)this + 22);
    v6 = WaitForSingleObjectEx(v5, 0x1F4u, 0);
    v7 = v6;
    if ( v5 && (v6 & 0xFFFFFF7F) == 0 )
    {
      v4 = AddEntryToArray((__int64 *)this + 12, &v10);
LABEL_7:
      if ( (v7 & 0xFFFFFF7F) == 0 && !ReleaseMutex(v5) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
        __debugbreak();
      }
      goto LABEL_12;
    }
    v4 = -2147023436;
    if ( v5 )
    {
      goto LABEL_7;
    }
  }
LABEL_12:
  if ( v10 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v10)[2])(v10);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}

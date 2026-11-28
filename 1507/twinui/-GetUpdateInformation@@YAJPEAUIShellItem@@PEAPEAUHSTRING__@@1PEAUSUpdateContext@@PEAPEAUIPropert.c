/*
 * XREFs of ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801E4F54
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801E6CB4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1803F24D0 (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x18040DD7C (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1801E5030 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 *     ILFindHiddenIDOn @ 0x180514E20 (ILFindHiddenIDOn.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetUpdateInformation(IUnknown *a1, HSTRING *a2, HSTRING *a3, ITEMIDLIST *a4)
{
  HRESULT UpdateInformationFromBuffer; // ebx
  unsigned __int16 *v7; // rax
  const void *v8; // r10
  __int64 v9; // rcx
  unsigned int v10; // eax
  LPITEMIDLIST v11; // rcx
  struct SUpdateContext *v13; // [rsp+20h] [rbp-28h]
  struct IPropertyStore **v14; // [rsp+28h] [rbp-20h]
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp+20h] BYREF

  ppidl = a4;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  ppidl = 0LL;
  UpdateInformationFromBuffer = SHGetIDListFromObject(a1, &ppidl);
  if ( UpdateInformationFromBuffer >= 0 )
  {
    v7 = (unsigned __int16 *)ILFindHiddenIDOn(ppidl, 3203334178LL);
    if ( v7 )
    {
      v8 = v7 + 4;
      v9 = *v7;
      if ( v9 == 8 )
        v10 = 0;
      else
        v10 = v9 - 8;
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer(v8, v10, a2, a3, v13, v14);
    }
    else
    {
      UpdateInformationFromBuffer = -2147023728;
    }
  }
  v11 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v11);
  return (unsigned int)UpdateInformationFromBuffer;
}

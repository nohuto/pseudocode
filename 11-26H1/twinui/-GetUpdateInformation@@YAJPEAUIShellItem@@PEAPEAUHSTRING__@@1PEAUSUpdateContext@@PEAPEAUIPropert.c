/*
 * XREFs of ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A80C0
 * Callers:
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A8EF4 (-RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DIS.c)
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z @ 0x1802BA660 (-_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800B8788 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801AFEB0 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z @ 0x1802A8170 (-GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropert.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUpdateInformation(IUnknown *a1, HSTRING *a2, HSTRING *a3, ITEMIDLIST *a4)
{
  HRESULT UpdateInformationFromBuffer; // ebx
  const struct _HIDDENITEMID *v7; // rax
  unsigned __int64 v8; // rdx
  struct SUpdateContext *v10; // [rsp+20h] [rbp-18h]
  struct IPropertyStore **v11; // [rsp+28h] [rbp-10h]
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  ppidl = a4;
  if ( a2 )
    *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  ppidl = 0LL;
  UpdateInformationFromBuffer = SHGetIDListFromObject(a1, &ppidl);
  if ( UpdateInformationFromBuffer >= 0 )
  {
    v7 = ILFindHiddenIDOn(ppidl, -1091633117);
    if ( v7 )
    {
      v8 = *(unsigned __int16 *)v7 - 8LL;
      if ( *(_WORD *)v7 == 8LL )
        v8 = 0LL;
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer((char *)v7 + 8, v8, a2, a3, v10, v11);
    }
    else
    {
      UpdateInformationFromBuffer = -2147023728;
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return (unsigned int)UpdateInformationFromBuffer;
}

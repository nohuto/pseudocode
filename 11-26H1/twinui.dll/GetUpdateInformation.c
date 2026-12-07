/*
 * XREFs of ?GetUpdateInformation@@YAJPEAUIShellItem@@PEAPEAUHSTRING__@@1PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z
 * Callers:
 *     ?_SetInitialLocation@CCachedFileUpdateManager@@AEAAJPEAUIShellItem@@@Z
 *     ?RuntimeClassInitialize@CFileUpdateRequest@@QEAAJVWeakRef@WRL@Microsoft@@W4LOCAL_FILE_UPDATE_DISPOSITION@@PEAUIStorageFile@Storage@Windows@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?GetUpdateInformationFromBuffer@@YAJPEBX_KPEAPEAUHSTRING__@@2PEAUSUpdateContext@@PEAPEAUIPropertyStore@@@Z
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetUpdateInformation(IUnknown *a1, HSTRING *a2, HSTRING *a3, ITEMIDLIST *a4)
{
  int UpdateInformationFromBuffer; // ebx
  const struct _HIDDENITEMID *v7; // rax
  __int64 v8; // rdx
  bool v9; // zf
  unsigned int v10; // edx
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  ppidl = a4;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a3 )
  {
    *a3 = 0LL;
  }
  ppidl = 0LL;
  UpdateInformationFromBuffer = SHGetIDListFromObject(a1, &ppidl);
  if ( UpdateInformationFromBuffer >= 0 )
  {
    v7 = ILFindHiddenIDOn(ppidl, -1091633117);
    if ( v7 )
    {
      v8 = *(unsigned __int16 *)v7;
      v9 = v8 == 8;
      v10 = v8 - 8;
      if ( v9 )
      {
        v10 = 0;
      }
      UpdateInformationFromBuffer = GetUpdateInformationFromBuffer((char *)v7 + 8, v10, a2, a3);
    }
    else
    {
      UpdateInformationFromBuffer = -2147023728;
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return (unsigned int)UpdateInformationFromBuffer;
}

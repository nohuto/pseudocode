/*
 * XREFs of ?SetFolderUpdateHint@CItemCollectionEventDispatcher@@UEAAJ_N@Z @ 0x1801268B0
 * Callers:
 *     ?SetFolderUpdateHint@CTileItemDataSource@@UEAAJ_N@Z @ 0x180124F70 (-SetFolderUpdateHint@CTileItemDataSource@@UEAAJ_N@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall CItemCollectionEventDispatcher::SetFolderUpdateHint(HWND *this, char a2)
{
  HRESULT v2; // ebx
  ULONG v5; // eax
  ULONG v7; // ecx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0;
  if ( a2 != *((_BYTE *)this + 52) )
  {
    if ( a2 )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
      v2 = SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &ppidl);
      if ( v2 >= 0 )
      {
        pshcne.pidl = ppidl;
        pshcne.fRecursive = 1;
        v5 = SHChangeNotifyRegister(this[4], 32770, 12292, 0x402u, 1, &pshcne);
        if ( v5 )
        {
          v2 = 0;
          *((_DWORD *)this + 12) = v5;
        }
        else
        {
          v2 = -2147467259;
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
    }
    else
    {
      v7 = *((_DWORD *)this + 12);
      if ( !v7 )
        goto LABEL_8;
      SHChangeNotifyDeregister(v7);
      *((_DWORD *)this + 12) = 0;
    }
    if ( v2 >= 0 )
LABEL_8:
      *((_BYTE *)this + 52) = a2;
  }
  return (unsigned int)v2;
}

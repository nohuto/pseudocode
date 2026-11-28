/*
 * XREFs of GetTopLevelNamespaceItem @ 0x180518538
 * Callers:
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4 (-_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180028454 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800BFDB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802811D8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall GetTopLevelNamespaceItem(IUnknown *punk, void **ppv)
{
  HRESULT v4; // ebx
  unsigned __int16 *v5; // rcx
  HRESULT v6; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  *ppv = 0LL;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ppidl);
  v4 = SHGetIDListFromObject(punk, &ppidl);
  if ( v4 >= 0 )
  {
    if ( ppidl && ppidl->mkid.cb )
    {
      if ( (unsigned int)ILIsChild((const struct _ITEMIDLIST_RELATIVE *)ppidl) )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->QueryInterface)(
               punk,
               &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
               ppv);
      }
      else
      {
        *(unsigned __int16 *)((char *)v5 + *v5) = 0;
        v6 = SHCreateItemFromIDList(ppidl, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, ppv);
      }
      v4 = v6;
    }
    else
    {
      v4 = -2147023728;
    }
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&ppidl);
  return (unsigned int)v4;
}

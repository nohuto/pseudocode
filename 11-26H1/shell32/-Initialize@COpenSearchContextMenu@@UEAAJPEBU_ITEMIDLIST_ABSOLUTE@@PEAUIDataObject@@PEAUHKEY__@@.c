/*
 * XREFs of ?Initialize@COpenSearchContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18051B280
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1802E01F0 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18051B1FC (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z @ 0x18051B588 (-_ValidateUrls@COpenSearchContextMenu@@AEAAJPEBG0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenSearchContextMenu::Initialize(
        COpenSearchContextMenu *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        IUnknown *a3,
        HKEY a4)
{
  unsigned int v8; // eax
  unsigned int v9; // esi
  _QWORD *v10; // rbx
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v13; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int16 *v14; // [rsp+28h] [rbp-30h] BYREF

  IUnknown_Set((IUnknown **)this + 7, a3);
  v8 = CContextMenuExtensionImpl::Initialize((LPVOID *)this, a2, (struct IDataObject *)a3, a4);
  v9 = v8;
  if ( v8 == 1 )
  {
    *((_DWORD *)this + 20) = 1;
  }
  else if ( v8 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v10 = (_QWORD *)((char *)this + 48);
    if ( (int)CContextMenuExtensionImpl::GetItem(
                (COpenSearchContextMenu *)((char *)this - 8),
                &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                (void **)this + 6) >= 0 )
    {
      v13 = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)*v10 + 136LL))(
             *v10,
             &PKEY_ItemFolderPathDisplay,
             &v13) >= 0
        && *v13 )
      {
        v14 = 0LL;
        if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)*v10 + 136LL))(
               *v10,
               &PKEY_ItemUrl,
               &v14) >= 0
          && *v14
          && COpenSearchContextMenu::_ValidateUrls((COpenSearchContextMenu *)((char *)this - 8), v13, v14) >= 0 )
        {
          v11 = v13;
          v13 = 0LL;
          CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)this + 8);
          *((_QWORD *)this + 8) = v11;
          *((_DWORD *)this + 19) = 1;
        }
        CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v14);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v13);
    }
  }
  return v9;
}

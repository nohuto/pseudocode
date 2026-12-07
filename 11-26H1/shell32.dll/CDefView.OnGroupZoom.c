/*
 * XREFs of ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnGroupZoom(IUnknown **this, struct IItem *a2)
{
  struct IUnknown **v3; // rsi
  int GroupFolderSearchItem; // edi
  unsigned __int16 *v5; // rax
  struct _ITEMIDLIST_ABSOLUTE *v7; // [rsp+30h] [rbp-D0h] BYREF
  int v8; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvarIn; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[132]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+E4h] [rbp-1Ch]
  __int64 v12; // [rsp+168h] [rbp+68h]
  int v13; // [rsp+1ECh] [rbp+ECh]
  int v14; // [rsp+1F0h] [rbp+F0h]
  unsigned __int16 v15[264]; // [rsp+270h] [rbp+170h] BYREF

  v7 = 0LL;
  v3 = this - 43;
  GroupFolderSearchItem = CDefView::_CreateGroupFolderSearchItem(this - 43, a2, (ITEMIDLIST **)&v7);
  if ( GroupFolderSearchItem >= 0 && v7 )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &StartMenu_Search_Group_Usage) )
    {
      memset(&propvarIn, 0, sizeof(propvarIn));
      v8 = 0;
      if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, int *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &PKEY_StartMenu_Group,
             &propvarIn,
             &v8) >= 0 )
      {
        v5 = (unsigned __int16 *)PropVariantToStringWithDefault(&propvarIn, &pszStart);
        if ( (int)StringCchCopyW(v15, 0x104uLL, v5) >= 0 )
        {
          memset_0(v10, 0, 0x210uLL);
          SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v10, v15);
          v11 = 1LL;
          v12 = 1LL;
          v14 = 1;
          v13 = 1;
          SHTraceSQMStream(&StartMenu_Search_Group_Usage, 1784, (struct _SHSQM_STREAM_ENTRY *)v10, 4u);
        }
      }
      PropVariantClear(&propvarIn);
    }
    GroupFolderSearchItem = CDefView::_NavigateTextFilterWorker(v3, (const ITEMIDLIST *)v7, 2);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v7);
  return (unsigned int)GroupFolderSearchItem;
}

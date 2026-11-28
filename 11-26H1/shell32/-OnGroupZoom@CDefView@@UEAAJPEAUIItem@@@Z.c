/*
 * XREFs of ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180340440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1802C5888 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1802C58DC (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803479F4 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180349D40 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::OnGroupZoom(CDefView *this, struct IItem *a2)
{
  CDefView *v3; // rsi
  int v4; // edi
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
  v3 = (CDefView *)((char *)this - 344);
  v4 = CDefView::_CreateGroupFolderSearchItem((CDefView *)((char *)this - 344), a2, &v7);
  if ( v4 >= 0 && v7 )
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
    v4 = CDefView::_NavigateTextFilterWorker(v3, v7, 2u);
  }
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&v7);
  return (unsigned int)v4;
}

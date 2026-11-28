/*
 * XREFs of ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180279C10
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1801F4170 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801F41C0 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ?_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027FDB8 (-_CreateGroupFolderSearchItem@CDefView@@AEAAJPEAUIItem@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180285D70 (-_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 */

__int64 __fastcall CDefView::OnGroupZoom(CDefView *this, struct IItem *a2)
{
  CDefView *v2; // rsi
  int GroupFolderSearchItem; // edi
  char *v5; // rax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v9[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v10[132]; // [rsp+60h] [rbp-A0h] BYREF
  int v11; // [rsp+E4h] [rbp-1Ch]
  int v12; // [rsp+E8h] [rbp-18h]
  int v13; // [rsp+168h] [rbp+68h]
  int v14; // [rsp+16Ch] [rbp+6Ch]
  int v15; // [rsp+1ECh] [rbp+ECh]
  int v16; // [rsp+1F0h] [rbp+F0h]
  char v17[528]; // [rsp+270h] [rbp+170h] BYREF

  pv = 0LL;
  v2 = (CDefView *)((char *)this - 320);
  GroupFolderSearchItem = CDefView::_CreateGroupFolderSearchItem(
                            (CDefView *)((char *)this - 320),
                            a2,
                            (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( GroupFolderSearchItem >= 0 && pv )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_CoreHandle, &StartMenu_Search_Group_Usage) )
    {
      memset(&propvarIn, 0, sizeof(propvarIn));
      if ( (*(int (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
             a2,
             1LL,
             &PKEY_StartMenu_Group,
             &propvarIn,
             v9) >= 0 )
      {
        v5 = (char *)PropVariantToStringWithDefault(&propvarIn, &pvParam);
        if ( (int)StringCchCopyW(v17, 260LL, v5) >= 0 )
        {
          memset_0(v10, 0, 0x210uLL);
          SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v10, v17);
          v12 = 0;
          v14 = 0;
          v11 = 1;
          v13 = 1;
          v16 = 1;
          v15 = 1;
          SHTraceSQMStream(&StartMenu_Search_Group_Usage, 1784, (struct _SHSQM_STREAM_ENTRY *)v10, 4u);
        }
      }
      PropVariantClear(&propvarIn);
    }
    GroupFolderSearchItem = CDefView::_NavigateTextFilterWorker(v2, (struct _ITEMIDLIST_ABSOLUTE *)pv, 2u);
  }
  CoTaskMemFree(pv);
  return (unsigned int)GroupFolderSearchItem;
}

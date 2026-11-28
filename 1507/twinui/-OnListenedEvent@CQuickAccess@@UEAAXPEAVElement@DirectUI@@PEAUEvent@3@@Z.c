/*
 * XREFs of ?OnListenedEvent@CQuickAccess@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180439110
 * Callers:
 *     <none>
 * Callees:
 *     BindCtx_CreateWithObjectParam @ 0x18002448C (BindCtx_CreateWithObjectParam.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIShellItem2@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180330FF4 (--$As@UIShellItem2@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIShellItem.c)
 *     ?_InvokeItemAndCloseFlyout@CQuickAccess@@AEAAXPEAUIShellItem@@@Z @ 0x180439E34 (-_InvokeItemAndCloseFlyout@CQuickAccess@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?_PopulateAllLists@CQuickAccess@@AEAAJXZ @ 0x180439EC4 (-_PopulateAllLists@CQuickAccess@@AEAAJXZ.c)
 *     ?_PopulateDuiAppLists@CQuickAccess@@AEAAJXZ @ 0x18043A05C (-_PopulateDuiAppLists@CQuickAccess@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CQuickAccess::OnListenedEvent(
        CQuickAccess *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v5; // ecx
  __int64 v6; // rax
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF
  LPBC v8; // [rsp+68h] [rbp+20h] BYREF

  v5 = *((_DWORD *)a3 + 5);
  if ( v5 == 2 && *((_QWORD *)a3 + 1) == TileActivatedEvent::TileActivated )
  {
    if ( *((_QWORD *)a3 + 4) )
    {
      v8 = 0LL;
      if ( (int)BindCtx_CreateWithObjectParam((__int64)L"BindApplicationAsFolder", 0LL, &v8) >= 0 )
      {
        v7 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IShellItem2>((_QWORD *)a3 + 6, &v7) >= 0
          && (*(int (__fastcall **)(__int64, LPBC))(*(_QWORD *)v7 + 96LL))(v7, v8) >= 0 )
        {
          CQuickAccess::_InvokeItemAndCloseFlyout((CQuickAccess *)((char *)this - 32), *((struct IShellItem **)a3 + 6));
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    }
    else
    {
      CQuickAccess::_InvokeItemAndCloseFlyout((CQuickAccess *)((char *)this - 32), *((struct IShellItem **)a3 + 6));
    }
  }
  else if ( v5 || *((_QWORD *)a3 + 1) != CExtensionListContextMenuBehavior::RefreshExtensionListEvent )
  {
    if ( v5 == 1 )
    {
      v6 = *((_QWORD *)a3 + 1);
      if ( v6 == ExtensionListItemPinnedEvent::EventType || v6 == RearrangeEvent::Rearrange && *((_DWORD *)a3 + 16) == 5 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
      }
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 26);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
    if ( (int)CQuickAccess::_PopulateAllLists((CQuickAccess *)((char *)this - 32)) >= 0 && *((_QWORD *)this + 7) )
      CQuickAccess::_PopulateDuiAppLists((CQuickAccess *)((char *)this - 32));
  }
}

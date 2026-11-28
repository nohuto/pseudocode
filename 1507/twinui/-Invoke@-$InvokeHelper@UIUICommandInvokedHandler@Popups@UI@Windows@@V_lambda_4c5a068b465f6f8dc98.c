/*
 * XREFs of ?Invoke@?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_4c5a068b465f6f8dc9821fd61789d688_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801CE830
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1801CE6C4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_4c5a068b465f6f8dc9821fd61789d688_,1>::Invoke(
        __int64 a1)
{
  signed int v2; // ebx

  *(_DWORD *)(*(_QWORD *)(a1 + 24) + 16LL) = 3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_HideItem_Start);
  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 16) + 72LL))(*(_QWORD *)(a1 + 16), 1LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppList_HideItem_Stop);
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return (unsigned int)v2;
}

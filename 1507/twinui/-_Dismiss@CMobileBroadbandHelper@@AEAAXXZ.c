/*
 * XREFs of ?_Dismiss@CMobileBroadbandHelper@@AEAAXXZ @ 0x18010BFDC
 * Callers:
 *     ?CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ @ 0x18010C11C (-CheckMobileBroadbandStatus@CMobileBroadbandHelper@@QEAAXXZ.c)
 *     ?OnListenedEvent@CMobileBroadbandHelper@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180297470 (-OnListenedEvent@CMobileBroadbandHelper@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?Reset@CMobileBroadbandHelper@@QEAAJXZ @ 0x1802974EC (-Reset@CMobileBroadbandHelper@@QEAAJXZ.c)
 *     ?ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ @ 0x18029754C (-ShowWarningDialog@CMobileBroadbandHelper@@QEAAJXZ.c)
 *     ?_OnDismissCommandHandler@CMobileBroadbandHelper@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1802977F0 (-_OnDismissCommandHandler@CMobileBroadbandHelper@@AEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DestroyAndUnassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x180297438 (-DestroyAndUnassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall CMobileBroadbandHelper::_Dismiss(CMobileBroadbandHelper *this)
{
  __int64 *v1; // r14
  __int64 v3; // rdi
  DirectUI::Element *v4; // rcx

  v1 = (__int64 *)((char *)this + 32);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 168LL))(*((_QWORD *)this + 4), 0LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 296LL))(*v1);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v1);
  }
  v4 = (DirectUI::Element *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    DirectUI::Element::RemoveListener(v4, this);
    CSafeElementPtr<DirectUI::Element>::DestroyAndUnassign((char *)this + 40);
  }
}

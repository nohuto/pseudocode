/*
 * XREFs of ?_PrintHandleEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A42C8
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A1D40 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18010F260 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804898EC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805A1F08 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?ShowAll@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805A2210 (-ShowAll@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

void __fastcall DevicesUI::_PrintHandleEvent(DevicesUI *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  v6 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( operator==((_QWORD *)a2 + 1, &v6) && *((_DWORD *)a2 + 9) == *((_DWORD *)this + 185) )
  {
    *((_DWORD *)this + 185) = 0;
    SetDescendentLayoutPos(this, L"eSeeAllPad", -3, 0);
    CCollapsibleDeviceList::ShowAll(*((CCollapsibleDeviceList **)this + 55));
    *((_BYTE *)this + 324) = 0;
    FlowUIBase::_SetFocusOnFirstItem(this, this);
    if ( (unsigned int)WinSqmIsOptedIn(v4) )
    {
      v5 = *((_QWORD *)this + 87);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
    }
  }
}

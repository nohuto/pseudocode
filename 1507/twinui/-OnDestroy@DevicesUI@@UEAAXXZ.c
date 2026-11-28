/*
 * XREFs of ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805A1BE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1804752AC (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 *     ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x1805A37C4 (-_PlayToDestroy@DevicesUI@@AEAAXXZ.c)
 *     ?_ProjectDestroy@DevicesUI@@AEAAXXZ @ 0x1805A465C (-_ProjectDestroy@DevicesUI@@AEAAXXZ.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1805A56D4 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?Shutdown@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805A8358 (-Shutdown@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

void __fastcall DevicesUI::OnDestroy(DevicesUI *this)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // ecx
  __int64 v6; // rdx
  DirectUI::SimpleTimer *v7; // rcx
  HWND v8; // rcx
  CCollapsibleDeviceList *v9; // rcx
  __int64 v10; // rdi

  if ( (unsigned int)WinSqmIsOptedIn(this) && *((_QWORD *)this + 87) && !*((_BYTE *)this + 468) )
  {
    DevicesUI::_WriteCharmActionSqm(this, 0LL);
    v2 = *((_QWORD *)this + 86);
    LOBYTE(v3) = 0;
    v4 = 0LL;
    v5 = 0;
    if ( v2 )
    {
      LOBYTE(v3) = *(_BYTE *)(v2 + 2);
      v4 = *(unsigned int *)(v2 + 4);
      v5 = *(_DWORD *)(v2 + 8);
    }
    WriteCommonSqmData(*((_QWORD *)this + 87), *((unsigned int *)this + 114), v3, v4, v5);
    LOBYTE(v6) = *((_BYTE *)this + 460);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 87) + 88LL))(*((_QWORD *)this + 87), v6);
  }
  if ( *((_DWORD *)this + 114) != 1 )
  {
    if ( *((_DWORD *)this + 114) == 2 )
    {
      DevicesUI::_PlayToDestroy(this);
    }
    else if ( *((_DWORD *)this + 114) == 8 )
    {
      DevicesUI::_ProjectDestroy(this);
    }
  }
  v7 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 93);
  if ( v7 )
    DirectUI::SimpleTimer::Stop(v7);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 91) + 64LL))(
    *((_QWORD *)this + 91),
    *((unsigned int *)this + 114));
  v8 = (HWND)*((_QWORD *)this + 67);
  *((_QWORD *)this + 86) = 0LL;
  if ( v8 )
    DestroyWindow(v8);
  v9 = (CCollapsibleDeviceList *)*((_QWORD *)this + 55);
  if ( v9 )
    CCollapsibleDeviceList::Shutdown(v9);
  v10 = *((_QWORD *)this + 56);
  if ( v10 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 56LL))(*((_QWORD *)this + 56));
  FlowUIBase::OnDestroy(this);
}

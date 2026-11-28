/*
 * XREFs of ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1805A31D8
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805A137C (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x1805A141C (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ @ 0x1805A7A80 (-AddLocalDevice@CPlaytoDeviceList@@QEAAJXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1805A7C70 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 */

void __fastcall DevicesUI::_InitPlayToList(DevicesUI *this)
{
  _BYTE *v2; // rcx
  void *v3; // rax
  void *v4; // rbx
  struct IUnknown *v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  void *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v2 = (_BYTE *)*((_QWORD *)this + 86);
  if ( !*v2 || (int)AgileGitPtr::CopyLocal<IPlayToCharmSession>((AgileGitPtr *)(v2 + 32), &v8) < 0 )
    goto LABEL_11;
  v3 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 )
    CCollapsibleDeviceList::CCollapsibleDeviceList((__int64)v3, 9528, 3);
  else
    v4 = 0LL;
  *((_QWORD *)this + 55) = v4;
  if ( v4
    && (v5 = (struct IUnknown *)*((_QWORD *)this + 89),
        v6 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(this, v6),
        (int)CCollapsibleDeviceList::Initialize(*((CCollapsibleDeviceList **)this + 55), Descendent, v5) >= 0)
    && (*(int (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(
         v8,
         *(_QWORD *)(*((_QWORD *)this + 86) + 24LL),
         *((_QWORD *)this + 90)) >= 0 )
  {
    CPlaytoDeviceList::AddLocalDevice(*((CPlaytoDeviceList **)this + 55));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlayTargetsEnum_Start, 0);
  }
  else
  {
LABEL_11:
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
}

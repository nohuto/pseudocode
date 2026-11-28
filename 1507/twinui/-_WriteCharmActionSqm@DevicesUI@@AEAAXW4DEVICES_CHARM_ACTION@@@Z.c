/*
 * XREFs of ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1805A56D4
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805A1BE0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPlayToCharmSession@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1805A137C (--$CopyLocal@UIPlayToCharmSession@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPlayToCharmSessio.c)
 */

void __fastcall DevicesUI::_WriteCharmActionSqm(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  int v7; // eax
  __int64 v8; // rcx
  AgileGitPtr *v9; // rcx
  void *v10; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 696);
  if ( v4 )
  {
    v7 = *(_DWORD *)(a1 + 456);
    if ( v7 == 8 )
    {
      LOBYTE(a4) = *(_BYTE *)(a1 + 466);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(*(_QWORD *)v4 + 104LL))(
        *(_QWORD *)(a1 + 696),
        *(unsigned int *)(*(_QWORD *)(a1 + 688) + 4LL),
        a2,
        a4);
    }
    else if ( v7 == 2 )
    {
      v8 = *(_QWORD *)(a1 + 688);
      v10 = 0LL;
      v9 = (AgileGitPtr *)(v8 + 32);
      if ( *(_QWORD *)v9 && (int)AgileGitPtr::CopyLocal<IPlayToCharmSession>(v9, &v10) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v10 + 88LL))(v10, a2);
      else
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _BYTE, _BYTE, _BYTE, _BYTE, _BYTE, const WCHAR *))(**(_QWORD **)(a1 + 696) + 120LL))(
          *(_QWORD *)(a1 + 696),
          a2,
          0LL,
          0LL,
          0,
          *(_BYTE *)(a1 + 460),
          0,
          0,
          0,
          0,
          &pszStr1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
  }
}

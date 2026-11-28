/*
 * XREFs of ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1805A3A10
 * Callers:
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1805A1820 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_Sd @ 0x1801FDA54 (WPP_SF_Sd_ea_1801FDA54.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1805A2B74 (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805A81F0 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

void __fastcall DevicesUI::_PlayToHandleEnumerationComplete(CCollapsibleDeviceList **this, __int64 a2, int a3, int a4)
{
  struct IPlayToCharmSession *v5; // rdi
  int v6; // eax
  __int64 v7; // rax
  unsigned __int16 *v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  struct IPlayToCharmSession *v11; // [rsp+60h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PlayTargetsEnum_Stop, a4 + a3);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( (int)_GetPlayToCharmSession(this[86], &v11) >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v5 = v11;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v9 = -1LL;
    v10 = -1LL;
    v6 = (*(__int64 (__fastcall **)(struct IPlayToCharmSession *, unsigned __int16 **))(*(_QWORD *)v5 + 48LL))(v5, &v8);
    if ( v6 >= 0 )
      v6 = CCollapsibleDeviceList::SelectTile(this[55], v8);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, &WPP_bb024866bfe254cb94b943e7fd7437ee_Traceguids, v8, v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  v7 = (*((__int64 (__fastcall **)(CCollapsibleDeviceList **, CCollapsibleDeviceList **, __int64))*this + 19))(
         this,
         this,
         3LL);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 168LL))(v7);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
}

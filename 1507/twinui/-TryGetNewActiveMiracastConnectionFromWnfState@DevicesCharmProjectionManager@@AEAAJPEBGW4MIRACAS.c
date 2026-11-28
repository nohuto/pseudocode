/*
 * XREFs of ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PEAPEAVMiracastConnection@@@Z @ 0x180478524
 * Callers:
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180478B4C (-UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x180475CD4 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x180478350 (-TryAttachConnection@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVIC.c)
 *     ?GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z @ 0x18052EBE8 (-GetMiracastDeviceInterfaceIDFromDisplayName@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::TryGetNewActiveMiracastConnectionFromWnfState(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned int a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // r12
  int MiracastDeviceInterfaceIDFromDisplayName; // esi
  MiracastConnection *v11; // rdi
  _QWORD *v12; // rcx
  unsigned __int16 v13; // dx
  MiracastConnection *v15; // [rsp+20h] [rbp-30h] BYREF
  struct IUnknown *v16; // [rsp+28h] [rbp-28h] BYREF
  unsigned __int16 *v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h]
  __int64 v19; // [rsp+40h] [rbp-10h]

  v5 = a5;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  *(_QWORD *)a5 = 0LL;
  v19 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  MiracastDeviceInterfaceIDFromDisplayName = GetMiracastDeviceInterfaceIDFromDisplayName(a2, &v17);
  if ( MiracastDeviceInterfaceIDFromDisplayName >= 0 )
  {
    a5 = v17;
    v16 = a1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    MiracastDeviceInterfaceIDFromDisplayName = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
                                                 &v15,
                                                 &v16,
                                                 (const unsigned __int16 **)&a5);
    if ( MiracastDeviceInterfaceIDFromDisplayName >= 0 )
    {
      v11 = v15;
      if ( MiracastConnection::TryAttachConnection((__int64)v15, a3, a4) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(MiracastConnection *))(*(_QWORD *)v11 + 56LL))(v11) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x38u,
              (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
          v11 = v15;
          goto LABEL_19;
        }
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
        {
LABEL_19:
          v15 = 0LL;
          *(_QWORD *)v5 = v11;
          goto LABEL_20;
        }
        v13 = 55;
      }
      else
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
        {
          goto LABEL_19;
        }
        v13 = 57;
      }
      WPP_SF_(v12[12], v13, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
      goto LABEL_19;
    }
  }
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)MiracastDeviceInterfaceIDFromDisplayName;
}

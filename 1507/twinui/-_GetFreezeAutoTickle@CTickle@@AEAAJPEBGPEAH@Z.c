/*
 * XREFs of ?_GetFreezeAutoTickle@CTickle@@AEAAJPEBGPEAH@Z @ 0x1802F1084
 * Callers:
 *     ?_OnAutoAnimateTiles_DelayedNotificationEnumCallback@CTickle@@AEAA_NIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@0@Z @ 0x1802F14BC (-_OnAutoAnimateTiles_DelayedNotificationEnumCallback@CTickle@@AEAA_NIPEAV-$CCoSimpleArray@I$0PPP.c)
 *     ?_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV2@1@Z @ 0x1802F1680 (-_OnAutoAnimateTiles_EnumCallback@CTickle@@AEAA_NIIAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTickle::_GetFreezeAutoTickle(CTickle *this, const unsigned __int16 *a2, int *a3)
{
  int v5; // ebx
  __int64 (__fastcall *v6)(__int64, const GUID *, __int64 *); // rbx
  int v7; // eax
  __int64 v8; // rdi
  CTickle *v10; // [rsp+50h] [rbp+30h] BYREF
  __int64 v11; // [rsp+60h] [rbp+40h] BYREF
  __int64 v12; // [rsp+68h] [rbp+48h] BYREF

  v10 = this;
  *a3 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v11);
  v11 = 0LL;
  v5 = -2147418113;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v6 = **(__int64 (__fastcall ***)(__int64, const GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
    if ( v6 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      v7 = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             (__int64)CTileCacheManager::s_pCacheManager,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v11);
    else
      v7 = v6((__int64)CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v11);
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    v12 = 0LL;
    v8 = v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 88LL))(v8, &v12);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, CTickle **))(*(_QWORD *)v12 + 80LL))(
             v12,
             a2,
             &v10);
      if ( v5 < 0 )
      {
        if ( v5 == -2147319765 )
          v5 = 1;
      }
      else
      {
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v12 + 304LL))(v12, (unsigned int)v10, a3);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v11);
  return (unsigned int)v5;
}

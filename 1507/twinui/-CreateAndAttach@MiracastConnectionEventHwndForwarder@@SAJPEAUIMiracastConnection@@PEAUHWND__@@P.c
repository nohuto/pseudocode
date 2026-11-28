/*
 * XREFs of ?CreateAndAttach@MiracastConnectionEventHwndForwarder@@SAJPEAUIMiracastConnection@@PEAUHWND__@@PEAPEAUIMiracastConnectionEventHwndForwarder@@@Z @ 0x180481ABC
 * Callers:
 *     ?ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z @ 0x1804818D0 (-ConnectUI@ProjectCharmSession@@UEAAJPEAUHWND__@@@Z.c)
 *     ?StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z @ 0x180482BA0 (-StartNewConnection@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnectionEventHwndForwarder@@@Z @ 0x1804811C0 (--$MakeAndInitialize@VMiracastConnectionEventHwndForwarder@@V1@@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ @ 0x1804827E0 (-Shutdown@MiracastConnectionEventHwndForwarder@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804E330C (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall MiracastConnectionEventHwndForwarder::CreateAndAttach(
        struct IMiracastConnection *a1,
        struct IMiracastConnection *a2,
        struct IMiracastConnectionEventHwndForwarder **a3)
{
  struct IMiracastConnectionEventHwndForwarder *v4; // r14
  int v7; // edi
  struct IMiracastConnection **v8; // rbp
  __int64 v10[7]; // [rsp+20h] [rbp-38h] BYREF
  char v11; // [rsp+70h] [rbp+18h] BYREF
  struct IMiracastConnection **v12; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0LL;
  v12 = 0LL;
  *a3 = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v12);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnectionEventHwndForwarder,MiracastConnectionEventHwndForwarder>((MiracastConnectionEventHwndForwarder **)&v12);
  if ( v7 >= 0 )
  {
    v8 = v12;
    if ( v12[6] != a1 )
    {
      v10[0] = (__int64)a1;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v10);
      v10[0] = (__int64)v8[6];
      v8[6] = a1;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
    }
    v8[12] = a2;
    v7 = (*(__int64 (__fastcall **)(struct IMiracastConnection *, struct IMiracastConnection **, struct IMiracastConnection **, char *))(*(_QWORD *)v8[6] + 32LL))(
           v8[6],
           v8,
           v8 + 13,
           &v11);
    if ( v7 >= 0 )
    {
      v12 = 0LL;
      if ( v8 )
        v4 = (struct IMiracastConnectionEventHwndForwarder *)(v8 + 1);
      *a3 = v4;
    }
    else
    {
      MiracastConnectionEventHwndForwarder::Shutdown((MiracastConnectionEventHwndForwarder *)(v8 + 1));
    }
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease(&v12);
  return (unsigned int)v7;
}

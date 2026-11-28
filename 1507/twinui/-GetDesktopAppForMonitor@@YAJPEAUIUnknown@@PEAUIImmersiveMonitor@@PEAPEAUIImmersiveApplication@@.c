/*
 * XREFs of ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x180050C70
 * Callers:
 *     ?GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180050BA4 (-GetDesktopAppForMonitor@@YAJPEAUIUnknown@@PEAUHMONITOR__@@PEAPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall GetDesktopAppForMonitor(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  HRESULT v6; // esi
  void *v7; // rdi
  unsigned int v9; // r14d
  __int64 v10; // rdi
  struct IImmersiveApplication *v11; // rdi
  struct IImmersiveApplication *v12; // rax
  struct IImmersiveApplication *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  v6 = IUnknown_QueryService(
         punk,
         &IID_IImmersiveApplicationArrayService,
         &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
         &ppvOut);
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v7 = ppvOut;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
    v6 = (*(__int64 (__fastcall **)(void *, const WCHAR *, __int64 *))(*(_QWORD *)v7 + 40LL))(
           v7,
           L"Microsoft.Windows.Desktop",
           &v15);
    if ( v6 >= 0 )
    {
      v6 = -2147023728;
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 24LL))(v15, &v17);
      v9 = 0;
      if ( v17 )
      {
        while ( 1 )
        {
          v13 = 0LL;
          v14 = 0LL;
          v10 = v15;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 v9,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v13) >= 0 )
          {
            v11 = v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)v11 + 232LL))(v11, &v14) >= 0
              && (*(int (__fastcall **)(struct IImmersiveMonitor *, __int64, int *))(*(_QWORD *)a2 + 96LL))(
                   a2,
                   v14,
                   &v18) >= 0
              && v18 )
            {
              break;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
          if ( ++v9 >= v17 )
            goto LABEL_3;
        }
        v12 = v13;
        v13 = 0LL;
        v6 = 0;
        *a3 = v12;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v13);
      }
    }
LABEL_3:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v15);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return (unsigned int)v6;
}

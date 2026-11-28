/*
 * XREFs of ?OnDesktopVisibilityChanged@CBackstackManager@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x180040860
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z @ 0x180040530 (-_UpdateAppTimestamp@CBackstackManager@@AEAAJPEAUIImmersiveApplication@@_N@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CBackstackManager::OnDesktopVisibilityChanged(
        CBackstackManager *this,
        struct IImmersiveMonitor *a2,
        int a3)
{
  __int64 v6; // rdi
  int updated; // esi
  unsigned int i; // r14d
  __int64 v10; // rdi
  struct IImmersiveApplication *v11; // rdi
  const struct _FILETIME *v12; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-10h] BYREF
  struct IImmersiveApplication *v14; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+50h] BYREF
  __int64 v16; // [rsp+88h] [rbp+58h] BYREF

  if ( a3 )
    *((_BYTE *)this + 60) = 1;
  v6 = *((_QWORD *)this + 3);
  updated = -2147467259;
  if ( v6 )
  {
    v13[0] = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v13);
    updated = (*(__int64 (__fastcall **)(__int64, const WCHAR *, _QWORD *))(*(_QWORD *)v6 + 40LL))(
                v6,
                L"Microsoft.Windows.Desktop",
                v13);
    if ( updated >= 0 )
    {
      updated = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v13[0] + 24LL))(v13[0], &v15);
      if ( updated >= 0 )
      {
        for ( i = 0; i < v15; ++i )
        {
          v14 = 0LL;
          v10 = v13[0];
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v10 + 32LL))(
                 v10,
                 i,
                 &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                 &v14) >= 0 )
          {
            v16 = 0LL;
            v11 = v14;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
            if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)v11 + 232LL))(v11, &v16) >= 0
              && (unsigned int)SHIsSameObject(a2, v16) )
            {
              LOBYTE(v12) = a3 != 0;
              updated = CBackstackManager::_UpdateAppTimestamp((CBackstackManager *)((char *)this - 88), v14, v12);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
              break;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v14);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v13);
  }
  return (unsigned int)updated;
}

/*
 * XREFs of ?UnAdvise@CTileNotifications@@UEAAJXZ @ 0x18033DAF0
 * Callers:
 *     <none>
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotifications::UnAdvise(CTileNotifications *this)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // eax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 6);
  v2 = *((_QWORD *)this + 7);
  v3 = 0;
  if ( v2 )
  {
    v4 = *((_DWORD *)this + 23);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 7), v4);
      *((_DWORD *)this + 23) = 0;
      v3 = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_CloseSession, v3);
    }
  }
  return v3;
}

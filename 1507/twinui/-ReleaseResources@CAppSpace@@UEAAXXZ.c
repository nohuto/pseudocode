/*
 * XREFs of ?ReleaseResources@CAppSpace@@UEAAXXZ @ 0x1803151A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAppSpace::ReleaseResources(CAppSpace *this)
{
  unsigned __int64 v1; // r14
  unsigned __int64 v2; // rbp
  __int64 v4; // rbx
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 8);
  v2 = 0LL;
  for ( *((_BYTE *)this + 156) = 1; v2 < v1; ++v2 )
  {
    v5 = 0LL;
    v4 = *((_QWORD *)this + 7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
    if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(v4 + 8 * v2))(
           *(_QWORD *)(v4 + 8 * v2),
           &GUID_d79cffb5_03af_48a8_982d_74eb9d699c73,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
}

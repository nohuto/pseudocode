/*
 * XREFs of ?DetermineFrameDimensions@@YAJPEAUIMFSourceReader@@PEAJ1PEAPEAUIMFMediaType@@@Z @ 0x180536B70
 * Callers:
 *     ?_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ @ 0x18053644C (-_ThreadProc@CLowResourceVideoPlayer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall DetermineFrameDimensions(struct IMFSourceReader *a1, int *a2, int *a3, struct IMFMediaType **a4)
{
  int v7; // ebx
  int v8; // eax
  int v9; // r8d
  unsigned __int64 v10; // rcx
  unsigned __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  *a2 = 0;
  *a3 = 0;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v7 = ((__int64 (__fastcall *)(struct IMFSourceReader *, __int64, __int64 *))a1->lpVtbl->GetCurrentMediaType)(
         a1,
         4294967292LL,
         &v13);
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, const GUID *, unsigned __int64 *))(*(_QWORD *)v13 + 64LL))(
           v13,
           &MF_MT_FRAME_SIZE,
           &v12);
    v7 = v8;
    if ( v8 < 0 )
    {
      v9 = v13;
      LODWORD(v10) = v13;
    }
    else
    {
      v9 = v12;
      v10 = HIDWORD(v12);
    }
    if ( v8 >= 0 )
    {
      if ( (v10 & 0xF) != 0 )
        LODWORD(v10) = 16 - (v10 & 0xF) + v10;
      *a2 = v10;
      *a3 = v9;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v7;
}

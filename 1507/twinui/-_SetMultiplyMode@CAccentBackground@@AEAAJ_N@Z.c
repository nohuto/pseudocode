/*
 * XREFs of ?_SetMultiplyMode@CAccentBackground@@AEAAJ_N@Z @ 0x18029A834
 * Callers:
 *     ?_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z @ 0x180299984 (-_AddVisualSceneToDCompTree@CAccentBackground@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180297BAC (--$As@UIDCompositionVisual2@@@-$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

__int64 __fastcall CAccentBackground::_SetMultiplyMode(CAccentBackground *this)
{
  int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v1 = Microsoft::WRL::ComPtr<IDCompositionVisual>::As<IDCompositionVisual2>((_QWORD *)this + 39, &v3);
  if ( v1 >= 0 )
    v1 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 160LL))(v3, 1LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  return (unsigned int)v1;
}

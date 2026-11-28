/*
 * XREFs of ?_InitializeStateVariables@CZoomTileElement@@AEAAX_N@Z @ 0x1803630E0
 * Callers:
 *     ??0CZoomTileElement@@QEAA@XZ @ 0x180362480 (--0CZoomTileElement@@QEAA@XZ.c)
 *     ?ReleaseReusableElement@CZoomTileElement@@UEAAJXZ @ 0x180362BC0 (-ReleaseReusableElement@CZoomTileElement@@UEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeStateVariables@CLogoElement@@QEAAX_N@Z @ 0x18035E6BC (-InitializeStateVariables@CLogoElement@@QEAAX_N@Z.c)
 */

void __fastcall CZoomTileElement::_InitializeStateVariables(CZoomTileElement *this, char a2)
{
  CLogoElement *v3; // rcx

  *((_DWORD *)this + 80) = 1;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  if ( a2 )
  {
    *((_DWORD *)this + 81) = 0;
    *((_DWORD *)this + 82) = 100;
  }
  *((_BYTE *)this + 348) = 0;
  if ( !a2 )
  {
    v3 = (CLogoElement *)*((_QWORD *)this + 34);
    if ( v3 )
      CLogoElement::InitializeStateVariables(v3, 0);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 280);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
}

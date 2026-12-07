/*
 * XREFs of ?HrCreateBitmapFromWICBitmapSource@@YAJPEAUIWICBitmapSource@@PEAPEAVIBitmapSource@@@Z
 * Callers:
 *     ?CreateScaledLock@CSecondaryD2DBitmap@@IEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@PEAPEAVIBitmapLock@@@Z
 *     ?EnsureUncompressedBitmap@CCompressedSourceBitmap@@IEAAJXZ
 *     ?RotateShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@W4DXGI_MODE_ROTATION@@@Z
 *     ?ScaleShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@AEBUD2D_SIZE_U@@@Z
 * Callees:
 *     ?Create@CWICBitmapWrapper@@SAJPEAUIWICBitmapSource@@PEAPEAVID2DBitmapCacheSource@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HrCreateBitmapFromWICBitmapSource(struct IWICBitmapSource *a1, struct IBitmapSource **a2)
{
  signed __int32 v3; // eax
  struct ID2DBitmapCacheSource *v4; // rbx
  unsigned __int32 v5; // edi
  signed __int32 v6; // eax
  struct ID2DBitmapCacheSource *v8; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = CWICBitmapWrapper::Create(a1, &v8);
  v4 = v8;
  v5 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v3, 0x4Fu, 0LL);
  }
  else
  {
    v6 = (**(__int64 (__fastcall ***)(struct ID2DBitmapCacheSource *, GUID *, struct IBitmapSource **))v8)(
           v8,
           &GUID_d82bbf04_48b7_4100_86b5_a6e5bb0e3213,
           a2);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x51u, 0LL);
    }
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(struct ID2DBitmapCacheSource *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}

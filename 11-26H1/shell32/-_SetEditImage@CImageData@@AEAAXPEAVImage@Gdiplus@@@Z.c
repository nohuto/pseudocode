/*
 * XREFs of ?_SetEditImage@CImageData@@AEAAXPEAVImage@Gdiplus@@@Z @ 0x180268FFC
 * Callers:
 *     ?Rotate@CImageData@@UEAAJK@Z @ 0x180268EB0 (-Rotate@CImageData@@UEAAJK@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802708F0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x180456240 (-ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImageData::_SetEditImage(CImageData *this, struct Image *a2)
{
  void (__fastcall ***v4)(_QWORD, __int64); // rcx

  v4 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v4 )
    (**v4)(v4, 1LL);
  *((_QWORD *)this + 14) = a2;
}

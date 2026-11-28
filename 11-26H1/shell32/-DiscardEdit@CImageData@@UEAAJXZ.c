/*
 * XREFs of ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1804559A0
 * Callers:
 *     ?NextPage@CImageData@@UEAAJXZ @ 0x1804560C0 (-NextPage@CImageData@@UEAAJXZ.c)
 *     ?PrevPage@CImageData@@UEAAJXZ @ 0x180456110 (-PrevPage@CImageData@@UEAAJXZ.c)
 *     ?ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z @ 0x180456240 (-ReplaceFrame@CImageData@@UEAAJPEAVImage@Gdiplus@@@Z.c)
 *     ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1804562B0 (-Save@CImageData@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CImageData@@UEAAJPEBGH@Z @ 0x180456300 (-Save@CImageData@@UEAAJPEBGH@Z.c)
 *     ?SelectPage@CImageData@@UEAAJK@Z @ 0x180456560 (-SelectPage@CImageData@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImageData::DiscardEdit(CImageData *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 14);
  if ( v2 )
  {
    (**v2)(v2, 1LL);
    *((_QWORD *)this + 14) = 0LL;
  }
  *((_QWORD *)this + 15) = 0LL;
  return 0LL;
}

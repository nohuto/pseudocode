/*
 * XREFs of ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z @ 0x1802DE430
 * Callers:
 *     ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x1802DE5B0 (-Load@CImageData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x1800EE720 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 */

__int64 __fastcall CImageData::Initialize(CImageData *this, IUnknown *a2)
{
  IUnknown **v5; // rax
  struct CDecodeStream *v6; // rbx

  if ( *((_DWORD *)this + 14) )
    return 2147680512LL;
  v5 = (IUnknown **)DirectUI::HAllocAndZero((DirectUI *)0x238);
  v6 = (struct CDecodeStream *)v5;
  if ( v5 )
  {
    *v5 = (IUnknown *)&CDecodeStream::`vftable';
    v5[2] = (IUnknown *)((char *)this - 24);
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 140) = 1;
    IUnknown_Set(v5 + 1, a2);
  }
  else
  {
    v6 = 0LL;
  }
  return CImageData::_SetDecodeStream((CImageData *)((char *)this - 24), v6);
}

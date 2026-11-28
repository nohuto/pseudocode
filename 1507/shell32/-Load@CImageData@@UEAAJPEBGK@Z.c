/*
 * XREFs of ?Load@CImageData@@UEAAJPEBGK@Z @ 0x1800EE9E0
 * Callers:
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x1800EE4E0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x1800EE720 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 */

__int64 __fastcall CImageData::Load(CImageData *this, char *a2)
{
  char *v4; // rax
  struct CDecodeStream *v5; // rbx

  if ( *((_DWORD *)this + 18) )
    return 2147680512LL;
  if ( !*(_WORD *)a2 )
    return 2147942487LL;
  v4 = (char *)DirectUI::HAllocAndZero((DirectUI *)0x238);
  v5 = (struct CDecodeStream *)v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CDecodeStream::`vftable';
    *((_QWORD *)v4 + 2) = (char *)this - 8;
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 140) = 1;
    StringCchCopyW(v4 + 40, 260LL, a2);
  }
  else
  {
    v5 = 0LL;
  }
  return CImageData::_SetDecodeStream((CImageData *)((char *)this - 8), v5);
}

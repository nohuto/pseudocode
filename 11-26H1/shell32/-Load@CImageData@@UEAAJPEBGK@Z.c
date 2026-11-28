/*
 * XREFs of ?Load@CImageData@@UEAAJPEBGK@Z @ 0x18019BDD0
 * Callers:
 *     <none>
 * Callees:
 *     StringCopyWorkerW @ 0x18002C130 (StringCopyWorkerW.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x18019BE70 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 */

__int64 __fastcall CImageData::Load(CImageData *this, const unsigned __int16 *a2)
{
  CImageData *v3; // rdi
  LPVOID v4; // rax
  size_t *v5; // r8
  struct CDecodeStream *v6; // r11
  size_t v8; // [rsp+20h] [rbp-18h]

  if ( *((_DWORD *)this + 18) )
    return 2147680512LL;
  if ( !*a2 )
    return 2147942487LL;
  v3 = (CImageData *)((char *)this - 8);
  v4 = operator new(0x238uLL);
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CDecodeStream::`vftable';
    *((_QWORD *)v4 + 2) = v3;
    *((_DWORD *)v4 + 6) = 1;
    *((_DWORD *)v4 + 140) = 1;
    StringCopyWorkerW((STRSAFE_LPWSTR)v4 + 20, 0x104uLL, v5, a2, v8);
  }
  else
  {
    v6 = 0LL;
  }
  return CImageData::_SetDecodeStream(v3, v6);
}

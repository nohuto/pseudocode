/*
 * XREFs of ?_SuspendStream@CImageData@@AEAAJXZ @ 0x180118194
 * Callers:
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x180117880 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180117B50 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802708F0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180456D58 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x180456F38 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::_SuspendStream(CImageData *this)
{
  CDecodeStream *v1; // rcx
  __int64 result; // rax

  v1 = (CDecodeStream *)*((_QWORD *)this + 9);
  result = 0LL;
  if ( v1 )
    return CDecodeStream::Suspend(v1);
  return result;
}

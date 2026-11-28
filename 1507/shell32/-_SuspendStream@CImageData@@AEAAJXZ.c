/*
 * XREFs of ?_SuspendStream@CImageData@@AEAAJXZ @ 0x1800EE9A4
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1800EE7C0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z @ 0x1802DDC00 (-Draw@CImageData@@UEAAJPEAUHDC__@@PEAUtagRECT@@1@Z.c)
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1802DECC0 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x1802DF724 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1802DF8C8 (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?Suspend@CDecodeStream@@QEAAJXZ @ 0x1800EEE68 (-Suspend@CDecodeStream@@QEAAJXZ.c)
 */

int __fastcall CImageData::_SuspendStream(CImageData *this)
{
  CDecodeStream *v1; // rcx
  int result; // eax

  v1 = (CDecodeStream *)*((_QWORD *)this + 9);
  result = 0;
  if ( v1 )
    return CDecodeStream::Suspend(v1);
  return result;
}

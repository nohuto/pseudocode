/*
 * XREFs of ?GetLogoBitmap@CTileRenderingData@@UEAAJPEAPEAUISharedBitmap@@@Z @ 0x180336020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRenderingData::GetLogoBitmap(CTileRenderingData *this, struct ISharedBitmap **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147483658LL;
  if ( *((_QWORD *)this + 21) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct ISharedBitmap **))this + 21))(
             *((_QWORD *)this + 21),
             &GUID_091162a4_bc96_411f_aae8_c5122cd03363,
             a2);
  return result;
}

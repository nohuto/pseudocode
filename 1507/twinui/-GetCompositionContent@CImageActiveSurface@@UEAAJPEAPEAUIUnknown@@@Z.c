/*
 * XREFs of ?GetCompositionContent@CImageActiveSurface@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180563020
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImageActiveSurface::GetCompositionContent(CImageActiveSurface *this, struct IUnknown **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))this + 8))(
           *((_QWORD *)this + 8),
           &GUID_00000000_0000_0000_c000_000000000046,
           a2);
}

/*
 * XREFs of ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x18008DAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::GetClippingVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompositionVisual **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDCompositionVisual **))this + 14))(
           *((_QWORD *)this + 14),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           a2);
}

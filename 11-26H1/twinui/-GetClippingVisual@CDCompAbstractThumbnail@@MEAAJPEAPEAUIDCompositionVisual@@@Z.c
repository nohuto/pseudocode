/*
 * XREFs of ?GetClippingVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual@@@Z @ 0x1800A7970
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::GetClippingVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompositionVisual **a2)
{
  return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IDCompositionVisual **))this + 15))(
           *((_QWORD *)this + 15),
           &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3,
           a2);
}

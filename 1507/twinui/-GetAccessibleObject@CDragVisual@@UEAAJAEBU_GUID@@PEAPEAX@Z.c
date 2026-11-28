/*
 * XREFs of ?GetAccessibleObject@CDragVisual@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804DB0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CDragVisual::GetAccessibleObject(CDragVisual *this, const struct _GUID *a2, void **a3)
{
  if ( *((_QWORD *)this + 9) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 9))(
             *((_QWORD *)this + 9),
             a2,
             a3);
  else
    return 2147943568LL;
}

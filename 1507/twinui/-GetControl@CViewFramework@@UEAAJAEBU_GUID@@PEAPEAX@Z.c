/*
 * XREFs of ?GetControl@CViewFramework@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18027AB90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CViewFramework::GetControl(CViewFramework *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 8))(
           *((_QWORD *)this + 8),
           a2,
           a3);
}

/*
 * XREFs of ?GetView@CAppLayoutOperationItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180575FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutOperationItem::GetView(CAppLayoutOperationItem *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147943568LL;
  if ( *((_QWORD *)this + 2) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 2))(
             *((_QWORD *)this + 2),
             a2,
             a3);
  return result;
}

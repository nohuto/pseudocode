/*
 * XREFs of ?GetView@CAppLayoutItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805754E0
 * Callers:
 *     ?GetView@CAppLayoutItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180160FD0 (-GetView@CAppLayoutItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutItem::GetView(CAppLayoutItem *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147943568LL;
  if ( *((_QWORD *)this + 4) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 4))(
             *((_QWORD *)this + 4),
             a2,
             a3);
  return result;
}

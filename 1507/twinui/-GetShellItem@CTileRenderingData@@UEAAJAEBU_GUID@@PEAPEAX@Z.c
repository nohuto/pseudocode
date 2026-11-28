/*
 * XREFs of ?GetShellItem@CTileRenderingData@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180336080
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileRenderingData::GetShellItem(CTileRenderingData *this, const struct _GUID *a2, void **a3)
{
  __int64 result; // rax

  *a3 = 0LL;
  result = 2147500037LL;
  if ( *((_QWORD *)this + 6) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 6))(
             *((_QWORD *)this + 6),
             a2,
             a3);
  return result;
}

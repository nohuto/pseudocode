/*
 * XREFs of ?GetContact@CPersistContact2@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D30A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPersistContact2::GetContact(CPersistContact2 *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( *((_QWORD *)this + 3) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 3))(
             *((_QWORD *)this + 3),
             a2,
             a3);
  else
    return 2147500037LL;
}

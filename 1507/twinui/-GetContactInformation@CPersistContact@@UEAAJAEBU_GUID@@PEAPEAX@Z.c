/*
 * XREFs of ?GetContactInformation@CPersistContact@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803D3110
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPersistContact::GetContactInformation(CPersistContact *this, const struct _GUID *a2, void **a3)
{
  *a3 = 0LL;
  if ( *((_QWORD *)this + 5) )
    return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 5))(
             *((_QWORD *)this + 5),
             a2,
             a3);
  else
    return 2147500037LL;
}

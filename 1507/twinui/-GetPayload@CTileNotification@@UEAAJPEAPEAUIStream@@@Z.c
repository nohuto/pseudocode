/*
 * XREFs of ?GetPayload@CTileNotification@@UEAAJPEAPEAUIStream@@@Z @ 0x18033FE90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileNotification::GetPayload(CTileNotification *this, struct IStream **a2)
{
  *a2 = 0LL;
  if ( *((_QWORD *)this + 3) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IStream **))this + 3))(
             *((_QWORD *)this + 3),
             &GUID_0000000c_0000_0000_c000_000000000046,
             a2);
  else
    return 2147500037LL;
}

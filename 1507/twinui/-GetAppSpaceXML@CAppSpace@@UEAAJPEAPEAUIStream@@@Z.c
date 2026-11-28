/*
 * XREFs of ?GetAppSpaceXML@CAppSpace@@UEAAJPEAPEAUIStream@@@Z @ 0x180314900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppSpace::GetAppSpaceXML(CAppSpace *this, struct IStream **a2)
{
  __int64 result; // rax

  *a2 = 0LL;
  result = 2147500034LL;
  if ( *((_QWORD *)this + 12) )
    return (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IStream **))this + 12))(
             *((_QWORD *)this + 12),
             &GUID_0000000c_0000_0000_c000_000000000046,
             a2);
  return result;
}

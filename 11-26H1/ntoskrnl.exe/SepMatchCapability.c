/*
 * XREFs of SepMatchCapability
 * Callers:
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     RtlSidHashLookup
 */

PSID_AND_ATTRIBUTES __fastcall SepMatchCapability(
        __int64 a1,
        int a2,
        void *a3,
        int a4,
        _SID_AND_ATTRIBUTES *a5,
        _DWORD *a6)
{
  PSID_AND_ATTRIBUTES result; // rax

  result = RtlSidHashLookup((PSID_AND_ATTRIBUTES_HASH)(a1 + 808), a3);
  if ( result )
  {
    result = (PSID_AND_ATTRIBUTES)result->Attributes;
    if ( ((unsigned __int8)result & 4) != 0 )
    {
      *a6 |= a4 & a2;
      result = a5;
      LOBYTE(a5->Sid) = 1;
    }
  }
  return result;
}

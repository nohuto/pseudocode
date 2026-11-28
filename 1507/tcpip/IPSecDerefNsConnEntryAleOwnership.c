/*
 * XREFs of IPSecDerefNsConnEntryAleOwnership @ 0x1C020007C
 * Callers:
 *     IpSecAleDestroyExtensibleContext @ 0x1C0172AC0 (IpSecAleDestroyExtensibleContext.c)
 * Callees:
 *     ReferenceRemove @ 0x1C00B5030 (ReferenceRemove.c)
 *     IPSecDeleteNsConnEntry @ 0x1C0173930 (IPSecDeleteNsConnEntry.c)
 */

__int64 __fastcall IPSecDerefNsConnEntryAleOwnership(__int64 a1)
{
  __int64 result; // rax
  __int64 *v3; // rcx

  result = ReferenceRemove(a1, (volatile signed __int32 *)(*(_QWORD *)a1 + 84LL));
  if ( !(_DWORD)result )
  {
    result = IPSecDeleteNsConnEntry(*v3);
    *(_QWORD *)a1 = 0LL;
  }
  return result;
}

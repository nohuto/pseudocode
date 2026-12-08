/*
 * XREFs of RtlpGetContextFlagsLocation
 * Callers:
 *     RtlCopyContext
 *     RtlWow64GetCpuAreaInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpGetContextFlagsLocation(PCONTEXT a1, int a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = (__int64)a1;
  if ( (a2 & 0x10000) == 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      return (__int64)&a1->ContextFlags;
    }
    else if ( (a2 & 0x200000) == 0 )
    {
      v3 = 0LL;
      if ( (a2 & 0x400000) != 0 )
      {
        return result;
      }
      return v3;
    }
  }
  return result;
}

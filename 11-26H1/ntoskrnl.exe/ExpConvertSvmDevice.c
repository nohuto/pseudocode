/*
 * XREFs of ExpConvertSvmDevice
 * Callers:
 *     ExpShareAddressSpaceWithDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExpConvertSvmDevice(__int64 a1, _QWORD *a2, char a3)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v7 = 0;
  if ( !a2[9] )
  {
    return 3221225659LL;
  }
  result = guard_dispatch_icall_no_overrides(a2[6], &v7);
  if ( (int)result >= 0 )
  {
    if ( (v7 & 1) != 0 && (v7 & 2) != 0 && (v7 & 4) != 0 && 1 << (v7 >> 3) >= (unsigned int)ExpSvmAgents )
    {
      if ( a3 && (v7 & 0x200) == 0 )
      {
        return 3221225659LL;
      }
      _InterlockedAdd(&ExTbFlushActive, 1u);
      result = guard_dispatch_icall_no_overrides(a1, a2[21], a2[3], &v7, &v8);
      if ( (int)result < 0 )
      {
        _InterlockedDecrement(&ExTbFlushActive);
      }
    }
    else
    {
      return 3221225711LL;
    }
  }
  return result;
}

/*
 * XREFs of InetInspectReferenceEndpoint @ 0x1400ADAD0
 * Callers:
 *     AleDuplicateDeactivateNotifyContext @ 0x1400AD4E0 (AleDuplicateDeactivateNotifyContext.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400AD8E0 (WfpAleAcquireStackEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetInspectReferenceEndpoint(volatile signed __int64 *a1, int a2)
{
  __int64 result; // rax

  switch ( a2 )
  {
    case 2:
      result = _InterlockedIncrement64(a1 + 3);
      if ( result <= 1 )
        goto LABEL_11;
      break;
    case 3:
      result = _InterlockedIncrement64(a1 + 1);
      if ( result > 1 )
        return result;
LABEL_11:
      __fastfail(0xEu);
    case 4:
      result = _InterlockedIncrement64(a1 + 2);
      if ( result <= 1 )
        goto LABEL_11;
      break;
    case 5:
      _InterlockedIncrement((volatile signed __int32 *)a1 + 4);
      break;
  }
  return result;
}

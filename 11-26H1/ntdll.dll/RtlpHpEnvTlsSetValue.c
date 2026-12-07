/*
 * XREFs of RtlpHpEnvTlsSetValue
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextLockUnlock
 *     RtlpHpLfhContextPrivateHeatMapCreate
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhThreadDataClear
 *     RtlpHpLfhThreadDataInitializeSet
 * Callees:
 *     RtlpHpEnvFlsSetValue
 *     RtlTlsSetValue
 */

__int64 __fastcall RtlpHpEnvTlsSetValue(unsigned int a1, void *a2)
{
  unsigned __int16 v3; // si
  int v4; // ebx
  __int64 result; // rax

  v3 = a1;
  if ( ((__int64)NtCurrentTeb()->HeapFlsData & 1) != 0 )
  {
    return 3221225547LL;
  }
  v4 = HIWORD(a1);
  result = RtlpHpEnvFlsSetValue(HIWORD(a1), (__int64)a2);
  if ( (int)result >= 0 )
  {
    if ( RtlTlsSetValue(v3, a2) < 0 )
    {
      if ( (int)RtlpHpEnvFlsSetValue(v4, 0LL) < 0 )
      {
        NT_ASSERT("(((NTSTATUS)(Status)) >= 0)");
      }
      return 3221225495LL;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}

/*
 * XREFs of RtlpHpLfhContextEnable
 * Callers:
 *     LdrpInitializeProcessHeap
 *     RtlpHpHeapCreate
 * Callees:
 *     RtlpHpEnvTlsAlloc
 *     RtlpHpLfhContextUpdateConfig
 */

__int64 __fastcall RtlpHpLfhContextEnable(__int64 a1, unsigned int *a2)
{
  unsigned int v4; // r10d
  int v6; // eax

  if ( (RtlpHpLfhPerfFlags & 0x10000) != 0 )
  {
    return 0;
  }
  else
  {
    v6 = RtlpHpEnvTlsAlloc(a1, a1);
    if ( v6 )
    {
      *(_DWORD *)(a1 + 76) = v6;
      RtlpHpLfhContextUpdateConfig(a1, a2);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v4;
}

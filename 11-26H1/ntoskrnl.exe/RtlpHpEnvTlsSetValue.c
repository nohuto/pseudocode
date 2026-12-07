/*
 * XREFs of RtlpHpEnvTlsSetValue
 * Callers:
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhThreadDataInitializeSet
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpEnvTlsSetValue(unsigned int a1, __int64 a2)
{
  unsigned int v2; // r8d
  unsigned __int64 v3; // rax
  unsigned int v4; // ecx

  v2 = (a1 >> 13) & 0x3FFFF;
  v3 = (unsigned __int64)a1 >> 4;
  _BitScanReverse(&v4, v2);
  *(_QWORD *)(*(_QWORD *)(*((_QWORD *)KeGetCurrentPrcb()->ExSaPageArray + v4 - 2) + 8LL * (v2 ^ (1 << v4)) + 8)
            + 8 * (v3 & 0x1FF)) = a2;
  return 0LL;
}

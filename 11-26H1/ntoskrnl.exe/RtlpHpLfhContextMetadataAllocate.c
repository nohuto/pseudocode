/*
 * XREFs of RtlpHpLfhContextMetadataAllocate
 * Callers:
 *     RtlpHpLfhContextSlotAllocate
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhSlotAllocateSlow
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlpHpLfhContextLockExtension
 *     RtlpHpLfhContextUnlockExtension
 */

__int64 __fastcall RtlpHpLfhContextMetadataAllocate(__int64 *a1, int a2)
{
  __int64 v2; // rbp
  bool v4; // zf
  __int64 v5; // rbx
  char v7; // al
  _DWORD v8[14]; // [rsp+20h] [rbp-38h]

  v2 = a2;
  v8[0] = 256;
  v8[1] = 256;
  v4 = a1[a2 + 17] == 0;
  v8[2] = ((((unsigned int)RtlpHpLfhPerfFlags >> 7) & 1) << 6) + 64;
  if ( v4 )
  {
    return guard_dispatch_icall_no_overrides(*a1, (unsigned int)v8[v2]);
  }
  v7 = RtlpHpLfhContextLockExtension((__int64)a1);
  v5 = a1[v2 + 17];
  if ( v5 )
  {
    a1[v2 + 17] = *(_QWORD *)v5;
  }
  if ( (_DWORD)v2 == 1 && v5 )
  {
    if ( (__int64 *)v5 == a1 + 24 )
    {
      __int2c();
    }
    if ( *(_BYTE *)(v5 + 250) != 1 )
    {
      __int2c();
    }
    *(_BYTE *)(v5 + 250) = 0;
  }
  RtlpHpLfhContextUnlockExtension((__int64)a1, v7);
  if ( !v5 )
  {
    return guard_dispatch_icall_no_overrides(*a1, (unsigned int)v8[v2]);
  }
  return v5;
}

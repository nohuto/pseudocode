/*
 * XREFs of RtlpProtectBlock
 * Callers:
 *     RtlpSubSegmentDebugInitialize
 * Callees:
 *     ZwProtectVirtualMemory
 */

void __fastcall RtlpProtectBlock(__int64 a1, __int64 a2)
{
  void *v2; // rax
  ULONG OldProtection; // [rsp+40h] [rbp+10h] BYREF
  ULONG_PTR RegionSize; // [rsp+50h] [rbp+20h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp+28h] BYREF

  if ( (*(_BYTE *)(a1 + 38) & 1) != 0 )
  {
    v2 = (void *)(a2 + 16 + 16LL * *(unsigned __int16 *)(a1 + 36));
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 38) & 2) == 0 )
    {
      return;
    }
    v2 = (void *)(a2 - 4096);
  }
  BaseAddress = v2;
  OldProtection = 0;
  RegionSize = 4096LL;
  ZwProtectVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u, &OldProtection);
}

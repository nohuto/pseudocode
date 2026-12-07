/*
 * XREFs of HalpHpetInitialize
 * Callers:
 *     <none>
 * Callees:
 *     HalMapIoSpace
 */

__int64 __fastcall HalpHpetInitialize(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  int v4; // eax
  unsigned int v5; // eax
  signed __int32 v6[10]; // [rsp+0h] [rbp-28h] BYREF

  v1 = HalpHpetBaseAddress;
  if ( !HalpHpetBaseAddress )
  {
    HalpHpetBaseAddress = (__int64)HalMapIoSpace(HalpHpetPhysicalAddress, 0x400uLL, MmNonCached);
    v1 = HalpHpetBaseAddress;
    if ( !HalpHpetBaseAddress )
    {
      return 3221225473LL;
    }
  }
  v4 = *(_DWORD *)(v1 + 16);
  if ( HalpHpetLegacyInterrupts )
  {
    v5 = v4 | 3;
  }
  else
  {
    v5 = v4 & 0xFFFFFFFC | 1;
  }
  *(_DWORD *)(v1 + 16) = v5;
  _InterlockedOr(v6, 0);
  *(_DWORD *)(v1 + 16) = v5;
  _InterlockedOr(v6, 0);
  result = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  return result;
}

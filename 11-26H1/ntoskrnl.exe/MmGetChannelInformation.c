/*
 * XREFs of MmGetChannelInformation
 * Callers:
 *     ExpQueryChannelInformation
 *     ExpQueryNumaAvailableMemory
 *     KiPopulateNodeInformation
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     memmove
 *     MiGetChannelInformation
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MmGetChannelInformation(unsigned __int16 a1, unsigned int a2, _QWORD *a3, size_t *a4)
{
  size_t v6; // rbx
  __int64 v7; // rcx
  int CurrentProcessorColor; // eax
  PVOID PoolMm; // rax
  size_t Size[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE Src[80]; // [rsp+30h] [rbp-78h] BYREF

  Size[0] = 0LL;
  if ( a2 >= (unsigned __int16)KeNumberNodes )
  {
    return 3221225711LL;
  }
  MiGetChannelInformation(*((_QWORD *)qword_140E2EF88 + a1), a2, (__int64)Src, Size, Size[0]);
  v6 = Size[0];
  *a4 = Size[0];
  CurrentProcessorColor = MmGetCurrentProcessorColor(v7);
  PoolMm = ExAllocatePoolMm(64LL, v6, 1750101325LL, CurrentProcessorColor | 0x80000000);
  *a3 = PoolMm;
  if ( !PoolMm )
  {
    return 3221225626LL;
  }
  memmove(PoolMm, Src, v6);
  return 0LL;
}

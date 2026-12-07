/*
 * XREFs of RtlInitializeCompression
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExInitializeNPagedLookasideListInternal
 */

__int64 RtlInitializeCompression()
{
  int v0; // r8d
  __int64 result; // rax

  ExInitializeNPagedLookasideListInternal(
    (unsigned __int64)&RtlLznt1DecompressChunkLookaside,
    0LL,
    0LL,
    512,
    88,
    1667529324,
    0,
    0);
  v0 = 1;
  _RAX = 1LL;
  __asm { cpuid }
  result = _RCX & 0x200;
  x86_cpu_enable_ssse3 = _RCX & 0x200;
  if ( (_RDX & 0x4000000) == 0 || (_RCX & 0x100000) == 0 || (_RCX & 2) == 0 )
  {
    v0 = 0;
  }
  x86_cpu_enable_simd = v0;
  return result;
}

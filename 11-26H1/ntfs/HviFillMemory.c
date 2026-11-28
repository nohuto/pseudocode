/*
 * XREFs of HviFillMemory @ 0x140059B80
 * Callers:
 *     NtfsFillIrpBuffer @ 0x14001BCFC (NtfsFillIrpBuffer.c)
 *     NtfsFillMdl @ 0x1400326BC (NtfsFillMdl.c)
 * Callees:
 *     HviEnterKernelAperture @ 0x140059B20 (HviEnterKernelAperture.c)
 *     HviLeaveKernelAperture @ 0x140059C90 (HviLeaveKernelAperture.c)
 *     memset @ 0x14005A640 (memset.c)
 */

__int64 __fastcall HviFillMemory(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  int v4; // ebp
  unsigned int i; // edi
  unsigned int v7; // ebx
  __int64 result; // rax

  if ( a2 )
  {
    v4 = a3;
    for ( i = 0; i < a2; i += 0x100000 )
    {
      v7 = a2 - i;
      if ( a2 - i > 0x100000 )
        v7 = 0x100000;
      HviEnterKernelAperture();
      memset((void *)(a1 + i), v4, v7);
      result = HviLeaveKernelAperture();
    }
  }
  return result;
}

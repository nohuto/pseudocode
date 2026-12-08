/*
 * XREFs of HalpWriteStdCmosData
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpWriteStdCmosData(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v6; // r8
  unsigned int v7; // r8d

  v3 = a1;
  v4 = a1 + a3;
  HalpAcquireCmosSpinLock(0);
  v6 = 0LL;
  while ( v3 < v4 )
  {
    __outbyte(0x70u, v3);
    __outbyte(0x71u, *(_BYTE *)(a2 + v6));
    ++v3;
    v6 = (unsigned int)(v6 + 1);
  }
  HalpReleaseCmosSpinLock();
  return v7;
}

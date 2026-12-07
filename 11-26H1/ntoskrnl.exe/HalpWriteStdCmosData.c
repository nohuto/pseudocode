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
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r8d

  v3 = a1;
  v4 = a1 + a3;
  HalpAcquireCmosSpinLock(0);
  v8 = 0LL;
  while ( v3 < v4 )
  {
    __outbyte(0x70u, v3);
    v6 = 113LL;
    __outbyte(0x71u, *(_BYTE *)(a2 + v8));
    ++v3;
    v8 = (unsigned int)(v8 + 1);
  }
  HalpReleaseCmosSpinLock(v7, v6, v8);
  return v9;
}

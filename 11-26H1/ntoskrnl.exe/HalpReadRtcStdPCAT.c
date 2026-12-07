/*
 * XREFs of HalpReadRtcStdPCAT
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpReadRtcStdPCAT(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v6; // rcx
  char v7; // al
  __int64 v8; // r8
  unsigned int v9; // r8d
  unsigned __int8 v11; // al

  v3 = a1;
  v4 = a1 + a3;
  HalpAcquireCmosSpinLock(0);
  do
  {
    __outbyte(0x70u, 0xAu);
    v7 = __inbyte(0x71u);
  }
  while ( v7 < 0 );
  v8 = 0LL;
  while ( v3 < v4 )
  {
    __outbyte(0x70u, v3);
    v11 = __inbyte(0x71u);
    ++v3;
    *(_BYTE *)(a2 + v8) = v11;
    v8 = (unsigned int)(v8 + 1);
  }
  HalpReleaseCmosSpinLock(v6, 113LL, v8);
  return v9;
}

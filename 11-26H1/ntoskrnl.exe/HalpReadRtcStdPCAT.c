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
  char v6; // al
  __int64 v7; // r8
  unsigned int v8; // r8d
  unsigned __int8 v10; // al

  v3 = a1;
  v4 = a1 + a3;
  HalpAcquireCmosSpinLock(0);
  do
  {
    __outbyte(0x70u, 0xAu);
    v6 = __inbyte(0x71u);
  }
  while ( v6 < 0 );
  v7 = 0LL;
  while ( v3 < v4 )
  {
    __outbyte(0x70u, v3);
    v10 = __inbyte(0x71u);
    ++v3;
    *(_BYTE *)(a2 + v7) = v10;
    v7 = (unsigned int)(v7 + 1);
  }
  HalpReleaseCmosSpinLock();
  return v8;
}

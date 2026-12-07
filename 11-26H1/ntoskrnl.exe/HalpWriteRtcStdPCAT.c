/*
 * XREFs of HalpWriteRtcStdPCAT
 * Callers:
 *     <none>
 * Callees:
 *     HalpAcquireCmosSpinLock
 *     HalpReleaseCmosSpinLock
 */

__int64 __fastcall HalpWriteRtcStdPCAT(unsigned int a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  __int64 v6; // rcx
  char v7; // al
  unsigned __int8 v8; // al
  unsigned __int8 v9; // al
  __int64 i; // r8
  unsigned __int8 v11; // al
  unsigned int v12; // r8d

  v3 = a1;
  v4 = a1 + a3;
  HalpAcquireCmosSpinLock(0);
  do
  {
    __outbyte(0x70u, 0xAu);
    v7 = __inbyte(0x71u);
  }
  while ( v7 < 0 );
  __outbyte(0x70u, 0xBu);
  v8 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  v9 = v8 | 0x80;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    __outbyte(0x71u, v9);
    if ( v3 >= v4 )
    {
      break;
    }
    __outbyte(0x70u, v3);
    v9 = *(_BYTE *)(a2 + i);
    ++v3;
  }
  __outbyte(0x70u, 0xBu);
  v11 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  LOBYTE(v6) = v11 & 0x7F;
  __outbyte(0x71u, v11 & 0x7F);
  HalpReleaseCmosSpinLock(v6, 113LL, i);
  return v12;
}

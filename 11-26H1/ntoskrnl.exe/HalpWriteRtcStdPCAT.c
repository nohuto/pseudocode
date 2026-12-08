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
  char v6; // al
  unsigned __int8 v7; // al
  unsigned __int8 v8; // al
  __int64 i; // r8
  unsigned __int8 v10; // al
  unsigned int v11; // r8d

  v3 = a1;
  v4 = a1 + a3;
  HalpAcquireCmosSpinLock(0);
  do
  {
    __outbyte(0x70u, 0xAu);
    v6 = __inbyte(0x71u);
  }
  while ( v6 < 0 );
  __outbyte(0x70u, 0xBu);
  v7 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  v8 = v7 | 0x80;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    __outbyte(0x71u, v8);
    if ( v3 >= v4 )
    {
      break;
    }
    __outbyte(0x70u, v3);
    v8 = *(_BYTE *)(a2 + i);
    ++v3;
  }
  __outbyte(0x70u, 0xBu);
  v10 = __inbyte(0x71u);
  __outbyte(0x70u, 0xBu);
  __outbyte(0x71u, v10 & 0x7F);
  HalpReleaseCmosSpinLock();
  return v11;
}

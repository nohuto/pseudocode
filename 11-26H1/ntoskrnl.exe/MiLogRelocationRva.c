/*
 * XREFs of MiLogRelocationRva
 * Callers:
 *     MiCaptureImageCfgContext
 *     MiParseComAndCetHeaders
 *     MiParseImageLoadConfig
 *     MiRelocateValidateFixups
 * Callees:
 *     MiOffsetToProtos
 *     PfLogFileDataAccess
 *     PfSnLogPageFault
 *     PsGetIoPriorityThread
 */

void __fastcall MiLogRelocationRva(unsigned int a1, unsigned int a2, _QWORD *a3, __int64 a4)
{
  __int64 v4; // rbp
  __int16 v6; // di
  unsigned int v7; // r9d
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned int v10; // edi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12[7]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  v6 = a1;
  v12[0] = 0LL;
  if ( MiOffsetToProtos(a4, a1, v12)
    && (PfSnNumActiveTraces || DWORD2(xmmword_140F14668))
    && (int)PsGetIoPriorityThread((__int64)KeGetCurrentThread()) >= 2 )
  {
    v8 = ((unsigned __int64)(v6 & 0xFFF) + v4 + 4095) >> 12;
    v9 = (v12[0] << 12) + ((unsigned __int64)v7 << 9);
    v10 = v8 + 1;
    if ( (v9 & 0xFFF) == 0 )
    {
      v10 = v8;
    }
    v11 = v9 & 0xFFFFFFFFFFFFF000uLL;
    if ( DWORD2(xmmword_140F14668) )
    {
      PfLogFileDataAccess(a3[3], (__int64)KeGetCurrentThread(), v11, v10, 0);
    }
    if ( PfSnNumActiveTraces && v10 )
    {
      do
      {
        PfSnLogPageFault(a3, v11, 2);
        v11 += 4096LL;
        --v10;
      }
      while ( v10 );
    }
  }
}

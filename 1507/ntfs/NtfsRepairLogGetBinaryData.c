/*
 * XREFs of NtfsRepairLogGetBinaryData @ 0x1C01A20FC
 * Callers:
 *     NtfsRepairLogGetMsg @ 0x1C01A22D0 (NtfsRepairLogGetMsg.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsRepairLogGetBinaryData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _WORD *v6; // rdi
  unsigned int v7; // ebp
  unsigned __int16 v8; // r15
  unsigned int v9; // r14d
  int v10; // r12d
  unsigned __int16 i; // si
  __int64 v12; // rcx
  unsigned int v13; // r14d
  __int64 v15; // [rsp+20h] [rbp-48h]

  v5 = 0;
  v6 = a4;
  v7 = a3;
  v8 = a2;
  v9 = a3;
  if ( a3 >= 2 )
    *a4 = 0;
  v10 = (a2 + 15) / 16;
  if ( v10 )
  {
    while ( 1 )
    {
      --v10;
      if ( v7 < 0x86 )
        break;
      for ( i = 0; i < 0x10u; ++i )
      {
        if ( !v8 )
          break;
        LODWORD(v15) = *(unsigned __int8 *)(i + a1);
        _snwprintf_s(&v6[3 * i], 4uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%02x ", v15);
        if ( isprint(*(unsigned __int8 *)(i + a1)) )
        {
          LODWORD(v15) = *(unsigned __int8 *)(i + a1);
          _snwprintf_s(&v6[i + 48], 2uLL, 1uLL, L"%c", v15);
        }
        else
        {
          v6[i + 48] = 46;
        }
        --v8;
      }
      v9 = a3;
      if ( i < 0x10u )
      {
        do
        {
          v12 = i++;
          v6[3 * v12] = 63;
          *(_DWORD *)&v6[3 * v12 + 1] = 2097215;
          v6[v12 + 48] = 46;
        }
        while ( i < 0x10u );
        v9 = a3;
      }
      a1 += 16LL;
      v7 -= 132;
      *((_DWORD *)v6 + 32) = 655373;
      v6[66] = 0;
      v6 += 66;
      if ( !v10 )
        goto LABEL_19;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 3028304);
    v5 = -2147483643;
  }
LABEL_19:
  v13 = v9 - v7;
  *a5 = v13;
  if ( v13 )
    *a5 = v13 + 2;
  return v5;
}

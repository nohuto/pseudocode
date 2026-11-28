/*
 * XREFs of NtfsRepairLogGetBinaryData @ 0x1400F08D4
 * Callers:
 *     NtfsRepairLogGetMsg @ 0x1400F0A9C (NtfsRepairLogGetMsg.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairLogGetBinaryData(
        __int64 a1,
        unsigned __int16 a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  unsigned __int16 v6; // si
  _WORD *v7; // rbx
  unsigned int v8; // r14d
  unsigned int v11; // ebp
  unsigned __int16 v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // r13d
  __int64 v18; // [rsp+20h] [rbp-38h]
  wchar_t *DstBuf; // [rsp+60h] [rbp+8h]

  v5 = 0;
  v6 = a2;
  v7 = a4;
  v8 = a3;
  if ( a3 >= 2 )
    *a4 = 0;
  v11 = ((unsigned int)a2 + 15) >> 4;
  while ( v11-- )
  {
    if ( v8 < 0x86 )
    {
      v5 = -2147483643;
      break;
    }
    v13 = 0;
    while ( v6 )
    {
      LODWORD(v18) = *(unsigned __int8 *)(v13 + a1);
      _snwprintf_s(&v7[3 * v13], 4uLL, 0xFFFFFFFFFFFFFFFFuLL, L"%02x ", v18);
      DstBuf = &v7[v13 + 48];
      if ( isprint(*(unsigned __int8 *)(v13 + a1)) )
      {
        LODWORD(v18) = *(unsigned __int8 *)(v13 + a1);
        _snwprintf_s(DstBuf, 2uLL, 1uLL, L"%c", v18);
      }
      else
      {
        *DstBuf = 46;
      }
      ++v13;
      --v6;
      if ( v13 >= 0x10u )
        goto LABEL_14;
    }
    do
    {
      v14 = 3LL * v13;
      v15 = v13++;
      *(_DWORD *)&v7[v14] = 4128831;
      v7[v14 + 2] = 32;
      v7[v15 + 48] = 46;
    }
    while ( v13 < 0x10u );
LABEL_14:
    *((_DWORD *)v7 + 32) = 655373;
    a1 += 16LL;
    v7[66] = 0;
    v7 += 66;
    v8 -= 132;
  }
  v16 = a3 - v8;
  *a5 = v16;
  if ( v16 )
    *a5 = v16 + 2;
  return v5;
}

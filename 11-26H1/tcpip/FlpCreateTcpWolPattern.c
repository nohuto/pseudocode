/*
 * XREFs of FlpCreateTcpWolPattern @ 0x1401070FC
 * Callers:
 *     FlpSetDirectTcpPattern @ 0x1401069EC (FlpSetDirectTcpPattern.c)
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x140108990 (FlpAddEthernetHeaderPatternAndMask.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall FlpCreateTcpWolPattern(__int64 a1, __int16 *a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // r10d
  __int16 v5; // r15
  int v8; // r12d
  unsigned int v9; // ebx
  _DWORD *Memory; // rax
  _DWORD *v11; // r14
  char *v12; // r12
  char *v13; // rdi
  int v14; // r9d
  ULONG v15; // ebx
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // r15d
  __int64 v19; // r12
  int v21; // r8d
  _RTL_BITMAP BitMapHeader; // [rsp+40h] [rbp-18h] BYREF
  int v23; // [rsp+A0h] [rbp+48h]

  v4 = *(unsigned __int8 *)(a1 + 1160);
  v5 = *a2;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v8 = v4 + (unsigned __int8)byte_14022CD52[18 * (v5 & 1)];
  v9 = ((unsigned int)(v8 + 51) >> 3) & 0x1FFFFFFC;
  Memory = (_DWORD *)FlpAllocateMemory(v9 + v8 + 216);
  v11 = Memory;
  if ( !Memory )
    return 3221225626LL;
  v23 = v8 + 20;
  memset(Memory, 0, v9 + v8 + 216);
  v11[41] = v9;
  v11[40] = 196;
  v11[43] = v8 + 20;
  v11[42] = v9 + 196;
  v11[37] = 0;
  *v11 = 12845696;
  v11[3] = 1;
  v11[2] = 0x10000000;
  RtlInitializeBitMap(&BitMapHeader, v11 + 49, (v8 + 51) & 0xFFFFFFE0);
  *((_WORD *)v11 + 8) = a2[34];
  v12 = (char *)v11 + v9;
  v13 = v12 + 196;
  memmove((char *)v11 + 18, a2 + 35, (unsigned __int16)a2[34]);
  if ( *(_DWORD *)(a1 + 312) )
  {
    v15 = 0;
  }
  else
  {
    v21 = 2048;
    if ( v5 != 2 )
      LOWORD(v21) = -31011;
    v15 = FlpAddEthernetHeaderPatternAndMask(
            0,
            *(unsigned __int8 *)(a1 + 1160),
            v21,
            v14,
            a1 + 1464,
            &BitMapHeader,
            (__int64)(v12 + 196));
    v13 = &v12[v15 + 196];
  }
  if ( v5 == 2 )
  {
    *v13 = 69;
    RtlSetBits(&BitMapHeader, v15, 1u);
    v13[9] = 6;
    RtlSetBits(&BitMapHeader, v15 + 9, 1u);
    if ( !*((_BYTE *)a2 + 204) )
    {
      *((_DWORD *)v13 + 3) = *((_DWORD *)a2 + 5);
      RtlSetBits(&BitMapHeader, v15 + 12, 4u);
    }
    *((_DWORD *)v13 + 4) = *((_DWORD *)a2 + 1);
    RtlSetBits(&BitMapHeader, v15 + 16, 4u);
    v16 = 20;
    v17 = 20LL;
    v18 = 22;
    v19 = 22LL;
  }
  else
  {
    *(_DWORD *)v13 = 96;
    RtlSetBits(&BitMapHeader, v15, 1u);
    v13[6] = 6;
    RtlSetBits(&BitMapHeader, v15 + 6, 1u);
    if ( !*((_BYTE *)a2 + 204) )
    {
      *(_OWORD *)(v13 + 8) = *(_OWORD *)(a2 + 10);
      RtlSetBits(&BitMapHeader, v15 + 8, 0x10u);
    }
    *(_OWORD *)(v13 + 24) = *(_OWORD *)(a2 + 2);
    RtlSetBits(&BitMapHeader, v15 + 24, 0x10u);
    v17 = 40LL;
    v16 = 40;
    v19 = 42LL;
    v18 = 42;
  }
  if ( !*((_BYTE *)a2 + 204) )
  {
    *(_WORD *)&v13[v17] = a2[19];
    RtlSetBits(&BitMapHeader, v16 + v15, 2u);
    *(_WORD *)&v13[v19] = a2[18];
    RtlSetBits(&BitMapHeader, v18 + v15, 2u);
  }
  *a3 = v23;
  *a4 = v11;
  return 0LL;
}

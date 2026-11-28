/*
 * XREFs of FlpCreateTcpSynWolPattern @ 0x140108670
 * Callers:
 *     FlpAddWolForTcpSyn @ 0x140108488 (FlpAddWolForTcpSyn.c)
 * Callees:
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     FlpAddEthernetHeaderPatternAndMask @ 0x140108990 (FlpAddEthernetHeaderPatternAndMask.c)
 *     RtlStringCbLengthW @ 0x1401251D0 (RtlStringCbLengthW.c)
 *     FlpInitializeWolPattern @ 0x140126640 (FlpInitializeWolPattern.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlpCreateTcpSynWolPattern(__int64 a1, unsigned __int16 a2, unsigned int *a3, _QWORD *a4)
{
  int v4; // r14d
  int v7; // r9d
  int v8; // r15d
  _WORD *Memory; // rsi
  NTSTATUS v10; // ebx
  const wchar_t *v11; // rdi
  unsigned int v12; // r15d
  size_t v13; // r8
  int v14; // r9d
  __int64 v15; // rbx
  int v16; // r8d
  ULONG v17; // edi
  _BYTE *v18; // rbx
  __int64 v19; // rax
  unsigned int *v20; // rax
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  size_t pcbLength; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int *v25; // [rsp+B0h] [rbp+50h]

  v25 = a3;
  v4 = a2;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  v7 = *(unsigned __int8 *)(a1 + 1160);
  pcbLength = 0LL;
  v22 = 0LL;
  v8 = v7 + (unsigned __int8)byte_14022CD52[18 * (a2 & 1)];
  Memory = (_WORD *)FlpAllocateMemory((((unsigned int)(v8 + 51) >> 3) & 0x1FFFFFFC) + v8 + 216);
  if ( Memory )
  {
    v11 = L"TCP V4 Packet";
    if ( v4 != 2 )
      v11 = L"TCP V6 Packet";
    v10 = RtlStringCbLengthW(v11, 0x82uLL, &pcbLength);
    if ( v10 < 0 )
    {
      ExFreePoolWithTag(Memory, 0);
    }
    else
    {
      v12 = v8 + 20;
      FlpInitializeWolPattern(Memory, v12, &BitMapHeader, &v22);
      v13 = pcbLength;
      Memory[8] = pcbLength;
      memmove(Memory + 9, v11, v13);
      v15 = v22;
      v16 = 2048;
      if ( v4 != 2 )
        LOWORD(v16) = -31011;
      v17 = FlpAddEthernetHeaderPatternAndMask(
              *(_DWORD *)(a1 + 312),
              *(unsigned __int8 *)(a1 + 1160),
              v16,
              v14,
              a1 + 1464,
              &BitMapHeader,
              v22);
      v18 = (_BYTE *)(v17 + v15);
      if ( v4 == 2 )
      {
        *v18 = 69;
        RtlSetBits(&BitMapHeader, v17, 1u);
        v18[9] = 6;
        RtlSetBits(&BitMapHeader, v17 + 9, 1u);
        v19 = 33LL;
      }
      else
      {
        *(_DWORD *)v18 = 96;
        RtlSetBits(&BitMapHeader, v17, 1u);
        v18[6] = 6;
        RtlSetBits(&BitMapHeader, v17 + 6, 1u);
        v19 = 53LL;
      }
      v18[v19] = 2;
      RtlSetBits(&BitMapHeader, v17 + v19, 1u);
      v20 = v25;
      v10 = 0;
      *a4 = Memory;
      *v20 = v12;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v10;
}

/*
 * XREFs of FlpCreateTcpSynWolPattern @ 0x1C0095560
 * Callers:
 *     FlpAddWolForTcpSyn @ 0x1C009537C (FlpAddWolForTcpSyn.c)
 * Callees:
 *     FlpAddEthernetHeaderPatternAndMask @ 0x1C0095740 (FlpAddEthernetHeaderPatternAndMask.c)
 *     FlpInitializeWolPattern @ 0x1C0098EE8 (FlpInitializeWolPattern.c)
 *     RtlStringCbLengthW @ 0x1C0098FE8 (RtlStringCbLengthW.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall FlpCreateTcpSynWolPattern(__int64 a1, __int16 a2, _DWORD *a3, _QWORD *a4)
{
  __int64 v7; // r14
  _WORD *PoolWithTagPriority; // rsi
  const wchar_t *v9; // rdi
  const wchar_t *v10; // rcx
  NTSTATUS v11; // ebx
  size_t v12; // r8
  int v13; // r9d
  __int64 v14; // rbx
  unsigned __int16 v15; // cx
  ULONG v16; // edi
  _BYTE *v17; // rbx
  ULONG v18; // edx
  _BYTE *v19; // rbx
  _DWORD *v20; // rax
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-18h] BYREF
  size_t pcbLength; // [rsp+A0h] [rbp+40h] BYREF
  _DWORD *v25; // [rsp+B0h] [rbp+50h]

  v25 = a3;
  pcbLength = 0LL;
  v7 = (unsigned __int8)byte_1C01C161A[16 * (a2 & 1)] + (unsigned int)*(unsigned __int8 *)(a1 + 984) + 20;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority(
                          (POOL_TYPE)512,
                          ((unsigned int)((unsigned __int64)(v7 + 31) >> 3) & 0xFC) + (_DWORD)v7 + 196,
                          0x676E6C46u,
                          LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    v9 = L"TCP V4 Packet";
    v10 = L"TCP V4 Packet";
    if ( a2 != 2 )
      v10 = L"TCP V6 Packet";
    v11 = RtlStringCbLengthW(v10, 0x82uLL, &pcbLength);
    if ( v11 < 0 )
    {
      ExFreePoolWithTag(PoolWithTagPriority, 0);
    }
    else
    {
      FlpInitializeWolPattern(PoolWithTagPriority, (unsigned int)v7, &BitMapHeader, &v22);
      v12 = pcbLength;
      PoolWithTagPriority[8] = pcbLength;
      if ( a2 != 2 )
        v9 = L"TCP V6 Packet";
      memmove(PoolWithTagPriority + 9, v9, v12);
      v14 = v22;
      v15 = -31011;
      if ( a2 == 2 )
        v15 = 2048;
      v16 = FlpAddEthernetHeaderPatternAndMask(
              *(_DWORD *)(a1 + 216),
              *(unsigned __int8 *)(a1 + 984),
              v15,
              v13,
              a1 + 1264,
              &BitMapHeader,
              v22);
      v17 = (_BYTE *)(v16 + v14);
      if ( a2 == 2 )
      {
        *v17 = 69;
        RtlSetBits(&BitMapHeader, v16, 1u);
        v17[9] = 6;
        RtlSetBits(&BitMapHeader, v16 + 9, 1u);
        v18 = v16 + 20;
        v19 = v17 + 20;
      }
      else
      {
        *(_DWORD *)v17 = 96;
        RtlSetBits(&BitMapHeader, v16, 1u);
        v17[6] = 6;
        RtlSetBits(&BitMapHeader, v16 + 6, 1u);
        v18 = v16 + 40;
        v19 = v17 + 40;
      }
      v19[13] = 2;
      RtlSetBits(&BitMapHeader, v18 + 13, 1u);
      v20 = v25;
      v11 = 0;
      *a4 = PoolWithTagPriority;
      *v20 = v7;
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v11;
}

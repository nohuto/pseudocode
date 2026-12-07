/*
 * XREFs of PciFindSuitableIsaBitRange
 * Callers:
 *     PciIoArbiter_FindSuitableRange
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall PciFindSuitableIsaBitRange(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  char v5; // dl
  __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // eax
  ULONG v9; // r12d
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  BOOLEAN result; // al
  unsigned __int64 v13; // rbp
  ULONGLONG v14; // r14
  __int64 v15; // r8
  BOOLEAN Available; // [rsp+78h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL);
  if ( *(PDRIVER_OBJECT *)(v4 + 8) != PciDriverObject )
  {
    return 0;
  }
  v5 = *(_BYTE *)(*(_QWORD *)(v4 + 64) + 52LL);
  if ( v5 != 1 && v5 != 2 )
  {
    return 0;
  }
  v6 = *(_QWORD *)(a2 + 40);
  v7 = *(_QWORD *)(a2 + 24);
  if ( v7 < *(_QWORD *)(v6 + 16) + 1LL )
  {
    return 0;
  }
  *(_BYTE *)(a2 + 67) |= 0x10u;
  v8 = 1024;
  v9 = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2 | 1;
  if ( (*(_BYTE *)(v6 + 36) & 1) == 0 )
  {
    v9 = (*(unsigned __int16 *)(a2 + 64) >> 2) & 2;
  }
  if ( *(_QWORD *)(v6 + 24) >= 0x400uLL )
  {
    v8 = *(_DWORD *)(v6 + 24);
  }
  v10 = v8;
  v11 = ~(v8 - 1LL) & (v7 - *(_QWORD *)(v6 + 16) + 1);
  result = 0;
  Available = 0;
  while ( v11 >= *(_QWORD *)(a2 + 16) )
  {
    v13 = *(_QWORD *)(v6 + 16);
    v14 = v11;
    if ( v11 < 0xFFFF )
    {
      while ( 1 )
      {
        v15 = v13;
        if ( v13 > 0x100 )
        {
          v15 = 256LL;
        }
        RtlIsRangeAvailable(
          *(PRTL_RANGE_LIST *)(a1 + 48),
          v14,
          v14 + v15 - 1,
          v9,
          *(_BYTE *)(a2 + 67),
          *(PVOID *)(a1 + 328),
          *(PRTL_CONFLICT_RANGE_CALLBACK *)(a1 + 336),
          &Available);
        result = Available;
        if ( !Available )
        {
          break;
        }
        if ( v13 > 0x400 )
        {
          v13 -= 1024LL;
          v14 += 1024LL;
          if ( v14 < 0xFFFF )
          {
            continue;
          }
        }
        *(_QWORD *)a2 = v11;
        *(_QWORD *)(a2 + 8) = v11 + *(_QWORD *)(v6 + 16) - 1LL;
        return result;
      }
    }
    if ( v11 < v10 )
    {
      break;
    }
    v11 -= v10;
  }
  return result;
}

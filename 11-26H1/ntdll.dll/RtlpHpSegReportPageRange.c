/*
 * XREFs of RtlpHpSegReportPageRange
 * Callers:
 *     RtlpHpSegWalk
 * Callees:
 *     RtlpHpLfhSubsegmentSizeBlock
 *     RtlpHpPgGetUserSize
 *     RtlpHpSegReportBusyBlock
 *     RtlpHpVsChunkSize
 */

__int64 __fastcall RtlpHpSegReportPageRange(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v5; // r10
  char v6; // r11
  __int64 v7; // r9
  unsigned int v8; // ebx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned __int64 UserSize; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v16; // [rsp+40h] [rbp+8h] BYREF

  v5 = *(_QWORD *)a1;
  v6 = *(_BYTE *)(a1 + 8);
  v7 = *(_QWORD *)a1 & *a2;
  v8 = *a2 - v7;
  v16 = 0;
  v9 = v7 + 32 * ((unsigned __int64)v8 >> v6);
  v10 = (v9 & v5) + ((unsigned int)((__int64)(v9 - (v9 & v5)) >> 5) << v6);
  if ( *a2 <= v10 )
  {
    v14 = (*(unsigned __int8 *)(v9 + 31) << v6) - (unsigned __int64)*(unsigned int *)(v9 + 4);
    v16 = *(_DWORD *)(v9 + 8) & 1;
  }
  else
  {
    v11 = *(_BYTE *)(v9 + 24) & 0x1C;
    if ( v11 == 8 )
    {
      UserSize = RtlpHpLfhSubsegmentSizeBlock(*(_QWORD *)(a1 + 24), v10, *a2, &v16);
    }
    else
    {
      v13 = *a2;
      if ( v11 == 12 )
      {
        UserSize = RtlpHpVsChunkSize(*(_QWORD *)(a1 + 32), v13, a3, &v16);
      }
      else
      {
        UserSize = RtlpHpPgGetUserSize(*(_RTL_SRWLOCK **)(a1 + 136), v13, &v16);
      }
    }
    v14 = UserSize;
  }
  return RtlpHpSegReportBusyBlock(a1, (__int64)a2, v14, *(unsigned int *)(v9 + 4), v16);
}

/*
 * XREFs of HvGetHiveLogFileStatus
 * Callers:
 *     CmpGenerateFlushControlData
 * Callees:
 *     CmpIsWriteQueueActive
 *     HvpCountSetRangesInVector
 *     RtlAreBitsClear
 */

char __fastcall HvGetHiveLogFileStatus(__int64 a1, unsigned int a2, int *a3)
{
  unsigned __int64 v4; // r14
  __int64 v6; // rbx
  BOOLEAN v7; // al
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v13; // edx

  v4 = a2;
  v6 = (unsigned int)(*(_DWORD *)(a1 + 104) << 9)
     + 8LL * (unsigned int)HvpCountSetRangesInVector((PRTL_BITMAP)(a1 + 88));
  v7 = RtlAreBitsClear((PRTL_BITMAP)(a1 + 88), 0, 8u);
  v8 = 0;
  v9 = *(unsigned int *)(a1 + 180);
  v10 = v6 + (v7 != 0 ? 4144LL : 40LL);
  *a3 = 0;
  v11 = v10 + v9;
  if ( *(_BYTE *)(a1 + 195) )
  {
    v8 = 2;
    *a3 = 2;
  }
  if ( v11 > 0x2000000 )
  {
    v8 |= 4u;
    *a3 = v8;
  }
  if ( *(_DWORD *)(a1 + 172) == -1 )
  {
    v8 |= 8u;
    *a3 = v8;
  }
  if ( v8 )
  {
    LOBYTE(v12) = CmpIsWriteQueueActive((_QWORD *)(a1 + 4216));
    if ( (_BYTE)v12 )
    {
      v13 = v8 | 1;
      goto LABEL_12;
    }
  }
  if ( v10 + (unsigned __int64)*(unsigned int *)(a1 + 180) >= v4 )
  {
    v8 |= 0x10u;
    *a3 = v8;
  }
  v12 = v10 + *(unsigned int *)(a1 + 180);
  if ( v12 >= v4 )
  {
    v13 = v8 | 0x20;
LABEL_12:
    *a3 = v13;
  }
  return v12;
}

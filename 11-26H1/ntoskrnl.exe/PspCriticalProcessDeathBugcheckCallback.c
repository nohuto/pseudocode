/*
 * XREFs of PspCriticalProcessDeathBugcheckCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAddTriageDumpDataBlock
 *     RtlULongLongSub
 */

void __fastcall PspCriticalProcessDeathBugcheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        PKBUGCHECK_REASON_CALLBACK_RECORD Record,
        _KTRIAGE_DUMP_DATA_ARRAY **ReasonSpecificData,
        SIZE_T ReasonSpecificDataLength)
{
  _KTRIAGE_DUMP_DATA_ARRAY *v4; // rbx
  _KBUGCHECK_REASON_CALLBACK_RECORD *Address; // r14
  _KTRIAGE_DUMP_DATA_ARRAY *v6; // r14
  SIZE_T v7; // r9
  SIZE_T v8; // r9
  SIZE_T v9; // r9
  SIZE_T v10; // r9
  SIZE_T Size; // r9
  SIZE_T v12; // r9
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // rdi
  unsigned int i; // esi
  NTSTATUS v16; // eax
  ULONGLONG pullResult; // [rsp+68h] [rbp+10h] BYREF

  v4 = ReasonSpecificData[6];
  pullResult = 0LL;
  Address = (_KBUGCHECK_REASON_CALLBACK_RECORD *)v4->Blocks[0].Address;
  if ( Record == Address && (v4->DataSize & 1) != 0 )
  {
    v6 = (_KTRIAGE_DUMP_DATA_ARRAY *)&Address[1];
    *ReasonSpecificData = v6;
    KeAddTriageDumpDataBlock(v6, (ULONG)v4->Blocks[0].Address, (PVOID)0x20C0, ReasonSpecificDataLength);
    KeAddTriageDumpDataBlock(v6, (_DWORD)v4 + 8, (PVOID)0x28, v7);
    KeAddTriageDumpDataBlock(v6, (ULONG)v4->ComponentName, (PVOID)v4->NumBlocksTotal, v8);
    KeAddTriageDumpDataBlock(v6, v4->Blocks[0].Size, (PVOID)0x798, v9);
    KeAddTriageDumpDataBlock(v6, *(_QWORD *)(v4->Blocks[0].Size + 544), (PVOID)0x840, v10);
    Size = v4->Blocks[0].Size;
    if ( *(_DWORD *)(Size + 1516) )
    {
      RtlULongLongSub(*(_QWORD *)(Size + 56), *(_QWORD *)(Size + 48), &pullResult);
      KeAddTriageDumpDataBlock(v6, *(_QWORD *)(v12 + 48), (PVOID)pullResult, v12);
    }
    v13 = *(_QWORD *)&v4[1].NumBlocksUsed & 0xFFFFFFFFFFFFF000uLL;
    v14 = 4096LL;
    if ( (((unsigned __int64)&v4[1].List.Blink[255].Blink + 7) & 0xFFFFFFFFFFFFF000uLL) > 0x1000 )
    {
      v14 = ((unsigned __int64)&v4[1].List.Blink[255].Blink + 7) & 0xFFFFFFFFFFFFF000uLL;
    }
    for ( i = 0; i < 0x200; ++i )
    {
      v14 -= 4096LL;
      if ( v14 < v13 )
      {
        break;
      }
      ++HIDWORD(v4[1].Blocks[0].Size);
      v16 = KeAddTriageDumpDataBlock(v6, v14, (PVOID)0x1000, Size);
      if ( v16 >= 0 )
      {
        ++LODWORD(v4[2].List.Flink);
      }
      if ( !HIDWORD(v4[2].List.Flink) )
      {
        HIDWORD(v4[2].List.Flink) = v16;
      }
    }
  }
}

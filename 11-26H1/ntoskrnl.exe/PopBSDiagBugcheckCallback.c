/*
 * XREFs of PopBSDiagBugcheckCallback
 * Callers:
 *     <none>
 * Callees:
 *     IopAddBugcheckTriageThread
 *     KeAddTriageDumpDataBlock
 *     KeInitializeTriageDumpDataArray
 */

void __fastcall PopBSDiagBugcheckCallback(
        KBUGCHECK_CALLBACK_REASON Reason,
        char *Record,
        _DWORD *ReasonSpecificData,
        ULONG ReasonSpecificDataLength)
{
  _KTRIAGE_DUMP_DATA_ARRAY *v6; // rsi
  SIZE_T v7; // r9
  __int64 i; // rbx
  __int64 v9; // rdx
  __int64 j; // rbx
  __int64 v11; // rcx

  if ( ((ReasonSpecificData[4] - 456) & 0xFFFFEFFF) == 0 )
  {
    v6 = (_KTRIAGE_DUMP_DATA_ARRAY *)(Record + 304);
    KeInitializeTriageDumpDataArray((PKTRIAGE_DUMP_DATA_ARRAY)(Record + 304), 0xE0u);
    for ( i = 0LL; i != 11; ++i )
    {
      v9 = *(_QWORD *)&Record[16 * i + 80];
      if ( v9 )
      {
        KeAddTriageDumpDataBlock(v6, v9, (PVOID)*(unsigned int *)&Record[16 * i + 88], v7);
      }
    }
    for ( j = 0LL; j != 4; ++j )
    {
      v11 = *(_QWORD *)&Record[8 * j + 256];
      if ( v11 )
      {
        IopAddBugcheckTriageThread(v11);
      }
    }
    *(_QWORD *)ReasonSpecificData = v6;
  }
}

/*
 * XREFs of ViPtFreePoolInfoEntryCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ViPtFreePoolInfoEntryCallback(_RTL_AVL_TABLE *Table, _QWORD *Buffer)
{
  __int64 v2; // rax

  if ( ViUpdateStackInfo )
  {
    if ( Buffer != (_QWORD *)-32LL )
    {
      v2 = Buffer[6];
      if ( v2 )
      {
        ++*(_DWORD *)(v2 + 16);
        *(_QWORD *)(Buffer[6] + 32LL) += Buffer[5];
      }
    }
  }
  ExFreePoolWithTag(Buffer, 'nIiV');
}

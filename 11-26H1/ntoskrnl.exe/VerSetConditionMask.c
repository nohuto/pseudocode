/*
 * XREFs of VerSetConditionMask
 * Callers:
 *     AslpFileGetVersionBlock
 *     WdipSemLoadScenarioTable
 * Callees:
 *     <none>
 */

ULONGLONG __stdcall VerSetConditionMask(ULONGLONG ConditionMask, ULONG TypeMask, UCHAR Condition)
{
  unsigned __int8 v4; // r8
  int v5; // ecx
  ULONG v6; // eax
  char v7; // r9

  if ( !TypeMask )
  {
    return 0LL;
  }
  v4 = Condition & 7;
  v5 = 0;
  do
  {
    v6 = TypeMask;
    v7 = v5;
    TypeMask >>= 1;
    ++v5;
  }
  while ( v6 >= 2 );
  return ConditionMask | ((unsigned __int64)v4 << (3 * v7)) | 0x8000000000000000uLL;
}

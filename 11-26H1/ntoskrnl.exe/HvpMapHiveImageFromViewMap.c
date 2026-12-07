/*
 * XREFs of HvpMapHiveImageFromViewMap
 * Callers:
 *     HvLoadHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     CmpClaimGlobalQuota
 *     HvpGetCellMap
 *     HvpViewMapFindViewForFileOffset
 */

__int64 __fastcall HvpMapHiveImageFromViewMap(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int64 ViewForFileOffset; // rax
  __int64 v10; // rcx
  __int64 v11; // r11

  if ( !CmpClaimGlobalQuota(a3) )
  {
    return 3221225626LL;
  }
  v7 = a2 + a3;
  LODWORD(v8) = 0;
  if ( v7 )
  {
    do
    {
      HvpGetCellMap(a1, v8);
      v8 = (unsigned int)(v8 + 4096);
      ViewForFileOffset = HvpViewMapFindViewForFileOffset(a1 + 224, (unsigned int)v8);
      v10 = v8 + *(_QWORD *)(ViewForFileOffset + 56) - *(_QWORD *)(ViewForFileOffset + 24);
      *(_QWORD *)v11 = 0LL;
      *(_QWORD *)(v11 + 8) = v10;
      LODWORD(v10) = *(_DWORD *)(v11 + 20) | 1;
      *(_DWORD *)(v11 + 16) = 4096;
      *(_DWORD *)(v11 + 20) = v10;
    }
    while ( (unsigned int)v8 < v7 );
  }
  return 0LL;
}

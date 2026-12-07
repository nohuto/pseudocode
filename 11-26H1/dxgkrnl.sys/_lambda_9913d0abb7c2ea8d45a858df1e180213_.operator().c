/*
 * XREFs of _lambda_9913d0abb7c2ea8d45a858df1e180213_::operator()
 * Callers:
 *     ?BuildDynamicVideoPresentTargetChildRelations@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAKPEAIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callees:
 *     <none>
 */

char __fastcall lambda_9913d0abb7c2ea8d45a858df1e180213_::operator()(__int64 a1, int a2)
{
  __int64 v2; // r8
  int v4; // ebx
  __int64 v5; // r11
  unsigned int i; // ecx
  __int64 v8; // r11

  v2 = 0LL;
  v4 = a2 & 0x7FFFFFFF;
  while ( (unsigned int)v2 < **(_DWORD **)a1 )
  {
    v5 = **(_QWORD **)(a1 + 16);
    if ( (*(_DWORD *)(v5 + 4 * v2) & 0x7FFFFFFF) == v4 )
    {
      *(_DWORD *)(v5 + 4 * v2) |= a2 & 0x80000000;
      return 1;
    }
    v2 = (unsigned int)(v2 + 1);
  }
  for ( i = **(_DWORD **)(a1 + 24); i < **(_DWORD **)(a1 + 32); ++i )
  {
    v8 = **(_QWORD **)(a1 + 16);
    if ( (*(_DWORD *)(v8 + 4LL * i) & 0x7FFFFFFF) == v4 )
    {
      *(_DWORD *)(v8 + 4LL * i) |= a2 & 0x80000000;
      return 1;
    }
  }
  return 0;
}

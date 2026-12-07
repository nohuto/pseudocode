/*
 * XREFs of _lambda_1c015443f2a320f4cd47ca42416a1f42_::operator()
 * Callers:
 *     ?BuildDynamicVideoPresentTargetChildRelations@DMMVIDEOPRESENTTARGETSET@@QEAAJIPEAKPEAIPEAW4_CONNECTION_CHANGE_FAILURE_REASON@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_1c015443f2a320f4cd47ca42416a1f42_::operator()(__int64 a1)
{
  int v2; // r8d
  __int64 v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // ecx

  if ( **(_DWORD **)a1 >= **(_DWORD **)(a1 + 8) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1794;
  }
  v2 = **(_DWORD **)(a1 + 8);
  v3 = (unsigned int)(v2 - 2);
  v4 = *(_DWORD *)(**(_QWORD **)(a1 + 16) + 4LL * (unsigned int)(v2 - 1));
  while ( 1 )
  {
    v8 = **(_DWORD **)a1;
    if ( (unsigned int)v3 < v8 )
    {
      break;
    }
    v5 = (unsigned int)(v3 + 1);
    v6 = **(_QWORD **)(a1 + 16);
    v7 = *(_DWORD *)(v6 + 4 * v3);
    v3 = (unsigned int)(v3 - 1);
    *(_DWORD *)(v6 + 4 * v5) = v7;
  }
  **(_DWORD **)a1 = v8 + 1;
  return v4;
}

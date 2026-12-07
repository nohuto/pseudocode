/*
 * XREFs of ViDeadlockRemoveResource
 * Callers:
 *     ViDeadlockAddResource
 *     ViDeadlockEmptyDatabase
 *     ViDeadlockRemoveMemoryRangeResources
 * Callees:
 *     VfReportIssueWithOptions
 *     VfUtilAddressRangeRemove
 *     ViDeadlockPreprocessOptions
 *     ViDeadlockRemoveNode
 */

__int64 __fastcall ViDeadlockRemoveResource(int *a1, int a2, int **a3)
{
  int v3; // edi
  __int64 *v6; // rax
  int *v7; // r14
  int *v8; // rbx
  _QWORD *v9; // r9
  __int64 v10; // rdx
  int **v11; // rcx
  unsigned __int64 v12; // r10
  __int64 result; // rax
  unsigned __int64 v14; // r10

  v3 = a2;
  if ( *((_DWORD *)ViDeadlockGlobals + 8196) || *((int *)ViDeadlockGlobals + 8282) > 1024 )
  {
    v3 = 1;
  }
  else if ( !a2 )
  {
    v6 = (__int64 *)*((_QWORD *)a1 + 2);
    if ( v6 )
    {
      ViDeadlockPreprocessOptions(
        byte_140E0EBD8,
        "Deleted lock 0x%p is still owned by the thread 0x%p.",
        4107LL,
        *((_QWORD *)a1 + 1),
        *v6,
        (__int64)a1);
      VfReportIssueWithOptions(
        0xC4u,
        0x100BuLL,
        *((_QWORD *)a1 + 1),
        **((_QWORD **)a1 + 2),
        (ULONG_PTR)a1,
        byte_140E0EBD8);
    }
  }
  v7 = (int *)*((_QWORD *)a1 + 3);
  while ( v7 != a1 + 6 )
  {
    v8 = v7 - 10;
    v7 = *(int **)v7;
    ViDeadlockRemoveNode(v8, v3);
    *(_QWORD *)v8 = *a3;
    *a3 = v8;
  }
  v9 = ViDeadlockGlobals;
  --*((_QWORD *)ViDeadlockGlobals + 3);
  v10 = *((_QWORD *)a1 + 5);
  if ( *(int **)(v10 + 8) != a1 + 10 || (v11 = (int **)*((_QWORD *)a1 + 6), *v11 != a1 + 10) )
  {
    __fastfail(3u);
  }
  *v11 = (int *)v10;
  *(_QWORD *)(v10 + 8) = v11;
  v12 = *((_QWORD *)a1 + 1) >> 12;
  result = 1023 * (v12 / 0x3FF);
  v14 = 2 * (v12 % 0x3FF);
  if ( *(_QWORD *)(v14 * 8 + v9[2]) != v14 * 8 + v9[2] )
  {
    return VfUtilAddressRangeRemove(
             &v9[v14 + 4],
             *((_QWORD *)a1 + 1),
             (unsigned int)ViDeadlockResourceTypeSizeInfo[*a1]);
  }
  v9[v14 + 4] = 0LL;
  v9[v14 + 5] = 0LL;
  return result;
}

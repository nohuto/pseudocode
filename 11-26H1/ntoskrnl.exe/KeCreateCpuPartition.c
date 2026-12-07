/*
 * XREFs of KeCreateCpuPartition
 * Callers:
 *     PsCreateCpuPartition
 * Callees:
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall KeCreateCpuPartition(_QWORD *a1, int a2)
{
  __int64 v2; // rdi
  char *Pool2; // rax
  char *v6; // rbx
  __int64 result; // rax
  _WORD *v8; // rax

  v2 = (unsigned __int16)KiMaximumGroups;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (unsigned __int16)KiMaximumGroups + 120, 'uCiK');
  v6 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v8 = Pool2 + 112;
  *(_QWORD *)v6 = v8;
  *((_WORD *)v6 + 57) = v2;
  *((_DWORD *)v6 + 29) = 0;
  *v8 = 1;
  memset_0(v6 + 120, 0, 8 * v2);
  *((_QWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 3) = v6 + 16;
  *((_QWORD *)v6 + 2) = v6 + 16;
  *((_QWORD *)v6 + 4) = a1;
  *((_QWORD *)v6 + 6) = 0LL;
  *((_DWORD *)v6 + 21) = 0;
  *((_QWORD *)v6 + 8) = v6 + 40;
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 7) = KiAvailableCpusWorkItemCallbackWrapper;
  *((_QWORD *)v6 + 11) = KiAvailableCpusPartitionWorkItemCallback;
  result = 0LL;
  *((_QWORD *)v6 + 9) = 0LL;
  *((_DWORD *)v6 + 20) = 0;
  *((_QWORD *)v6 + 12) = v6;
  *((_DWORD *)v6 + 26) = a2;
  *a1 = v6;
  return result;
}

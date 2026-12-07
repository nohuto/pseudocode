/*
 * XREFs of ?AssignMessage@StoredCallContextInfo@details@wil@@AEAAXPEBG@Z
 * Callers:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall wil::details::StoredCallContextInfo::AssignMessage(
        wil::details::StoredCallContextInfo *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  SIZE_T v5; // rbx
  HANDLE ProcessHeap; // rax
  void *v7; // rax
  __int64 v8; // rcx

  v2 = -1LL;
  do
  {
    ++v2;
  }
  while ( a2[v2] );
  if ( v2 )
  {
    v5 = 2 * v2 + 2;
    ProcessHeap = GetProcessHeap();
    v7 = HeapAlloc(ProcessHeap, 0, v5);
    *((_QWORD *)this + 2) = v7;
    if ( v7 )
    {
      *((_BYTE *)this + 24) = 1;
      if ( v5 )
      {
        if ( a2 )
        {
          memcpy_0(v7, a2, v5);
        }
        else
        {
          memset_0(v7, 0, v5);
          *(_DWORD *)_o__errno(v8) = 22;
          invalid_parameter_noinfo();
        }
      }
    }
  }
}

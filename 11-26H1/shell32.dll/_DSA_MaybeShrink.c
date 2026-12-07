/*
 * XREFs of _DSA_MaybeShrink
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 *     DSA_DeleteItem
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall DSA_MaybeShrink(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned __int128 v3; // rax
  unsigned int v4; // esi
  unsigned __int64 v5; // rbx
  void *v6; // rbp
  HANDLE ProcessHeap; // rcx

  v1 = *(_DWORD *)(a1 + 24);
  *(_QWORD *)&v3 = (v1 + *(_DWORD *)a1 - 1) / v1;
  v4 = v1 + *(_DWORD *)a1 - 1 - (v1 + *(_DWORD *)a1 - 1) % v1;
  if ( (v4 & 0x80000000) == 0 && v4 < *(_DWORD *)(a1 + 16) )
  {
    v5 = *(unsigned int *)(a1 + 20);
    v6 = *(void **)(a1 + 8);
    ProcessHeap = GetProcessHeap();
    v3 = v5 * (unsigned __int128)v4;
    if ( is_mul_ok(v5, v4) )
    {
      if ( v6 )
      {
        *(_QWORD *)&v3 = HeapReAlloc(ProcessHeap, DWORD2(v3), v6, v5 * v4);
      }
      else
      {
        *(_QWORD *)&v3 = HeapAlloc(ProcessHeap, DWORD2(v3), v5 * v4);
      }
      if ( (_QWORD)v3 )
      {
        *(_QWORD *)(a1 + 8) = v3;
      }
    }
    *(_DWORD *)(a1 + 16) = v4;
  }
  return v3;
}

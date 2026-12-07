/*
 * XREFs of DPA_DeletePtr
 * Callers:
 *     ?RemoveUIData@CAutoplayUIManager@@QEAAJPEBG@Z
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z
 * Callees:
 *     ??$CCv6s_HeapReallocArray@PEAX@@YAJPEAXK0_K1PEAPEAPEAX@Z
 *     memmove_0
 */

// local variable allocation has failed, the output may be wrong!
PVOID __stdcall DPA_DeletePtr(HDPA hdpa, int i)
{
  int v3; // r8d
  __int64 v4; // r9
  void **v5; // rcx
  void *v6; // rdi
  void *v7; // r8
  unsigned __int64 v8; // rax
  void *v9; // rcx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  if ( !hdpa )
  {
    return 0LL;
  }
  if ( i < 0 )
  {
    return 0LL;
  }
  v3 = *(_DWORD *)hdpa;
  if ( i >= *(_DWORD *)hdpa )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)hdpa + 1);
  v5 = (void **)(v4 + 8LL * i);
  v6 = *v5;
  if ( i < v3 - 1 )
  {
    memmove_0(v5, (const void *)(v4 + 8LL * (i + 1)), 8LL * (v3 - i - 1));
  }
  --*(_DWORD *)hdpa;
  if ( *((_DWORD *)hdpa + 6) - *(_DWORD *)hdpa > *((_DWORD *)hdpa + 7) )
  {
    v7 = (void *)*((_QWORD *)hdpa + 1);
    v8 = *((_DWORD *)hdpa + 6) - *((_DWORD *)hdpa + 7);
    v9 = (void *)*((_QWORD *)hdpa + 2);
    v11 = 0LL;
    if ( (int)CCv6s_HeapReallocArray<void *>(v9, *(__int64 *)&i, v7, v4, v8, &v11) >= 0 )
    {
      *((_QWORD *)hdpa + 1) = v11;
    }
    *((_DWORD *)hdpa + 6) -= *((_DWORD *)hdpa + 7);
  }
  return v6;
}

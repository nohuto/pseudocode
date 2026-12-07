/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  RTL_SRWLOCK *v3; // rbp
  char *i; // rdi
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rbx

  v3 = a1 + 15;
  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 15);
  for ( i = 0LL; ; ++i )
  {
    v8 = -2147024809;
    if ( i >= a1[17].Ptr )
    {
      break;
    }
    v9 = *((_QWORD *)a1[16].Ptr + (_QWORD)i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 96LL))(v9) == a2 )
    {
      v10 = *((_QWORD *)a1[16].Ptr + (_QWORD)i);
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      *a3 = v10;
      v8 = 0;
      break;
    }
  }
  ReleaseSRWLockShared(v3);
  return v8;
}

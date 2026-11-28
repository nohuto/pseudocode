/*
 * XREFs of ?_GetBandWorkArea@CLayoutManager@@AEAAJW4ZBID@@PEAPEAUIBandWorkArea@@@Z @ 0x1800C3548
 * Callers:
 *     ?RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1800C2A20 (-RegisterForLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x1800C360C (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 *     ?RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z @ 0x1801062B0 (-RegisterForSyncLayoutChanges@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutChanges@@PEAK@Z.c)
 *     ?RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x180375480 (-RegisterLayoutClient@CLayoutManager@@UEAAJKPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::_GetBandWorkArea(RTL_SRWLOCK *a1, int a2, _QWORD *a3)
{
  char *v6; // rsi
  int v7; // ebp
  __int64 v9; // rbx

  *a3 = 0LL;
  AcquireSRWLockShared(a1 + 13);
  v6 = 0LL;
  v7 = -2147024809;
  do
  {
    if ( v6 >= a1[15].Ptr )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)a1[14].Ptr + (_QWORD)v6) + 96LL))(*((_QWORD *)a1[14].Ptr
                                                                                                  + (_QWORD)v6)) == a2 )
    {
      v9 = *((_QWORD *)a1[14].Ptr + (_QWORD)v6);
      if ( v9 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*((_QWORD *)a1[14].Ptr + (_QWORD)v6));
      *a3 = v9;
      v7 = 0;
    }
    ++v6;
  }
  while ( v7 < 0 );
  ReleaseSRWLockShared(a1 + 13);
  return (unsigned int)v7;
}

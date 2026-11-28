/*
 * XREFs of ?GetInnerWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800C28E0
 * Callers:
 *     ?UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z @ 0x1800C2194 (-UpdateWorkAreaTask@@YAJW4ZBID@@PEAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x1800C49C0 (-GetInnerWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::GetInnerWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  CBandWorkArea *v4; // rbx
  char *v5; // r14
  int v6; // ebp
  void (*v7)(CBandWorkArea *__hidden, struct tagRECT *); // rdi

  SetRectEmpty(a3);
  v4 = 0LL;
  AcquireSRWLockShared(this + 5);
  v5 = 0LL;
  v6 = -2147024809;
  do
  {
    if ( v5 >= this[7].Ptr )
      break;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this[6].Ptr + (_QWORD)v5) + 96LL))(*((_QWORD *)this[6].Ptr + (_QWORD)v5)) == a2 )
    {
      v4 = (CBandWorkArea *)*((_QWORD *)this[6].Ptr + (_QWORD)v5);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this[6].Ptr + (_QWORD)v5));
      v6 = 0;
    }
    ++v5;
  }
  while ( v6 < 0 );
  ReleaseSRWLockShared(this + 5);
  if ( v6 >= 0 )
  {
    v7 = *(void (**)(CBandWorkArea *__hidden, struct tagRECT *))(*(_QWORD *)v4 + 56LL);
    if ( v7 == CBandWorkArea::GetInnerWorkArea )
      CBandWorkArea::GetInnerWorkArea(v4, a3);
    else
      ((void (__fastcall *)(CBandWorkArea *, struct tagRECT *))v7)(v4, a3);
  }
  if ( v4 )
    (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}

/*
 * XREFs of ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x180076F20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z @ 0x1800621A0 (-GetOuterWorkArea@CBandWorkArea@@UEAAXPEAUtagRECT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CLayoutManager::GetOuterWorkAreaForBand(RTL_SRWLOCK *this, int a2, struct tagRECT *a3)
{
  CBandWorkArea *v4; // rbx
  char *v5; // r14
  int v6; // ebp
  void (__fastcall *v7)(CBandWorkArea *, struct tagRECT *); // rdi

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
    v7 = *(void (__fastcall **)(CBandWorkArea *, struct tagRECT *))(*(_QWORD *)v4 + 48LL);
    if ( v7 == CBandWorkArea::GetOuterWorkArea )
      CBandWorkArea::GetOuterWorkArea(v4, a3);
    else
      v7(v4, a3);
  }
  if ( v4 )
    (*(void (__fastcall **)(CBandWorkArea *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v6;
}

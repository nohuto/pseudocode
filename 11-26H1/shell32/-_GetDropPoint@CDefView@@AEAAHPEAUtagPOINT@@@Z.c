/*
 * XREFs of ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x180348FB4
 * Callers:
 *     ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x18033C6A0 (-GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x18033E720 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1801CD984 (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  int v2; // eax
  __int64 v5; // rdx
  __int64 result; // rax

  v2 = *((_DWORD *)this + 222);
  if ( (v2 & 2) != 0 )
  {
    if ( !*((_QWORD *)this + 162) || (unsigned int)CDefView::_GetInsertPoint((struct IViewSettings **)this, a2) )
      return (*((_DWORD *)this + 222) >> 1) & 1;
    v5 = 1LL;
    goto LABEL_9;
  }
  if ( (v2 & 0x100) != 0 )
  {
    result = 1LL;
    *a2 = *(struct tagPOINT *)((char *)this + 776);
    return result;
  }
  if ( *((_QWORD *)this + 162) )
  {
    GetCursorPos(a2);
    v5 = 0LL;
LABEL_9:
    (*(void (__fastcall **)(_QWORD, __int64, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 162) + 112LL))(
      *((_QWORD *)this + 162),
      v5,
      (char *)this + 768,
      2LL,
      a2);
  }
  return (*((_DWORD *)this + 222) >> 1) & 1;
}

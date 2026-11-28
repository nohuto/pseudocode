/*
 * XREFs of ?_GetDropPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x180282DE0
 * Callers:
 *     ?GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z @ 0x1802759F0 (-GetDropPoint@CDefView@@UEAAJPEAUtagPOINT@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x180277C10 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z @ 0x1802834FC (-_GetInsertPoint@CDefView@@AEAAHPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CDefView::_GetDropPoint(CDefView *this, struct tagPOINT *a2)
{
  int v2; // eax

  v2 = *((_DWORD *)this + 198);
  if ( (v2 & 2) != 0 )
  {
    if ( *((_QWORD *)this + 151) )
    {
      if ( !(unsigned int)CDefView::_GetInsertPoint(this, a2) )
        (*(void (__fastcall **)(_QWORD, __int64, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 151) + 112LL))(
          *((_QWORD *)this + 151),
          1LL,
          (char *)this + 672,
          2LL,
          a2);
    }
  }
  else
  {
    if ( (v2 & 0x100) != 0 )
    {
      *a2 = *(struct tagPOINT *)((char *)this + 680);
      return 1LL;
    }
    if ( *((_QWORD *)this + 151) )
    {
      GetCursorPos(a2);
      (*(void (__fastcall **)(_QWORD, _QWORD, char *, __int64, struct tagPOINT *))(**((_QWORD **)this + 151) + 112LL))(
        *((_QWORD *)this + 151),
        0LL,
        (char *)this + 672,
        2LL,
        a2);
    }
  }
  return (*((_DWORD *)this + 198) >> 1) & 1;
}

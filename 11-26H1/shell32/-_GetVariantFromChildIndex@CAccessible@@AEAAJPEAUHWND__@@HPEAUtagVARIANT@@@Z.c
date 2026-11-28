/*
 * XREFs of ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180562450
 * Callers:
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x180561BD0 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z @ 0x180562000 (-Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z.c)
 *     ?Skip@CAccessible@@UEAAJK@Z @ 0x180562120 (-Skip@CAccessible@@UEAAJK@Z.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x1805625C0 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x180562D20 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z @ 0x180563250 (-accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x180563380 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x1805637E0 (-get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::_GetVariantFromChildIndex(CAccessible *this, HWND a2, LONG a3, struct tagVARIANT *a4)
{
  __int64 v5; // rcx
  __int64 result; // rax
  LONG v9; // ebx
  LONG v10; // edx
  LONG v11; // ecx

  a4->vt = 3;
  a4->lVal = a3 + 1;
  v5 = *((_QWORD *)this + 10);
  if ( a2 )
  {
    if ( a2 == *(HWND *)(v5 + 16) )
      a4->lVal = (a3 + 1) | 0x80000000;
    return 0LL;
  }
  else
  {
    v9 = SendMessageW(*(HWND *)(v5 + 16), 0x418u, 0LL, 0LL);
    v10 = SendMessageW(*(HWND *)(*((_QWORD *)this + 9) + 16LL), 0x418u, 0LL, 0LL) + v9;
    if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 9) )
      v10 = v9;
    v11 = a4->lVal | 0x80000000;
    if ( a3 >= v9 )
      v11 = a4->lVal - v9;
    a4->lVal = v11;
    if ( a3 == -1 )
      a4->lVal = v10;
    result = 0LL;
    if ( a3 >= v10 )
      return 2147500037LL;
  }
  return result;
}

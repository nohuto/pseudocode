/*
 * XREFs of ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z
 * Callers:
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z
 *     ?accNavigate@CAccessible@@UEAAJJUtagVARIANT@@PEAU2@@Z
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z
 *     ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?Next@CAccessible@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 *     ?Skip@CAccessible@@UEAAJK@Z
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
    {
      a4->lVal = (a3 + 1) | 0x80000000;
    }
    return 0LL;
  }
  else
  {
    v9 = SendMessageW(*(HWND *)(v5 + 16), 0x418u, 0LL, 0LL);
    v10 = SendMessageW(*(HWND *)(*((_QWORD *)this + 9) + 16LL), 0x418u, 0LL, 0LL) + v9;
    if ( *((_QWORD *)this + 10) == *((_QWORD *)this + 9) )
    {
      v10 = v9;
    }
    v11 = a4->lVal | 0x80000000;
    if ( a3 >= v9 )
    {
      v11 = a4->lVal - v9;
    }
    a4->lVal = v11;
    if ( a3 == -1 )
    {
      a4->lVal = v10;
    }
    result = 0LL;
    if ( a3 >= v10 )
    {
      return 2147500037LL;
    }
  }
  return result;
}

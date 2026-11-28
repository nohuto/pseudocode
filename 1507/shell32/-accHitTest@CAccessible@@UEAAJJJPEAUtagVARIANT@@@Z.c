/*
 * XREFs of ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x180544700
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180543C30 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180543CCC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180543DB8 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CAccessible::accHitTest(CAccessible *this, unsigned int a2, unsigned int a3, struct tagVARIANT *a4)
{
  int v5; // eax
  int v7; // eax
  int v8; // eax
  HWND v9; // rax
  HWND v10; // r14
  int v11; // eax
  __int64 v13; // rsi
  int v14; // [rsp+20h] [rbp-38h] BYREF
  tagPOINT Points; // [rsp+28h] [rbp-30h] BYREF
  struct tagVARIANT lParam; // [rsp+30h] [rbp-28h] BYREF

  v5 = (*((_DWORD *)this + 32) >> 1) & 7;
  Points.x = a2;
  Points.y = a3;
  v7 = v5 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 2 )
      {
        MapWindowPoints(0LL, *(HWND *)(*((_QWORD *)this + 13) + 16LL), &Points, 1u);
        if ( !(unsigned int)SendMessageW(
                              *(HWND *)(*((_QWORD *)this + 13) + 16LL),
                              0x433u,
                              *((int *)this + 31),
                              (LPARAM)&lParam)
          || !PtInRect((const RECT *)&lParam, Points) )
        {
          a4->lVal = -1;
          a4->vt = 0;
          return 0LL;
        }
LABEL_12:
        a4->lVal = 0;
        a4->vt = 3;
        return 0LL;
      }
    }
    else if ( *((_QWORD *)this + 11) )
    {
      v9 = WindowFromPoint(Points);
      v10 = v9;
      if ( v9 == *(HWND *)(*((_QWORD *)this + 10) + 16LL) || v9 == *(HWND *)(*((_QWORD *)this + 9) + 16LL) )
      {
        ScreenToClient(v9, &Points);
        v11 = SendMessageW(v10, 0x445u, 0LL, (LPARAM)&Points);
        v14 = v11;
        if ( v11 >= 0 )
        {
          a4->vt = 9;
          CAccessible::_GetVariantFromChildIndex(this, v10, v11, &lParam);
          CAccessible::_GetChildFromVariant(this, &lParam, 0LL, &v14);
          return CAccessible::_GetAccessibleItem((struct IMenuBand **)this, v14, &a4->pdispVal);
        }
      }
      goto LABEL_12;
    }
  }
  else
  {
    v13 = *((_QWORD *)this + 5);
    if ( v13 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct tagVARIANT *))(*(_QWORD *)v13 + 192LL))(
               *((_QWORD *)this + 5),
               a2,
               a3,
               a4);
  }
  return 2147614723LL;
}

/*
 * XREFs of ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x180562D20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z @ 0x180562270 (-_GetAccessibleItem@CAccessible@@AEAAJHPEAPEAUIDispatch@@@Z.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18056238C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z @ 0x180562450 (-_GetVariantFromChildIndex@CAccessible@@AEAAJPEAUHWND__@@HPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::accHitTest(CAccessible *this, LONG a2, LONG a3, struct tagVARIANT *a4)
{
  int v6; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  LONG v10; // ecx
  VARTYPE v11; // ax
  HWND v12; // rax
  HWND v13; // r14
  int v14; // eax
  __int64 v16; // rcx
  int v17; // [rsp+30h] [rbp-30h] BYREF
  tagPOINT Points; // [rsp+38h] [rbp-28h] BYREF
  struct tagVARIANT lParam; // [rsp+40h] [rbp-20h] BYREF

  v6 = (*((_DWORD *)this + 32) >> 1) & 7;
  Points.x = a2;
  Points.y = a3;
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 2 )
      {
        v9 = *((_QWORD *)this + 13);
        *(_OWORD *)&lParam.vt = 0LL;
        MapWindowPoints(0LL, *(HWND *)(v9 + 16), &Points, 1u);
        if ( (unsigned int)SendMessageW(
                             *(HWND *)(*((_QWORD *)this + 13) + 16LL),
                             0x433u,
                             *((int *)this + 31),
                             (LPARAM)&lParam)
          && PtInRect((const RECT *)&lParam, Points) )
        {
          v10 = 0;
          v11 = 3;
        }
        else
        {
          v10 = -1;
          v11 = 0;
        }
        a4->vt = v11;
        a4->lVal = v10;
        return 0LL;
      }
    }
    else if ( *((_QWORD *)this + 11) )
    {
      v12 = WindowFromPoint(Points);
      v13 = v12;
      if ( v12 == *(HWND *)(*((_QWORD *)this + 10) + 16LL) || v12 == *(HWND *)(*((_QWORD *)this + 9) + 16LL) )
      {
        ScreenToClient(v12, &Points);
        v14 = SendMessageW(v13, 0x445u, 0LL, (LPARAM)&Points);
        v17 = v14;
        if ( v14 >= 0 )
        {
          a4->vt = 9;
          memset(&lParam, 0, sizeof(lParam));
          CAccessible::_GetVariantFromChildIndex(this, v13, v14, &lParam);
          CAccessible::_GetChildFromVariant(this, &lParam, 0LL, &v17);
          return CAccessible::_GetAccessibleItem(this, v17, &a4->pdispVal);
        }
      }
      a4->vt = 3;
      a4->lVal = 0;
      return 0LL;
    }
  }
  else
  {
    v16 = *((_QWORD *)this + 5);
    if ( v16 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 192LL))(v16);
  }
  return 2147614723LL;
}

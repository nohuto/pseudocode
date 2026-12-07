/*
 * XREFs of ?OnIsInWindowMove@CTopLevelWindow@@QEAAX_NAEBUtagRECT@@@Z
 * Callers:
 *     ?IsInWindowMoveChange@CWindowList@@UEAAJPEAUIDwmWindow@@_NW4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnDwmShrinkMoveSizeWindowNotification@CWindowList@@AEAAJPEAUHWND__@@IUtagPOINT@@I@Z
 * Callees:
 *     ?ClearInterpolationMode@CVisual@@QEAAXXZ
 *     ?OnWindowScaleUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 */

void __fastcall CTopLevelWindow::OnIsInWindowMove(CTopLevelWindow *this, char a2, const struct tagRECT *a3)
{
  __int64 v3; // rax
  LONG left; // edx
  LONG top; // r9d
  float v8; // xmm3_4
  bool v9; // sf
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  CVisual *v13; // rcx
  struct tagPOINT v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 87);
  left = a3->left;
  top = a3->top;
  v8 = FLOAT_1_0;
  v9 = *(char *)(v3 + 741) < 0;
  v14.x = a3->left;
  v14.y = top;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v3 + 448);
    v11 = *(_QWORD *)(v10 + 456);
    v8 = *(float *)(v10 + 444);
    v14.x = left + v11;
    v14.y = top + HIDWORD(v11);
  }
  else if ( a2 )
  {
    v12 = 0;
    v8 = FLOAT_0_94999999;
    if ( a3->right - left >= 0 )
    {
      v12 = a3->right - left;
    }
    v14.x = left + (int)(float)((float)((float)((float)v12 * 0.050000012) * 0.5) + 0.5);
    v14.y = top - (int)(*((double *)CDesktopManager::s_pDesktopManagerInstance + 52) * -4.0);
  }
  if ( *((float *)this + 26) != v8 || *((float *)this + 27) != v8 )
  {
    CVisual::SetScale(this, v8, v8);
    CTopLevelWindow::OnWindowScaleUpdated(this);
  }
  CVisual::SetOffset((struct tagPOINT *)this, &v14);
  v13 = (CVisual *)*((_QWORD *)this + 66);
  if ( v13 )
  {
    if ( a2 )
    {
      CVisual::SetInterpolationMode((__int64)v13, 6);
    }
    else
    {
      CVisual::ClearInterpolationMode(v13);
    }
  }
}

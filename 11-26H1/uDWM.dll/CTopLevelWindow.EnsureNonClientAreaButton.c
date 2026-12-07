/*
 * XREFs of ?EnsureNonClientAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@@Z
 * Callers:
 *     ?UpdateButtonVisuals@CTopLevelWindow@@AEAAJPEBUWindowFrame@1@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CButton@@SAJPEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetEnabled@CButton@@QEAAX_N@Z
 */

__int64 __fastcall CTopLevelWindow::EnsureNonClientAreaButton(__int64 a1, int a2)
{
  __int64 v2; // r8
  struct CVisualProxy **v3; // rdx
  DWORD v4; // ebx
  __int64 v6; // rsi
  CBaseObject ****v7; // r14
  __int64 result; // rax

  v2 = a2;
  v3 = *(struct CVisualProxy ***)(a1 + 472 + 8LL * a2);
  v4 = 0;
  v6 = 3 * v2;
  v7 = (CBaseObject ****)(a1 + 472 + 8 * v2);
  if ( (dword_1801032A0[3 * v2] & *(_DWORD *)(a1 + 568)) != 0 )
  {
    if ( !v3 )
    {
      v4 = CButton::Create((struct CButton **)(a1 + 472 + 8 * v2));
      if ( (v4 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xA5Du, 0LL);
        return v4;
      }
      v4 = CContainerVisual::AddChild(*(CContainerVisual **)(a1 + 248), *v7);
      if ( (v4 & 0x80000000) != 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xA5Fu, 0LL);
        return v4;
      }
      *((_DWORD *)*v7 + 30) = dword_1801032A0[v6 + 2];
    }
    CButton::SetEnabled((CButton *)*v7, (dword_1801032A0[v6 + 1] & *(_DWORD *)(a1 + 568)) != 0);
    return v4;
  }
  if ( !v3 )
  {
    return v4;
  }
  result = CContainerVisual::RemoveChild(*(CContainerVisual **)(a1 + 248), v3);
  v4 = result;
  if ( (int)result < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0xA6Au, 0LL);
    return v4;
  }
  if ( *v7 )
  {
    CBaseObject::Release((CBaseObject *)*v7);
    *v7 = 0LL;
    return v4;
  }
  return result;
}

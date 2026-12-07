/*
 * XREFs of ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 * Callers:
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CDirectTouchVisual@@IEAA@_K@Z
 *     ??2CContainerVisual@@KAPEAX_K@Z
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CreateTouchVisual<CDirectTouchVisual>(__int64 a1, CBaseObject **a2)
{
  CDirectTouchVisual *v4; // rax
  CDirectTouchVisual *v5; // rax
  CBaseObject *v6; // rbx
  DWORD v7; // edi
  unsigned int v8; // eax

  if ( !a2 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x3Cu, 0LL);
    return v7;
  }
  v4 = (CDirectTouchVisual *)CContainerVisual::operator new(0x160uLL);
  if ( !v4 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  v5 = CDirectTouchVisual::CDirectTouchVisual(v4, a1);
  v6 = v5;
  if ( !v5 )
  {
LABEL_7:
    v7 = -2147024882;
    v8 = 64;
    goto LABEL_8;
  }
  v7 = CDirectTouchVisual::Initialize((struct tagSIZE *)v5);
  if ( (v7 & 0x80000000) == 0 )
  {
    *a2 = v6;
    return v7;
  }
  v8 = 66;
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v7;
}

/*
 * XREFs of ?StealStagedVisual@CAnimatedTransitionVisual@@QEAAJPEAVCContainerVisual@@@Z
 * Callers:
 *     ?CreateAnimationComponent@CTransitionVisualController@@QEAAJPEAVCWindowData@@W4DWMTRANSITION_TARGET@@_NHPEAVCStoryboard@@PEAUtagRECT@@4H2PEAPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddRef@CBaseObject@@QEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 */

__int64 __fastcall CAnimatedTransitionVisual::StealStagedVisual(CContainerVisual **this, CContainerVisual **a2)
{
  unsigned int v2; // edi
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebp
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  struct tagPOINT v9; // rbx
  LONG y; // r15d
  struct tagPOINT *v11; // rcx
  struct tagPOINT v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2 )
  {
    CBaseObject::AddRef((CBaseObject *)a2);
  }
  v5 = CContainerVisual::RemoveChild(a2[3], a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x32Du, 0LL);
    goto LABEL_14;
  }
  if ( *((_BYTE *)this + 912) )
  {
    v7 = CContainerVisual::AddChild(this[83], (CBaseObject ***)a2);
    v6 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x333u, 0LL);
      goto LABEL_14;
    }
  }
  else
  {
    v8 = CContainerVisual::AddChild((CContainerVisual *)(this + 1), (CBaseObject ***)a2);
    v6 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x337u, 0LL);
      goto LABEL_14;
    }
  }
  v9 = *(struct tagPOINT *)(*(_QWORD *)a2[18] + 56LL);
  v13 = v9;
  if ( *((_DWORD *)a2 + 42) )
  {
    y = v13.y;
    do
    {
      v11 = (struct tagPOINT *)*((_QWORD *)a2[18] + v2);
      v13 = v11[7];
      v13.x -= v9.x;
      v13.y -= y;
      CVisual::SetOffset(v11, &v13);
      ++v2;
    }
    while ( v2 < *((_DWORD *)a2 + 42) );
  }
  *((_BYTE *)this + 911) = 1;
LABEL_14:
  CBaseObject::Release((CBaseObject *)a2);
  return v6;
}

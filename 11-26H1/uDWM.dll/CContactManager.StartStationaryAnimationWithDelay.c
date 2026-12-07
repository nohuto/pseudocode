/*
 * XREFs of ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?StartStationaryAnimation@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K@Z
 * Callees:
 *     ??$CreateTouchVisual@VCContactStationaryVisual@@@@YAJ_KPEAPEAVCContactStationaryVisual@@@Z
 *     ?AddMultipleAndSet@?$DynArray@UTlwPair@CTransitionVisualController@@$0A@@@QEAAJPEFBUTlwPair@CTransitionVisualController@@I@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 */

__int64 __fastcall CContactManager::StartStationaryAnimationWithDelay(
        __int64 a1,
        int a2,
        unsigned int a3,
        POINT *a4,
        _DWORD *a5,
        unsigned __int64 a6,
        char a7)
{
  POINT v7; // rax
  signed __int32 v11; // eax
  CContactManager *v12; // rcx
  int v13; // ebx
  CContactManager *v14; // rcx
  signed __int32 v15; // eax
  struct CVisualProxy **v16; // r8
  int v18; // [rsp+30h] [rbp-20h] BYREF
  POINT v19; // [rsp+34h] [rbp-1Ch]
  int v20; // [rsp+3Ch] [rbp-14h]
  CBaseObject *v21; // [rsp+40h] [rbp-10h] BYREF

  v7 = *a4;
  v18 = a2;
  v19 = v7;
  v20 = 0;
  v21 = 0LL;
  v11 = CreateTouchVisual<CContactStationaryVisual>(a6, &v21);
  v13 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x7A1u, 0LL);
    goto LABEL_5;
  }
  if ( (int)CContactManager::AddToTouchNode(v12, a6, (CBaseObject ***)v21) < 0 )
  {
    v16 = (struct CVisualProxy **)v21;
    if ( v21 )
    {
      CBaseObject::Release(v21);
      v16 = 0LL;
      v21 = 0LL;
    }
LABEL_11:
    if ( v13 >= 0 )
    {
      return (unsigned int)v13;
    }
    goto LABEL_6;
  }
  v15 = CContactStationaryVisual::Start((__int64)v21, a3, a4, a5, a7);
  v13 = v15;
  if ( v15 >= 0 )
  {
    DynArray<CTransitionVisualController::TlwPair,0>::AddMultipleAndSet(a1 + 120, (__int64)&v18);
    v16 = (struct CVisualProxy **)v21;
    goto LABEL_11;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x7A4u, 0LL);
LABEL_5:
  v16 = (struct CVisualProxy **)v21;
LABEL_6:
  if ( v16 )
  {
    CContactManager::RemoveFromTouchNode(v14, a6, v16);
    if ( v21 )
    {
      CBaseObject::Release(v21);
    }
  }
  return (unsigned int)v13;
}

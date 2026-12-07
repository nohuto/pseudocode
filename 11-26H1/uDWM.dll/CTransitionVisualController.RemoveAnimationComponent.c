/*
 * XREFs of ?RemoveAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@@Z
 * Callers:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 * Callees:
 *     ?_EnsureStagingVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?_EnsureTransitionVisualRoot@CTransitionVisualController@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Remove@?$DynArray@PEAVCAnimationComponent@@$0A@@@QEAAHAEBQEAVCAnimationComponent@@@Z
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 */

__int64 __fastcall CTransitionVisualController::RemoveAnimationComponent(
        CTransitionVisualController *this,
        struct CVisualProxy ***a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  signed __int32 v6; // eax
  bool v7; // bp
  struct CVisualProxy **v8; // rdx
  struct CVisualProxy **v9; // rax
  CContainerVisual *v10; // rcx
  signed __int32 v11; // eax
  signed __int32 v13; // eax
  struct CAnimationComponent *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = (struct CAnimationComponent *)a2;
  v4 = CTransitionVisualController::_EnsureTransitionVisualRoot(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
      2LL,
      v4,
      0x8D0u,
      0LL);
  }
  else
  {
    v6 = CTransitionVisualController::_EnsureStagingVisualRoot(this);
    v5 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(
        20,
        &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
        2LL,
        v6,
        0x8D1u,
        0LL);
    }
    else
    {
      v7 = (unsigned int)DynArray<CAnimationComponent *,0>::Remove((__int64 *)this + 14, (__int64 *)&v14) != 0;
      if ( !*((_DWORD *)this + 34) )
      {
        *((_QWORD *)this + 12) = -1LL;
      }
      v8 = a2[4];
      if ( v8 && (v13 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 18), v8), v5 = v13, v13 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(
          20,
          &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
          2LL,
          v13,
          0x8DDu,
          0LL);
      }
      else
      {
        v9 = a2[5];
        v10 = v9[4];
        if ( v10 )
        {
          v11 = CContainerVisual::RemoveChild(
                  v10,
                  (struct CVisualProxy **)((unsigned __int64)(v9 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)v9 >> 64)));
          v5 = v11;
          if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(
              20,
              &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
              2LL,
              v11,
              0x8E3u,
              0LL);
          }
        }
      }
      if ( v7 && a2 )
      {
        CBaseObject::Release((CBaseObject *)a2);
      }
    }
  }
  return v5;
}

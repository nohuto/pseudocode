/*
 * XREFs of ?OnEndTransitionRequest@CNoAnimation@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddNullComponent@CStoryboard@@IEAAJHPEAPEAVCAnimationComponent@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CNoAnimation::OnEndTransitionRequest(CStoryboard **this)
{
  CBaseObject *v1; // rbx
  signed __int32 v3; // eax
  unsigned __int32 v4; // edi
  signed __int32 v5; // eax
  CBaseObject *v7; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0LL;
  v7 = 0LL;
  v3 = CStoryboard::OnEndTransitionRequest(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v3, 0x1155u, 0LL);
  }
  else
  {
    v5 = CStoryboard::_CreateAndAddNullComponent((CStoryboard *)this, 1, &v7);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v5, 0x1157u, 0LL);
    }
    v1 = v7;
  }
  if ( v1 )
  {
    CBaseObject::Release(v1);
  }
  return v4;
}

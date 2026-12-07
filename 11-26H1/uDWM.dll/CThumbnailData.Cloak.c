/*
 * XREFs of ?Cloak@CThumbnailData@@QEAAJ_N@Z
 * Callers:
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 */

__int64 __fastcall CThumbnailData::Cloak(CThumbnailData *this, char a2)
{
  CThumbnailVisual *v2; // rcx
  signed __int32 updated; // eax

  if ( a2 != *((_BYTE *)this + 35) )
  {
    *((_BYTE *)this + 35) = a2;
    v2 = (CThumbnailVisual *)*((_QWORD *)this + 11);
    if ( v2 )
    {
      updated = CThumbnailVisual::UpdateProperties(v2, 4);
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x5Au, 0LL);
      }
    }
  }
  return 0LL;
}

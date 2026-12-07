/*
 * XREFs of ?UpdateTransition@CTetherVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Stop@CTetherVisual@@UEAAXXZ
 *     ?StopDelayTimer@CTetherVisual@@IEAAXXZ
 *     ?UpdateVisual@CTetherVisual@@IEAAJXZ
 */

__int64 __fastcall CTetherVisual::UpdateTransition(CTetherVisual *this)
{
  __int64 v1; // rax
  signed __int32 updated; // eax
  unsigned __int32 v4; // edi
  __int64 v5; // rax

  v1 = *((_QWORD *)this + 35);
  if ( v1 && *(_BYTE *)(v1 + 72) )
  {
    CTetherVisual::StopDelayTimer((CTimelineBase **)this);
  }
  updated = CTetherVisual::UpdateVisual(this);
  v4 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x119u, 0LL);
LABEL_9:
    CTetherVisual::Stop((CTimelineBase **)this);
    return v4;
  }
  v5 = *((_QWORD *)this + 34);
  if ( v5 && *(_BYTE *)(v5 + 72) )
  {
    goto LABEL_9;
  }
  return v4;
}

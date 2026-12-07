/*
 * XREFs of ?UpdateTransition@CFlickVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?PostFlickFeedbackUpdate@CContactManager@@QEAAJIW4FLICK_TYPE@@PEBUtagPOINT@@_N@Z
 *     ?Stop@CFlickVisual@@UEAAXXZ
 */

__int64 __fastcall CFlickVisual::UpdateTransition(CFlickVisual *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 35);
  if ( v1 && *(_BYTE *)(v1 + 72) )
  {
    CFlickVisual::Stop(this);
  }
  else
  {
    CContactManager::PostFlickFeedbackUpdate(
      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20),
      *((_DWORD *)this + 56),
      *((_DWORD *)this + 57),
      (_QWORD *)this + 30,
      v1 != 0);
  }
  return 0LL;
}

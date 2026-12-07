/*
 * XREFs of ?SetPrimaryViewId@TouchKeyboardExperienceManager@@AEAAXI@Z
 * Callers:
 *     ?InitializeViewInfoIfNeeded@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@@Z
 *     _lambda_da86ed8d661c25183b18c02454e8bd0c_::operator()
 * Callees:
 *     ??$SetPrimaryViewId@AEAI@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall TouchKeyboardExperienceManager::SetPrimaryViewId(TouchKeyboardExperienceManager *this, unsigned int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  TouchKeyboardExperienceTelemetryLogger::SetPrimaryViewId<unsigned int &>(&v5);
  v4 = *((_QWORD *)this + 72);
  *((_DWORD *)this + 151) = a2;
  if ( *(_DWORD *)(v4 + 936) != a2 )
  {
    *(_DWORD *)(v4 + 936) = a2;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v4 + 128) + 296LL))(*(_QWORD *)(v4 + 128), a2);
  }
}

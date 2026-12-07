/*
 * XREFs of ?UpdateTitle@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateTitle(CTopLevelWindow *this)
{
  unsigned __int32 v2; // ebx
  __int64 v3; // rcx
  signed __int32 v5; // eax

  v2 = 0;
  v3 = *((_QWORD *)this + 64);
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(
           v3,
           *(_QWORD *)(*((_QWORD *)this + 87) + 16LL));
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x137Au, 0LL);
    }
  }
  return v2;
}

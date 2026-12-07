/*
 * XREFs of ?UpdateGDISurface@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateGDISurface(CTopLevelWindow *this)
{
  __int64 v1; // rax
  unsigned __int32 v2; // ebx
  signed __int32 v3; // eax

  v1 = *((_QWORD *)this + 87);
  v2 = 0;
  if ( (*(_BYTE *)(v1 + 737) & 0x20) != 0 )
  {
    if ( *((_QWORD *)this + 58) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v1 + 24) + 368LL))(*(_QWORD *)(v1 + 24));
      v2 = v3;
      if ( v3 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, 0x144Eu, 0LL);
      }
    }
  }
  return v2;
}

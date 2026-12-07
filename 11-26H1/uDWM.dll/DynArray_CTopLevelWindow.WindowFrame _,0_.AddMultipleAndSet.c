/*
 * XREFs of ?AddMultipleAndSet@?$DynArray@PEAUWindowFrame@CTopLevelWindow@@$0A@@@QEAAJPEFBQEAUWindowFrame@CTopLevelWindow@@I@Z
 * Callers:
 *     ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArray<CTopLevelWindow::WindowFrame *,0>::AddMultipleAndSet(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // ebx
  signed __int32 v5; // eax

  v2 = dword_180125CD0 + 1;
  if ( dword_180125CD0 + 1 < (unsigned int)dword_180125CD0 )
  {
    v3 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB7u, 0LL);
  }
  else
  {
    v3 = 0;
    if ( v2 > dword_180125CCC )
    {
      v5 = DynArrayImpl<0>::AddMultipleAndSet((__int64)CTopLevelWindow::s_rgpwfWindowFrames, 8u, 1, a2);
      v3 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xC2u, 0LL);
      }
    }
    else
    {
      *(_QWORD *)(CTopLevelWindow::s_rgpwfWindowFrames[0] + 8LL * (unsigned int)dword_180125CD0) = *a2;
      dword_180125CD0 = v2;
    }
  }
  return v3;
}

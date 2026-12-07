/*
 * XREFs of ?EnsureWindowFrames@CTopLevelWindow@@CAJXZ
 * Callers:
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 *     ?ReadSystemMetrics@CTopLevelWindow@@SAJXZ
 * Callees:
 *     ??0WindowFrame@CTopLevelWindow@@QEAA@XZ
 *     ?AddMultipleAndSet@?$DynArray@PEAUWindowFrame@CTopLevelWindow@@$0A@@@QEAAJPEFBQEAUWindowFrame@CTopLevelWindow@@I@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

// Hidden C++ exception states: #wind=1
__int64 CTopLevelWindow::EnsureWindowFrames(void)
{
  unsigned int v0; // ebx
  unsigned int i; // edi
  CTopLevelWindow::WindowFrame *v3; // rax
  __int64 v4; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  CTopLevelWindow::WindowFrame *v6; // [rsp+40h] [rbp+8h] BYREF
  CTopLevelWindow::WindowFrame *v7; // [rsp+48h] [rbp+10h]

  v0 = 0;
  if ( !dword_180125CD0 )
  {
    for ( i = 0; i < 6; ++i )
    {
      v3 = (CTopLevelWindow::WindowFrame *)DefaultHeap::AllocClear(0x740uLL);
      if ( !v3 )
      {
        ModuleFailFastForHRESULT(0x8007000E, retaddr);
      }
      v7 = v3;
      v6 = CTopLevelWindow::WindowFrame::WindowFrame(v3);
      if ( !v6 )
      {
        v0 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x28Du, 0LL);
        return v0;
      }
      DynArray<CTopLevelWindow::WindowFrame *,0>::AddMultipleAndSet(v4, &v6);
    }
  }
  return v0;
}

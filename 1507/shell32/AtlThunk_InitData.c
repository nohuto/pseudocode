/*
 * XREFs of AtlThunk_InitData @ 0x180528254
 * Callers:
 *     ?StartWindowProc@?$CWindowImplBaseT@VCWindow@ATL@@V?$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1804ACD90 (-StartWindowProc@-$CWindowImplBaseT@VCWindow@ATL@@V-$CWinTraits@$0FGAAAAAA@$0A@@2@@ATL@@SA_JPEAU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     sub_180527ECC @ 0x180527ECC (sub_180527ECC.c)
 */

void __stdcall AtlThunk_InitData(AtlThunkData_t *Thunk, void *Proc, size_t FirstParameter)
{
  char *v3; // rbx
  HANDLE CurrentProcess; // rax
  void (__fastcall *v8)(_QWORD, void *, size_t); // rax

  if ( Thunk )
  {
    v3 = (char *)*((_QWORD *)Thunk + 1);
    if ( v3 )
    {
      if ( *(_DWORD *)Thunk )
      {
        *(_QWORD *)(v3 + 2) = FirstParameter;
        *(_WORD *)v3 = -18104;
        *((_WORD *)v3 + 5) = -18360;
        *((_WORD *)v3 + 10) = -7937;
        *(_QWORD *)(v3 + 12) = Proc;
        CurrentProcess = GetCurrentProcess();
        FlushInstructionCache(CurrentProcess, v3, 0x16uLL);
      }
      else
      {
        v8 = (void (__fastcall *)(_QWORD, void *, size_t))sub_180527ECC();
        if ( v8 )
          v8(*((_QWORD *)Thunk + 1), Proc, FirstParameter);
      }
    }
  }
}

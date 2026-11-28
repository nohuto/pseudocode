/*
 * XREFs of McGenEventTracingUnregister2 @ 0x1400A3F64
 * Callers:
 *     AutoUnregisterMicrosoft_Windows_Deplorch @ 0x1400A3E10 (AutoUnregisterMicrosoft_Windows_Deplorch.c)
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 McGenEventTracingUnregister2()
{
  ULONG v0; // ebx

  if ( !McGenTracingSupportInit || !Microsoft_Windows_Deplorch_Context )
    return 0LL;
  if ( McGenPreVista )
  {
    v0 = UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
    dword_1400DD8A0 = 0;
    byte_1400DD8A8 = 0;
    qword_1400DD888 = 0LL;
    if ( word_1400DD8AA )
      memset_0(off_1400DD8B0, 0, 4LL * (((unsigned __int16)word_1400DD8AA - 1) / 32 + 1));
  }
  else
  {
    v0 = ((__int64 (*)(void))PfnEventUnregister)();
  }
  Microsoft_Windows_Deplorch_Context = 0LL;
  return v0;
}

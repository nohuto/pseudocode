/*
 * XREFs of McGenEventTracingUnregister2
 * Callers:
 *     AutoUnregisterMicrosoft_Windows_Deplorch
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 McGenEventTracingUnregister2()
{
  ULONG v0; // ebx

  if ( !McGenTracingSupportInit || !Microsoft_Windows_Deplorch_Context )
  {
    return 0LL;
  }
  if ( McGenPreVista )
  {
    v0 = UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
    dword_180721A90 = 0;
    byte_180721A98 = 0;
    qword_180721A78 = 0LL;
    if ( word_180721A9A )
    {
      memset_0(off_180721AA0, 0, 4LL * (((unsigned __int16)word_180721A9A - 1) / 32 + 1));
    }
  }
  else
  {
    v0 = ((__int64 (*)(void))PfnEventUnregister)();
  }
  Microsoft_Windows_Deplorch_Context = 0LL;
  return v0;
}

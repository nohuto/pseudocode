/*
 * XREFs of SwitchedCloseHandleRaiseUMException_Current
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void SwitchedCloseHandleRaiseUMException_Current()
{
  int ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_140030CAC != 1 )
  {
    ProcessInformation = 1;
    if ( !NtSetInformationProcess(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            ProcessRaiseUMExceptionOnInvalidHandleClose,
            &ProcessInformation,
            4u) )
    {
      dword_140030CAC = 1;
    }
  }
}

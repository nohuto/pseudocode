/*
 * XREFs of PsGetSupportedProcessorArchitectures
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     memset_0
 *     PsWow64GetProcessMachine
 *     PsWow64IsMachineSupported
 */

__int64 __fastcall PsGetSupportedProcessorArchitectures(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        __int64 a5)
{
  int IsMachineSupported; // r14d
  unsigned int v9; // r10d
  __int16 ProcessMachine; // bx
  unsigned int v11; // ecx
  unsigned int v12; // ecx

  IsMachineSupported = PsWow64IsMachineSupported(0x14Cu, a2);
  v9 = IsMachineSupported != 0 ? 12 : 8;
  *a4 = v9;
  if ( v9 > a3 )
  {
    return 3221225507LL;
  }
  ProcessMachine = 0;
  if ( a5 )
  {
    ProcessMachine = PsWow64GetProcessMachine(a5);
  }
  memset_0(a1, 0, IsMachineSupported != 0 ? 12LL : 8LL);
  v11 = *a1 & 0xFFFF8664;
  *a1 = *a1 & 0xFFFF0000 | 0x8664;
  *a1 = v11 | 0x18664;
  *a1 = v11 | 0x38664;
  *a1 = v11 | 0x78664;
  if ( ProcessMachine == -31132 )
  {
    *a1 = v11 | 0xF8664;
  }
  if ( IsMachineSupported )
  {
    v12 = a1[1] & 0xFFFF014C;
    a1[1] = a1[1] & 0xFFFF0000 | 0x14C;
    a1[1] = v12 | 0x2014C;
    a1[1] = v12 | 0x12014C;
    if ( ProcessMachine == 332 )
    {
      a1[1] = v12 | 0x1A014C;
    }
  }
  return 0LL;
}

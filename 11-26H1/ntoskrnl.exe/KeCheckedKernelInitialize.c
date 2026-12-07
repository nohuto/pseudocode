/*
 * XREFs of KeCheckedKernelInitialize
 * Callers:
 *     PipInitializeCoreDriversAndElam
 * Callees:
 *     KdDisableDebugger
 *     KdEnableDebugger
 *     KeExpandKernelStackAndCallout
 *     KiAreCodePatchesAllowed
 *     KiSwInterruptPresent
 *     sub_140CBB1FC
 */

NTSTATUS KeCheckedKernelInitialize()
{
  NTSTATUS result; // eax
  int v1; // edi
  NTSTATUS v2; // ebx
  _DWORD Parameter[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+38h] [rbp-10h]
  char v6; // [rsp+3Ch] [rbp-Ch]

  result = KiSwInterruptPresent();
  if ( result >= 0 && !*(_QWORD *)&MaxDataSize )
  {
    result = KiAreCodePatchesAllowed();
    if ( result )
    {
      result = sub_140CBB1FC();
      if ( result )
      {
        v1 = 0;
        if ( !KdPitchDebugger && !(_BYTE)KdDebuggerNotPresent )
        {
          v1 = 16;
        }
        Parameter[0] = 0;
        v4 = 0LL;
        Parameter[1] = 7;
        v2 = KdDisableDebugger();
        Parameter[2] = 1;
        v5 = v1;
        v6 = 0;
        result = KeExpandKernelStackAndCallout(sub_140CBAA90, Parameter, 0xC000uLL);
        if ( v2 >= 0 )
        {
          return KdEnableDebugger();
        }
      }
    }
  }
  return result;
}

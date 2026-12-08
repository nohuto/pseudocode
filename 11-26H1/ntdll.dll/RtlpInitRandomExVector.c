/*
 * XREFs of RtlpInitRandomExVector
 * Callers:
 *     RtlRandomEx
 * Callees:
 *     NtQueryInformationProcess
 *     RtlRaiseStatus
 */

__int64 RtlpInitRandomExVector()
{
  int v0; // eax
  unsigned __int64 v1; // rcx
  __int64 i; // r8
  __int64 result; // rax
  int ProcessInformation; // [rsp+58h] [rbp+20h] BYREF

  ProcessInformation = 0;
  v0 = NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessCookie, &ProcessInformation, 4u, 0LL);
  if ( v0 < 0 )
  {
    RtlRaiseStatus(v0);
  }
  LODWORD(v1) = LdrSystemDllInitBlock.RngData ^ ProcessInformation;
  for ( i = 0LL; i != 128; ++i )
  {
    v1 = (2147483629 * (unsigned __int64)(unsigned int)v1 + 2147483587) % 0x7FFFFFFF;
    RtlpRandomExConstantVector[i] = v1;
  }
  result = 1LL;
  RtlpRandomExAuxVarY = (2147483629 * (unsigned __int64)(unsigned int)v1 + 2147483587) % 0x7FFFFFFF;
  return result;
}

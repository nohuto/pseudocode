/*
 * XREFs of RtlpQueryProcessMachine
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     NtQuerySystemInformationEx
 */

__int64 __fastcall RtlpQueryProcessMachine(__int64 a1, _WORD *a2)
{
  NTSTATUS v3; // ecx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  void *v6; // rsp
  void *v7; // rsp
  ULONG *p_ReturnLength; // rbx
  int i; // edx
  __int16 v10; // ax
  ULONG ReturnLength; // [rsp+30h] [rbp+0h] BYREF
  __int64 InputBuffer; // [rsp+38h] [rbp+8h] BYREF
  _BYTE SystemInformation[24]; // [rsp+40h] [rbp+10h] BYREF

  InputBuffer = a1;
  ReturnLength = 20;
  v3 = NtQuerySystemInformationEx(
         SystemSupportedProcessorArchitectures2,
         &InputBuffer,
         8u,
         SystemInformation,
         0x14u,
         &ReturnLength);
  if ( v3 == STATUS_BUFFER_TOO_SMALL )
  {
    v4 = ReturnLength + 15LL;
    if ( v4 <= ReturnLength )
    {
      v4 = 0xFFFFFFFFFFFFFF0LL;
    }
    v5 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
    v6 = alloca(v5);
    v7 = alloca(v5);
    p_ReturnLength = &ReturnLength;
    v3 = NtQuerySystemInformationEx(
           SystemSupportedProcessorArchitectures2,
           &InputBuffer,
           8u,
           &ReturnLength,
           ReturnLength,
           &ReturnLength);
  }
  else
  {
    p_ReturnLength = (ULONG *)SystemInformation;
  }
  if ( v3 >= 0 )
  {
    for ( i = 0; LOWORD(p_ReturnLength[i]); ++i )
    {
      if ( (p_ReturnLength[i] & 0x80000) != 0 )
      {
        v10 = p_ReturnLength[i];
        if ( v10 )
        {
          *a2 = v10;
          return (unsigned int)v3;
        }
        break;
      }
    }
    return (unsigned int)-1073741816;
  }
  return (unsigned int)v3;
}

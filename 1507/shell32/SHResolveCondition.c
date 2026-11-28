/*
 * XREFs of SHResolveCondition @ 0x1804F9400
 * Callers:
 *     SHResolveFilterCondition @ 0x1804F94A0 (SHResolveFilterCondition.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHResolveConditionEx @ 0x180518B94 (SHResolveConditionEx.c)
 */

__int64 __fastcall SHResolveCondition(int a1, __int64 a2, __int64 a3)
{
  int v5; // r9d
  unsigned int v6; // ebx
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_StructuredQuery_Resolve_Start);
  v6 = SHResolveConditionEx(a1, 0, (unsigned int)&SystemTime, v5, a3);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_StructuredQuery_Resolve_Stop);
  return v6;
}

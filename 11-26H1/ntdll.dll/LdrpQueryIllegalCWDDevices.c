/*
 * XREFs of LdrpQueryIllegalCWDDevices
 * Callers:
 *     LdrpInitializeExecutionOptions
 * Callees:
 *     RtlQueryImageFileKeyOption
 */

char __fastcall LdrpQueryIllegalCWDDevices(void *a1)
{
  char result; // al
  int v2; // edx
  int v3; // ecx
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( !a1
    || RtlQueryImageFileKeyOption(a1, (wchar_t *)L"CWDIllegalInDLLSearch", 4, (ULONG *)&v4, 4u, 0LL) < 0
    || (v2 = v4, result = v4 + 1, (unsigned int)(v4 + 1) > 3) )
  {
    result = SharedUserData.MitigationPolicies & 0x30;
    v2 = (SharedUserData.MitigationPolicies >> 4) & 3;
    if ( (SharedUserData.MitigationPolicies & 0x30) == 0x30 )
    {
      v2 = -1;
    }
  }
  if ( v2 == -1 )
  {
    LdrpIllegalCWDDevices = -1;
  }
  else if ( v2 == 1 )
  {
    LdrpIllegalCWDDevices = 0x2000;
  }
  else
  {
    result = 0;
    v3 = 16;
    if ( v2 != 2 )
    {
      v3 = 0;
    }
    LdrpIllegalCWDDevices = v3;
  }
  return result;
}

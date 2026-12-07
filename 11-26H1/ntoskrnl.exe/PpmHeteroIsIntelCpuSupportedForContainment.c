/*
 * XREFs of PpmHeteroIsIntelCpuSupportedForContainment
 * Callers:
 *     PpmHeteroHgsCpuSupportedForContainment
 * Callees:
 *     Feature_WclContainmentOptIn__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall PpmHeteroIsIntelCpuSupportedForContainment(char *a1)
{
  char *v1; // rdi
  unsigned __int64 IsEnabledDeviceUsageNoInline; // rax
  __int64 v4; // rcx

  v1 = a1 + 64;
  if ( a1[141] == 2 && *v1 > 15 )
  {
    return 1;
  }
  IsEnabledDeviceUsageNoInline = Feature_WclContainmentOptIn__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)IsEnabledDeviceUsageNoInline )
  {
    if ( a1[141] != 2 || *v1 != 6 )
    {
      return 0;
    }
    if ( a1[67] == -43 )
    {
      return 1;
    }
  }
  else if ( a1[141] != 2 || *v1 != 6 )
  {
    return 0;
  }
  LOBYTE(IsEnabledDeviceUsageNoInline) = a1[67] + 86;
  if ( (unsigned __int8)IsEnabledDeviceUsageNoInline <= 0x23u )
  {
    v4 = 0xC180C0805LL;
    if ( _bittest64(&v4, IsEnabledDeviceUsageNoInline) )
    {
      return 1;
    }
  }
  return 0;
}

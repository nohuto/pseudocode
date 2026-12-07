/*
 * XREFs of ExpAllocateReservedAsids
 * Callers:
 *     ExpAllocateAsid
 * Callees:
 *     Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ExpAllocateReservedAsids(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx

  result = Feature_Servicing_HwAccelSupervisorAddressSpaceSvm__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    v3 = 0LL;
    do
    {
      v4 = 3 * v3;
      a1[3 * v3] = -1LL;
      if ( (_DWORD)v3 == 1 )
      {
        break;
      }
      v3 = (unsigned int)(v3 + 1);
      a1[v4 + 1] = 1LL;
    }
    while ( (unsigned int)v3 < 2 );
    dword_140EFF4C8 += 2;
  }
  else
  {
    *a1 = -1LL;
    a1[1] = 1LL;
    ++dword_140EFF4C8;
  }
  return result;
}

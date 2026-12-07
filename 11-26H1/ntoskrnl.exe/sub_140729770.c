/*
 * XREFs of sub_140729770
 * Callers:
 *     sub_1404C2F80
 * Callees:
 *     Feature_3967443258__private_IsEnabledDeviceUsageNoInline
 *     Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 */

__int64 __fastcall sub_140729770(__int64 a1, unsigned int *a2, __int16 a3, __int64 a4, _QWORD *a5)
{
  __int64 v8; // rbx
  __int64 ULong64FromUser; // rax
  unsigned int ULongFromUser; // eax

  v8 = 0LL;
  if ( !a3 )
  {
    return v8;
  }
  if ( a3 != 3 )
  {
    if ( a3 == 10 )
    {
      v8 = 8LL;
      if ( !(unsigned int)Feature_3967443258__private_IsEnabledDeviceUsageNoInline()
        || (unsigned __int64)(unsigned int)((_DWORD)a2 - *(_DWORD *)(a1 + 28)) + 8 <= *(unsigned int *)(a1 + 16) )
      {
        if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
        {
          ULong64FromUser = RtlReadULong64FromUser((__int64)a2);
        }
        else
        {
          ULong64FromUser = *(_QWORD *)a2;
        }
        *a5 = ULong64FromUser + a4;
        return v8;
      }
    }
    return -1LL;
  }
  v8 = 4LL;
  if ( (unsigned int)Feature_3967443258__private_IsEnabledDeviceUsageNoInline()
    && (unsigned __int64)(unsigned int)((_DWORD)a2 - *(_DWORD *)(a1 + 28)) + 4 > *(unsigned int *)(a1 + 16) )
  {
    return -1LL;
  }
  if ( (unsigned int)Feature_WBAccessors__private_IsEnabledDeviceUsageNoInline() )
  {
    ULongFromUser = RtlReadULongFromUser(a2);
  }
  else
  {
    ULongFromUser = *a2;
  }
  *(_DWORD *)a5 = ULongFromUser + a4;
  return v8;
}

/*
 * XREFs of PopFxUpdateGlobalDeviceAccountingInfo
 * Callers:
 *     PopFxSetDripsBlockedByDeviceActivity
 *     PopFxSetGlobalDeviceAccountingEnabled
 * Callees:
 *     <none>
 */

__int64 __fastcall PopFxUpdateGlobalDeviceAccountingInfo(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8
  __int64 i; // rdx

  result = qword_140F139E8;
  if ( qword_140F139E8 < a1 )
  {
    v3 = a1 - qword_140F139E8;
    qword_140F139F0 += a1 - qword_140F139E8;
    if ( a1 - qword_140F139E8 >= a2 )
    {
      for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
      {
        if ( v3 >= PopFxAccountingBucketLimits[i] )
        {
          result = (unsigned int)(i + 1);
          if ( v3 < PopFxAccountingBucketLimits[result] )
          {
            ++*((_QWORD *)&xmmword_140F13A00 + i);
            *((_QWORD *)&xmmword_140F13A28 + i) += v3;
            return result;
          }
        }
      }
    }
    else
    {
      qword_140F139F8 += v3;
    }
  }
  return result;
}

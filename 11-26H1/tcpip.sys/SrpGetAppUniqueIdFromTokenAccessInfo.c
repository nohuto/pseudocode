/*
 * XREFs of SrpGetAppUniqueIdFromTokenAccessInfo
 * Callers:
 *     IndicateAnalysisDropAudit
 * Callees:
 *     SrpGetAttributeFromTokenAccessInformation
 */

__int64 __fastcall SrpGetAppUniqueIdFromTokenAccessInfo(__int64 a1, UNICODE_STRING **a2, _DWORD *a3)
{
  __int64 result; // rax
  UNICODE_STRING v7; // [rsp+30h] [rbp-38h] BYREF
  UNICODE_STRING v8; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING v9; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&v7.Length = 1703960LL;
  v7.Buffer = L"APPID://FQBN";
  v8.Buffer = L"APPID://PATH";
  v9.Buffer = L"APPID://SHA256HASH";
  *(_QWORD *)&v8.Length = 1703960LL;
  *(_QWORD *)&v9.Length = 2490404LL;
  if ( !a2 || !a1 )
  {
    return 3221225485LL;
  }
  *a3 = 0;
  result = SrpGetAttributeFromTokenAccessInformation(a1, &v7, 1u, a2);
  if ( (int)result >= 0 )
  {
    if ( *a2 )
    {
      *a3 = 1;
    }
    else
    {
      result = SrpGetAttributeFromTokenAccessInformation(a1, &v8, 0, a2);
      if ( (int)result >= 0 )
      {
        if ( *a2 )
        {
          *a3 = 2;
        }
        else
        {
          result = SrpGetAttributeFromTokenAccessInformation(a1, &v9, 2u, a2);
          if ( (int)result >= 0 )
          {
            if ( *a2 )
            {
              *a3 = 3;
            }
            else
            {
              return 3221226021LL;
            }
          }
        }
      }
    }
  }
  return result;
}

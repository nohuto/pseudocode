/*
 * XREFs of ExpCheckIRTimerAccess
 * Callers:
 *     NtCreateTimer2
 * Callees:
 *     ExCheckValidIRTimerId
 *     ExpCheckWakeTimerAccess
 *     ExpGetIRTimerDesc
 *     RtlCheckTokenMembership
 */

__int64 __fastcall ExpCheckIRTimerAccess(int a1)
{
  wchar_t **IRTimerDesc; // rax
  char v3; // dl
  wchar_t *v4; // rax
  BOOLEAN v5; // al
  unsigned __int16 v7; // [rsp+32h] [rbp+Ah]
  BOOLEAN IsMember; // [rsp+40h] [rbp+18h] BYREF

  v7 = HIWORD(a1);
  if ( (unsigned int)(unsigned __int16)a1 - 1 <= 0x12 )
  {
    IRTimerDesc = ExpGetIRTimerDesc((unsigned __int16)a1);
    if ( (unsigned int)HIWORD(a1) <= *((unsigned __int8 *)IRTimerDesc + 16) )
    {
      v4 = IRTimerDesc[1];
      if ( !v3 )
      {
        if ( v4 || !ExCheckValidIRTimerId(a1, v7) )
        {
          __fastfail(5u);
        }
        return 0LL;
      }
      IsMember = 0;
      if ( v4 )
      {
        if ( RtlCheckTokenMembership(0LL, v4, &IsMember) >= 0 )
        {
          v5 = IsMember;
          goto LABEL_7;
        }
      }
      else if ( (int)ExpCheckWakeTimerAccess(v3) >= 0 && ExCheckValidIRTimerId(a1, v7) )
      {
        v5 = 1;
LABEL_7:
        if ( v5 )
        {
          return 0LL;
        }
      }
      return 3221225506LL;
    }
  }
  return 3221225485LL;
}

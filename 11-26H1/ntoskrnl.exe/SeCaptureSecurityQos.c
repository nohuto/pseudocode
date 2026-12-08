/*
 * XREFs of SeCaptureSecurityQos
 * Callers:
 *     NtCreateTokenEx
 *     NtDuplicateToken
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeValidateSecurityQos
 */

__int64 __fastcall SeCaptureSecurityQos(POBJECT_ATTRIBUTES a1, char a2, _BYTE *a3, _DWORD *a4)
{
  __int64 ULong64FromUser; // rbx
  unsigned int ULongFromUser; // eax
  int v10; // eax
  unsigned int v11; // ecx

  *a3 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( ((unsigned __int8)a1 & 3) != 0 )
      {
        goto LABEL_4;
      }
      ULong64FromUser = RtlReadULong64FromUser((__int64)&a1->SecurityQualityOfService);
    }
    else
    {
      ULong64FromUser = (__int64)a1->SecurityQualityOfService;
    }
    if ( ULong64FromUser )
    {
      if ( a2 )
      {
        if ( (ULong64FromUser & 3) != 0 )
        {
LABEL_4:
          ExRaiseDatatypeMisalignment();
        }
        ULongFromUser = RtlReadULongFromUser((unsigned int *)ULong64FromUser);
      }
      else
      {
        ULongFromUser = *(_DWORD *)ULong64FromUser;
      }
      if ( ULongFromUser != 12 )
      {
        return 3221225485LL;
      }
      *a3 = 1;
      if ( a2 )
      {
        RtlCopyFromUser(a4, (volatile void *)ULong64FromUser, 0xCuLL);
      }
      else
      {
        RtlCopyVolatileMemory(a4, (const volatile void *)ULong64FromUser, 0xCuLL);
      }
      *a4 = 12;
    }
  }
  if ( !*a3 )
  {
    return 0LL;
  }
  v10 = SeValidateSecurityQos((__int64)a4);
  v11 = 0;
  if ( v10 < 0 )
  {
    return (unsigned int)v10;
  }
  return v11;
}

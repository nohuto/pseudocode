/*
 * XREFs of EtwpGetFieldValue
 * Callers:
 *     EtwpApplyPayloadFilterInternal
 *     EtwpApplyPredicate
 * Callees:
 *     ExSystemExceptionFilter
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

char __fastcall EtwpGetFieldValue(unsigned __int16 *a1, int a2, __int64 *a3, char a4)
{
  char v5; // bl
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 ULong64FromUser; // rax

  v5 = 1;
  v6 = a2 - 1;
  if ( !v6 )
  {
    if ( a4 )
    {
      LOBYTE(ULong64FromUser) = RtlReadUCharFromUser((__int64)a1);
    }
    else
    {
      LOBYTE(ULong64FromUser) = *(_BYTE *)a1;
    }
    ULong64FromUser = (unsigned __int8)ULong64FromUser;
    goto LABEL_21;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    if ( a4 )
    {
      LOWORD(ULong64FromUser) = RtlReadUShortFromUser(a1);
    }
    else
    {
      LOWORD(ULong64FromUser) = *a1;
    }
    ULong64FromUser = (unsigned __int16)ULong64FromUser;
    goto LABEL_21;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    if ( a4 )
    {
      LODWORD(ULong64FromUser) = RtlReadULongFromUser((unsigned int *)a1);
    }
    else
    {
      LODWORD(ULong64FromUser) = *(_DWORD *)a1;
    }
    ULong64FromUser = (unsigned int)ULong64FromUser;
    goto LABEL_21;
  }
  if ( v8 == 4 )
  {
    if ( a4 )
    {
      ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
    }
    else
    {
      ULong64FromUser = *(_QWORD *)a1;
    }
LABEL_21:
    *a3 = ULong64FromUser;
    return v5;
  }
  return 0;
}

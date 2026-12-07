/*
 * XREFs of MiQueryValidateParameters
 * Callers:
 *     MmQueryVirtualMemory
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     MiModeCopyExceptionFilterEx
 *     MmIsUserAddress
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MiQueryValidateParameters(int *a1)
{
  int v2; // eax
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rsi
  char UCharFromUser; // al
  __int64 v9; // rcx
  __int64 ULong64FromUser; // rax
  __int64 result; // rax

  v2 = *a1;
  if ( *a1 == 3 )
  {
LABEL_2:
    v3 = 24LL;
LABEL_3:
    v4 = *((_QWORD *)a1 + 2);
    if ( v3 && v4 < v3 )
    {
      return 3221225476LL;
    }
    if ( !MmIsUserAddress(*((const void **)a1 + 5)) )
    {
      return 3221225485LL;
    }
    if ( *((_BYTE *)a1 + 32) )
    {
      if ( v4 )
      {
        v5 = *((_QWORD *)a1 + 1);
        if ( (v5 & 7) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v6 = v5 + v4;
        if ( v6 <= v5 || v6 > 0x7FFFFFFF0000LL )
        {
          ExRaiseAccessViolation();
        }
        v7 = ((v6 - 1) & 0xFFFFFFFFFFFFF000uLL) + 4096;
        do
        {
          UCharFromUser = RtlReadUCharFromUser(v5);
          RtlWriteUCharToUser((_BYTE *)v5, UCharFromUser);
          v5 = (v5 & 0xFFFFFFFFFFFFF000uLL) + 4096;
        }
        while ( v5 != v7 );
      }
      v9 = *((_QWORD *)a1 + 3);
      if ( v9 )
      {
        ULong64FromUser = RtlReadULong64FromUser(v9);
        RtlWriteULong64ToUser(*((_QWORD **)a1 + 3), ULong64FromUser);
      }
    }
    return 0LL;
  }
  if ( v2 == 8 )
  {
LABEL_20:
    v3 = 48LL;
    goto LABEL_3;
  }
  v3 = 0LL;
  switch ( v2 )
  {
    case 0:
      goto LABEL_20;
    case 1:
      v3 = 8LL;
      a1[18] |= 0x100u;
      goto LABEL_3;
    case 2:
      goto LABEL_3;
    case 4:
      v3 = 16LL;
      a1[18] |= 0x100u;
      goto LABEL_3;
    case 5:
      v3 = 8LL;
      goto LABEL_3;
    case 6:
      goto LABEL_2;
    case 7:
      v3 = 32LL;
      goto LABEL_3;
    case 11:
      v3 = 40LL;
      a1[18] |= 0x100u;
      goto LABEL_3;
    case 12:
      if ( !*((_QWORD *)a1 + 5) )
      {
        goto LABEL_3;
      }
      return 3221225485LL;
    case 13:
      result = 3221225659LL;
      break;
    case 14:
      if ( !*((_QWORD *)a1 + 5) )
      {
        return 3221225485LL;
      }
      goto LABEL_2;
    default:
      result = 3221225475LL;
      break;
  }
  return result;
}

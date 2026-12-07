/*
 * XREFs of RtlpValidFilterAclSubjectContext
 * Callers:
 *     RtlpSetSecurityObject
 * Callees:
 *     RtlFindAceByType
 *     RtlpValidTrustSubjectContext
 */

__int64 __fastcall RtlpValidFilterAclSubjectContext(PACL Acl, void *a2)
{
  _DWORD *AceByType; // rax
  __int64 v5; // r8
  int v7; // edx
  ULONG Index; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  for ( Index = 0; ; ++Index )
  {
    while ( 1 )
    {
      AceByType = RtlFindAceByType(Acl, 0x15u, &Index);
      if ( !AceByType )
      {
        goto LABEL_3;
      }
      if ( (AceByType[1] & 0xFF000000) != 0 )
      {
        return 3221225485LL;
      }
      if ( (*((_BYTE *)AceByType + 1) & 0x40) != 0 )
      {
        break;
      }
      v7 = *(_DWORD *)((char *)AceByType + 10);
      if ( !v7 )
      {
        v7 = *((unsigned __int16 *)AceByType + 7) - 256;
      }
      if ( v7 || *((_BYTE *)AceByType + 9) != 1 || AceByType[4] )
      {
        return 3221225485LL;
      }
LABEL_3:
      ++Index;
      if ( !AceByType )
      {
        return v9;
      }
    }
    if ( !RtlpValidTrustSubjectContext(a2, (__int64)(AceByType + 2), v5, &v9) )
    {
      break;
    }
  }
  return 3221225506LL;
}

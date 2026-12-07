/*
 * XREFs of KseLookupHardwareId
 * Callers:
 *     AhcCacheQueryHwId
 * Callees:
 *     AslStringPatternMatchExW
 *     KsepCacheLock
 *     KsepCacheLookup
 *     KsepCacheUnlock
 *     RtlInitUnicodeString
 */

__int64 __fastcall KseLookupHardwareId(WCHAR *SourceString)
{
  WCHAR v1; // r15
  unsigned __int16 *v2; // rbp
  struct _KTHREAD *v3; // rsi
  unsigned int v5; // edi
  unsigned __int16 *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int64 *i; // rbx
  WCHAR *v9; // rdx
  UNICODE_STRING v11[2]; // [rsp+20h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  int v13; // [rsp+50h] [rbp-48h]

  v1 = *SourceString;
  v2 = SourceString + 1;
  v3 = (struct _KTHREAD *)qword_140E67040;
  v13 = 0;
  v5 = -1073741275;
  if ( v1 != 42 )
  {
    v2 = SourceString;
  }
  v6 = v2;
  memset(v11, 0, sizeof(v11));
  DestinationString = 0LL;
  while ( 1 )
  {
    v7 = *v6;
    if ( !*v6 )
    {
      break;
    }
    if ( v7 == 42 || v7 == 63 )
    {
      KsepCacheLock((struct _KTHREAD *)qword_140E67040);
      for ( i = (unsigned __int64 *)v3->QuantumTarget; ; i = (unsigned __int64 *)*i )
      {
        if ( i == &v3->QuantumTarget )
        {
          goto LABEL_18;
        }
        v9 = (WCHAR *)i[3];
        if ( v1 == 42 )
        {
          if ( *v9 != 42 )
          {
            continue;
          }
          ++v9;
        }
        if ( (unsigned int)AslStringPatternMatchExW(v2, v9) )
        {
          v5 = 0;
          goto LABEL_18;
        }
      }
    }
    ++v6;
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString.Buffer, SourceString);
  KsepCacheLock(v3);
  if ( KsepCacheLookup((__int64)v3, (__int64)v11) )
  {
    v5 = 0;
  }
LABEL_18:
  KsepCacheUnlock((volatile signed __int64 *)&v3->Header.Lock);
  return v5;
}

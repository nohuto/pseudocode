/*
 * XREFs of RtlRunEncodeUnicodeString
 * Callers:
 *     <none>
 * Callees:
 *     ZwQuerySystemTime
 */

void RtlRunEncodeUnicodeString(PUCHAR Seed, PUNICODE_STRING String)
{
  UCHAR v2; // r8
  unsigned int i; // r9d
  __int64 v6; // rax
  __int64 v7; // rdx
  unsigned int v8; // ecx
  __int64 v9; // rax
  LARGE_INTEGER SystemTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = *Seed;
  SystemTime.QuadPart = 0LL;
  if ( !v2 )
  {
    ZwQuerySystemTime(&SystemTime);
    v2 = BYTE1(SystemTime.LowPart);
    *Seed = BYTE1(SystemTime.LowPart);
    if ( !v2 )
    {
      v8 = 1;
      while ( v8 < 8 )
      {
        v9 = v8++;
        v2 |= *((_BYTE *)&SystemTime.LowPart + v9);
        *Seed = v2;
        if ( v2 )
        {
          goto LABEL_2;
        }
      }
      *Seed = 1;
      v2 = 1;
    }
  }
LABEL_2:
  if ( String->Length )
  {
    *(_BYTE *)String->Buffer ^= v2 | 0x43;
  }
  for ( i = 1; i < String->Length; *((_BYTE *)String->Buffer + v7) ^= *Seed ^ *((_BYTE *)String->Buffer + v6) )
  {
    v6 = i - 1;
    v7 = i++;
  }
}

/*
 * XREFs of AslStringUpcaseToMultiByteN
 * Callers:
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpFindNextIndexedWildCardTag
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslLogCallPrintf
 *     RtlInitUnicodeString
 *     RtlUpcaseUnicodeString
 */

__int64 __fastcall AslStringUpcaseToMultiByteN(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned __int16 MaximumLength; // bx
  __int64 v5; // rcx
  wchar_t *Buffer; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  NTSTATUS v10; // eax
  unsigned __int64 i; // rdx
  _BYTE *v12; // r8
  wchar_t v13; // ax
  __int16 v14; // ax
  __int64 v15; // r10
  UNICODE_STRING v16; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)&v16.Length = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a3);
  MaximumLength = DestinationString.MaximumLength;
  v16.Buffer = (wchar_t *)AslAlloc(v5, DestinationString.MaximumLength);
  Buffer = v16.Buffer;
  if ( v16.Buffer )
  {
    v16.MaximumLength = MaximumLength;
    v16.Length = 0;
    v10 = RtlUpcaseUnicodeString(&v16, &DestinationString, 0);
    v7 = v10;
    if ( v10 < 0 )
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslStringUpcaseToMultiByteN",
        1152LL,
        (__int64)"RtlUpcaseUnicodeString failed [%x]",
        v10);
      Buffer = v16.Buffer;
    }
    else
    {
      Buffer = v16.Buffer;
      v8 = 0LL;
      for ( i = 0LL; ; ++i )
      {
        v12 = (_BYTE *)(v8 + a1);
        if ( i >= (unsigned __int64)v16.Length >> 1 )
        {
          *v12 = 0;
          v7 = 0;
          goto LABEL_3;
        }
        v13 = Buffer[i];
        *v12 = v13;
        if ( (unsigned __int64)(v8 + 1) >= 0x104 )
        {
          break;
        }
        v14 = HIBYTE(v13);
        v15 = v8++;
        if ( (_BYTE)v14 )
        {
          v8 = v15 + 2;
          v12[1] = v14;
          if ( (unsigned __int64)(v15 + 2) >= 0x104 )
          {
            break;
          }
        }
      }
      v7 = -1073741789;
      AslLogCallPrintf(
        1LL,
        (__int64)"AslStringUpcaseToMultiByteN",
        1190LL,
        (__int64)"Failed to convert to ANSI [%x]",
        -1073741789);
    }
  }
  else
  {
    v7 = -1073741801;
    AslLogCallPrintf(1LL, (__int64)"AslStringUpcaseToMultiByteN", 1143LL, (__int64)"Out of memory");
  }
LABEL_3:
  AslFree(v8, Buffer);
  return v7;
}

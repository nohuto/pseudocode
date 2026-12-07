/*
 * XREFs of NtfsBuildAttributeString
 * Callers:
 *     NtfsBuildCorruptionDescriptionString
 * Callees:
 *     __security_check_cookie
 *     NtfsGetStrippedMessageText
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildAttributeString(
        unsigned int a1,
        unsigned __int8 a2,
        __int64 a3,
        UNICODE_STRING *a4,
        char *a5)
{
  char v5; // bl
  int v6; // ebp
  unsigned int v9; // edi
  int v10; // r15d
  SIZE_T v11; // rbp
  wchar_t *PoolWithTag; // rax
  __int16 v13; // ax
  __int64 v15; // [rsp+20h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-68h] BYREF
  wchar_t DstBuf[12]; // [rsp+50h] [rbp-58h] BYREF

  v5 = 0;
  v6 = a2;
  v9 = 0;
  DestinationString = 0LL;
  if ( a1 > 0x100 || (a1 & 0xF) != 0 )
  {
    _snwprintf_s(DstBuf, 0xBuLL, 0xFFFFFFFFFFFFFFFFuLL, L"0x%lx", a1);
    RtlInitUnicodeString(&DestinationString, DstBuf);
  }
  else
  {
    NtfsGetStrippedMessageText((a1 >> 4) + 0x4000, &DestinationString);
  }
  v10 = v6;
  v11 = (unsigned __int16)(DestinationString.Length + 2 * (v6 + 3));
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(PoolType, v11, 'cFtN');
  a4->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v15) = v10;
    v13 = _snwprintf_s(PoolWithTag, v11 >> 1, 0xFFFFFFFFFFFFFFFFuLL, L":%.*s:%wZ", v15, a3, &DestinationString);
    a4->MaximumLength = v11;
    v5 = 1;
    a4->Length = 2 * v13;
  }
  else
  {
    v9 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x4226D6u);
    }
    RtlInitUnicodeString(a4, 0LL);
  }
  *a5 = v5;
  return v9;
}

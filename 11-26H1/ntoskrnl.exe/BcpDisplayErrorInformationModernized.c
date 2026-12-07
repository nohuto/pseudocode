/*
 * XREFs of BcpDisplayErrorInformationModernized
 * Callers:
 *     BgpFwDisplayBugCheckScreenModernized
 * Callees:
 *     __security_check_cookie
 *     BcpConvertBugDataToString
 *     BcpDisplayCriticalString
 *     BcpDisplayCriticalStringCentered
 *     BcpSanitizeDriverName
 *     BcpSetCursorPosition
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall BcpDisplayErrorInformationModernized(
        int a1,
        unsigned int a2,
        __int64 a3,
        unsigned __int16 *a4,
        const UNICODE_STRING *a5,
        char a6)
{
  int v6; // r12d
  __int64 v8; // r14
  __int64 v10; // r8
  __int64 v11; // rdx
  unsigned int v12; // eax
  int v13; // ecx
  unsigned int v14; // r8d
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r10
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // rbx
  __int64 v22; // r12
  __int64 v23; // r8
  __int64 v24; // r10
  __int64 v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+28h] [rbp-D8h] BYREF
  UNICODE_STRING Destination; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30[4]; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v31; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING Source; // [rsp+70h] [rbp-90h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  _WORD v34[12]; // [rsp+88h] [rbp-78h] BYREF
  char v35; // [rsp+A0h] [rbp-60h] BYREF

  v6 = dword_140EF03F0;
  Source.Buffer = v34;
  v29 = 0LL;
  v26 = BcpCursor;
  v8 = a1;
  *(_QWORD *)&Destination.Length = 0x4000000LL;
  Destination.Buffer = (wchar_t *)qword_140E3EE28;
  v33 = a3;
  *(_QWORD *)&v30[1] = 0LL;
  *(_DWORD *)(&v31.MaximumLength + 1) = 0;
  v27 = dword_140EF03F0;
  *(_DWORD *)(&Source.MaximumLength + 1) = 0;
  Source.MaximumLength = 18;
  if ( RtlAppendUnicodeStringToString(&Destination, &stru_140E3EDB0) >= 0
    && RtlAppendUnicodeToString(&Destination, L" ") >= 0
    && RtlAppendUnicodeStringToString(&Destination, a5 + 1) >= 0 )
  {
    LODWORD(v11) = 0;
    v12 = a2;
    do
    {
      v13 = v11;
      v12 >>= 4;
      v11 = (unsigned int)(v11 + 1);
    }
    while ( v12 );
    if ( 2 * (unsigned __int64)(unsigned int)(v13 + 2) > 0x12 )
    {
      goto LABEL_16;
    }
    v34[v11] = 0;
    v14 = a2;
    Source.Length = 2 * v11;
    while ( (_DWORD)v11 )
    {
      v11 = (unsigned int)(v11 - 1);
      v15 = v14 & 0xF;
      v14 >>= 4;
      v34[v11] = a0123456789abcd[v15];
    }
    if ( RtlAppendUnicodeToString(&Destination, L" (0x") >= 0
      && RtlAppendUnicodeStringToString(&Destination, &Source) >= 0
      && RtlAppendUnicodeToString(&Destination, L")") >= 0 )
    {
LABEL_16:
      if ( !a4
        || (*(_DWORD *)&v31.Length = 0x800000,
            v31.Buffer = (wchar_t *)&v35,
            BcpSanitizeDriverName(a4, (__int64)&v31),
            *(_QWORD *)&v29.Length = 0LL,
            v29.MaximumLength = word_140E3EE48,
            v29.Buffer = (wchar_t *)qword_140E3EE40,
            RtlAppendUnicodeStringToString(&v29, &stru_140E3EDA0) >= 0)
        && RtlAppendUnicodeToString(&v29, L" ") >= 0
        && RtlAppendUnicodeStringToString(&v29, &v31) >= 0 )
      {
        dword_140EF4910 |= 0x1000000u;
        v16 = 21 * v8;
        BcpDisplayCriticalStringCentered(&Destination.Length, dword_140E0F134[21 * v8], v10, v8);
        if ( a4 )
        {
          BcpSetCursorPosition(v26, dword_140EF03F0, 0LL);
          BcpDisplayCriticalStringCentered(&v29.Length, dword_140E0F134[v16], v17, v8);
        }
        dword_140EF4910 &= ~0x1000000u;
        BcpSetCursorPosition(v26, v6 + dword_140E0F134[v16 + 4] + dword_140E0F134[v16 + 6] - dword_140EF03F0, 0LL);
        BcpDisplayCriticalStringCentered(&Destination.Length, *(_DWORD *)(v16 * 4 + v18 + 14741812), v19, v8);
        if ( a4 )
        {
          BcpSetCursorPosition(v26, dword_140EF03F0, 0LL);
          BcpDisplayCriticalStringCentered(&v29.Length, dword_140E0F134[v16], v20, v8);
        }
        v26 = BcpCursor;
        v27 = dword_140EF03F0;
        memset(v30, 0, 12);
        BcpSetCursorPosition(0, 0, &v30[2]);
        v21 = 0LL;
        v22 = v33;
        do
        {
          BcpConvertBugDataToString(*(_QWORD *)(v22 + 8 * v21), (__int64)&a5[v21 + 2]);
          if ( BcpDisplayParameters || (a6 & 8) != 0 && a2 == 317 )
          {
            BcpDisplayCriticalString(
              (unsigned __int16 *)((char *)&a5[2].Length + v24),
              dword_140E0F130[21 * v8],
              v23,
              v8);
            BcpSetCursorPosition(0, dword_140EF03F0, 0LL);
          }
          ++v21;
        }
        while ( v21 != 4 );
      }
    }
  }
  return BcpSetCursorPosition(v26, SHIDWORD(v26), &v27);
}

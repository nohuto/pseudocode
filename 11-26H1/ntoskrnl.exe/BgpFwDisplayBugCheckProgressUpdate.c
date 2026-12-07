/*
 * XREFs of BgpFwDisplayBugCheckProgressUpdate
 * Callers:
 *     BgpFwDisplayBugCheckProgressUpdate
 *     KiBugCheckProgress
 * Callees:
 *     BcpConvertProgressToString
 *     BcpDisplayProgress
 *     BcpDisplayProgressModernized
 *     BcpGetDisplayType
 *     BcpSetCursorPosition
 *     BgpFwDisplayBugCheckProgressUpdate
 *     KeQueryPerformanceCounter
 *     KeStallExecutionProcessor
 */

__int64 __fastcall BgpFwDisplayBugCheckProgressUpdate(unsigned int a1, UNICODE_STRING **a2, char a3)
{
  LARGE_INTEGER v6; // rax
  LARGE_INTEGER v7; // rbx
  LONGLONG v8; // rcx
  LARGE_INTEGER v9; // rsi
  LONGLONG v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r8
  int v13; // r11d
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER v15; // r8
  UNICODE_STRING *v17; // rax
  UNICODE_STRING *v18; // rax
  UNICODE_STRING *v19; // rax
  unsigned int v20[18]; // [rsp+20h] [rbp-48h] BYREF
  LARGE_INTEGER v21; // [rsp+88h] [rbp+20h] BYREF

  v21.QuadPart = 0LL;
  if ( (dword_140EF4910 & 0x400000) != 0 || (dword_140EF4910 & 0x10) == 0 )
  {
    return 0LL;
  }
  v6 = KeQueryPerformanceCounter(&v21);
  v7 = v21;
  v8 = v6.QuadPart - BcpLastProgressUpdateTicks;
  v9.QuadPart = 2 * v21.QuadPart;
  if ( a3 && (v10 = v6.QuadPart - BcpStartTicks, v10 < v9.QuadPart) )
  {
    v11 = 100 * v10 / v9.QuadPart;
  }
  else
  {
    LODWORD(v11) = 100;
  }
  if ( a1 <= (unsigned int)v11 )
  {
    LODWORD(v11) = a1;
  }
  if ( v8 < v9.QuadPart || (unsigned int)v11 < BcpLastProgressDisplayed )
  {
    LODWORD(v11) = BcpLastProgressDisplayed;
  }
  else
  {
    v20[0] = DWORD2(BgInternal);
    v20[1] = DWORD1(BgInternal);
    v20[2] = HIDWORD(BgInternal);
    BcpGetDisplayType(v20);
    BcpSetCursorPosition(BcpProgressOffset, dword_140EF4864, &dword_140EF4868);
    if ( FeatureEnabledBsodRejuvenation )
    {
      BcpDisplayProgressModernized(v11, v13);
    }
    else
    {
      BcpDisplayProgress(v11, v13, v12);
    }
    BcpLastProgressUpdateTicks = KeQueryPerformanceCounter(0LL).QuadPart;
    BcpLastProgressDisplayed = v11;
  }
  if ( a1 != 100 || (_DWORD)v11 == 100 )
  {
    v17 = &stru_140E3ED20;
    if ( !a3 )
    {
      v17 = &stru_140E3ED30;
    }
    *a2 = v17;
    BcpConvertProgressToString(v11, (__int64)(a2 + 3));
    v18 = &stru_140E3ED60;
    if ( a1 != 1 )
    {
      v18 = &stru_140E3ED80;
    }
    a2[1] = v18;
    v19 = &stru_140E3ED70;
    if ( a1 != 1 )
    {
      v19 = &stru_140E3ED90;
    }
    a2[2] = v19;
    return 0LL;
  }
  v14.QuadPart = *(_QWORD *)&KeQueryPerformanceCounter(0LL) - BcpLastProgressUpdateTicks;
  if ( v14.QuadPart < v9.QuadPart )
  {
    KeStallExecutionProcessor(1000000 * (v9.QuadPart - v14.QuadPart) / v7.QuadPart);
  }
  LOBYTE(v15.LowPart) = a3;
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))BgpFwDisplayBugCheckProgressUpdate)(
           100LL,
           a2,
           (LARGE_INTEGER)v15.QuadPart);
}

/*
 * XREFs of BgpFwDisplayBugCheckScreen
 * Callers:
 *     KiDisplayBlueScreen
 * Callees:
 *     BcpDisplayCriticalCharacter
 *     BcpDisplayCriticalString
 *     BcpDisplayEarlyBugCheckScreen
 *     BcpDisplayErrorInformation
 *     BcpDisplayProgress
 *     BcpGetComponentOffsets
 *     BcpGetDisplayType
 *     BcpSetCursorPosition
 *     BgpClearScreen
 *     BgpGetBitsPerPixel
 *     BgpGxDrawRectangle
 *     IoSaveBugCheckProgress
 *     KeQueryPerformanceCounter
 *     KeStallExecutionProcessor
 */

__int64 __fastcall BgpFwDisplayBugCheckScreen(unsigned int a1, __int64 a2, unsigned __int16 *a3, _QWORD *a4, char a5)
{
  unsigned int v8; // ebx
  int DisplayType; // edi
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 *v14; // rcx
  __int64 v15; // r8
  UNICODE_STRING *v16; // rcx
  __int16 v17; // cx
  int v18; // r8d
  __int64 v19; // r8
  char v20; // r14
  UNICODE_STRING *v21; // rcx
  UNICODE_STRING *v22; // rdx
  int v23; // r9d
  unsigned int BitsPerPixel; // eax
  __int64 v25; // r8
  int ComponentOffsets; // r15d
  __int64 v27; // r8
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp-68h] BYREF
  __int64 v29; // [rsp+38h] [rbp-60h] BYREF
  unsigned int v30[22]; // [rsp+40h] [rbp-58h] BYREF

  v29 = 0LL;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (dword_140EF4910 & 4) != 0 && (dword_140EF4910 & 0x400000) == 0 )
  {
    v8 = BcpDisplayEarlyBugCheckScreen(a1, a2, (__int64)a4);
    IoSaveBugCheckProgress(131);
    return v8;
  }
  if ( (dword_140EF4910 & 0x400000) != 0 || (dword_140EF4910 & 0x10) == 0 )
  {
    BgpClearScreen(0xFF000000);
    IoSaveBugCheckProgress(132);
    return 0LL;
  }
  v30[0] = DWORD2(BgInternal);
  v30[1] = DWORD1(BgInternal);
  v30[2] = HIDWORD(BgInternal);
  DisplayType = BcpGetDisplayType(v30);
  v11 = 21LL * DisplayType;
  v12 = *(_QWORD *)(qword_140E3EE20 + 24);
  if ( a1 == 456 )
  {
    *(_DWORD *)(v12 + 40) = -16777216;
  }
  BgpClearScreen(*(_DWORD *)(v12 + 40));
  IoSaveBugCheckProgress(133);
  BcpSetCursorPosition(dword_140E0F130[v11 + 4], dword_140E0F130[v11 + 5], &dword_140E0F130[v11 + 5]);
  if ( (dword_140EF4910 & 0x20000) == 0 )
  {
    v14 = &qword_140010048;
    if ( a1 == 456 )
    {
      v14 = &qword_140010078;
    }
    BcpDisplayCriticalString((unsigned __int16 *)v14, dword_140E0F130[v11 + 3], v13, DisplayType);
  }
  BcpSetCursorPosition(
    dword_140E0F130[v11 + 4] + dword_140E0F130[v11 + 8],
    dword_140EF03F0 + dword_140E0F130[v11 + 9],
    0LL);
  if ( a1 == 456 )
  {
    v16 = &stru_140E3EDF0;
  }
  else
  {
    v16 = &stru_140E3EDE0;
    if ( (dword_140EF4910 & 0x10000000) == 0 )
    {
      v16 = &stru_140E3ED00;
    }
  }
  BcpDisplayCriticalString(&v16->Length, dword_140E0F130[v11 + 2], v15, DisplayType);
  BcpDisplayCriticalCharacter(v17, dword_140E0F130[v11 + 2], v18);
  v20 = 1;
  if ( a1 == 456 )
  {
    v21 = &stru_140E3EE00;
  }
  else
  {
    if ( (a5 & 1) != 0 )
    {
      goto LABEL_25;
    }
    if ( (a5 & 2) != 0 )
    {
      v21 = &stru_140E3ED50;
      v22 = &stru_140E3ED30;
    }
    else
    {
      v21 = &stru_140E3ED40;
      v22 = &stru_140E3ED20;
    }
    if ( (a5 & 4) == 0 )
    {
      v21 = v22;
    }
  }
  BcpDisplayCriticalString(&v21->Length, dword_140E0F130[v11 + 2], v19, DisplayType);
LABEL_25:
  v23 = 0;
  if ( !qword_140EF4998
    || (BitsPerPixel = BgpGetBitsPerPixel(), *(_DWORD *)(v25 + 8) < BitsPerPixel) && (dword_140EF4910 & 0xC00) != 0 )
  {
    v20 = 0;
  }
  else
  {
    v23 = *(_DWORD *)(v25 + 4);
  }
  ComponentOffsets = BcpGetComponentOffsets(
                       &BcpProgressOffset,
                       &BcpErrorMessageOffset,
                       (int *)&v29,
                       DisplayType,
                       v23,
                       (a5 & 4) == 0);
  if ( ComponentOffsets >= 0 )
  {
    BcpSetCursorPosition(BcpErrorMessageOffset, dword_140EF4874, &dword_140EF4878);
    if ( a1 != 456 )
    {
      BcpDisplayErrorInformation(DisplayType, a1, a2, a3, (__int64)a4, a5);
      if ( v20 )
      {
        BgpGxDrawRectangle(qword_140EF4998, (__int64)&v29);
      }
    }
    IoSaveBugCheckProgress(134);
    if ( (a5 & 4) != 0 )
    {
      if ( (a5 & 2) == 0 )
      {
        KeQueryPerformanceCounter(&PerformanceFrequency);
        KeStallExecutionProcessor(10000000 * PerformanceFrequency.QuadPart / PerformanceFrequency.QuadPart);
      }
    }
    else
    {
      BcpSetCursorPosition(BcpProgressOffset, dword_140EF4864, &dword_140EF4868);
      BcpDisplayProgress(0, DisplayType, v27);
      BcpStartTicks = KeQueryPerformanceCounter(0LL).QuadPart;
      BcpLastProgressUpdateTicks = BcpStartTicks;
      BcpLastProgressDisplayed = 0;
    }
    *a4 = &stru_140E3ED00;
    a4[1] = &stru_140E3ED10;
  }
  return (unsigned int)ComponentOffsets;
}

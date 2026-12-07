/*
 * XREFs of BgpFwDisplayBugCheckScreenModernized
 * Callers:
 *     KiDisplayBlueScreen
 * Callees:
 *     BcpDisplayCriticalStringCentered
 *     BcpDisplayEarlyBugCheckScreen
 *     BcpDisplayErrorInformationModernized
 *     BcpDisplayProgressModernized
 *     BcpGetDisplayType
 *     BcpSetCursorPosition
 *     BgpClearScreen
 *     BgpFoGetStringAdvanceWidth
 *     IoSaveBugCheckProgress
 *     KeQueryPerformanceCounter
 *     KeStallExecutionProcessor
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

NTSTATUS __fastcall BgpFwDisplayBugCheckScreenModernized(
        unsigned int a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        char a5)
{
  UNICODE_STRING *v5; // rsi
  int StringAdvanceWidth; // ebx
  NTSTATUS result; // eax
  int v9; // r15d
  __int64 DisplayType; // r12
  __int64 v11; // rdi
  int v12; // ecx
  int v13; // edx
  int v14; // r11d
  unsigned int v15; // r11d
  unsigned int v16; // r15d
  __int64 v17; // rax
  int v18; // r15d
  __int64 v19; // rcx
  int v20; // r14d
  __int64 v21; // r8
  __int64 v22; // r8
  UNICODE_STRING *v23; // rsi
  char v24; // r13
  unsigned int v25; // r14d
  int v26; // ebx
  __int64 v27; // r9
  __int64 v28; // rdx
  unsigned __int16 *v29; // r10
  int v30; // eax
  __int64 v31; // r8
  __int64 v32; // r8
  int v33; // edx
  _DWORD v34[4]; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-38h] BYREF
  int v36; // [rsp+50h] [rbp-28h]
  int v37; // [rsp+54h] [rbp-24h]
  unsigned __int64 v38; // [rsp+58h] [rbp-20h] BYREF
  int v39; // [rsp+60h] [rbp-18h]
  int v40; // [rsp+64h] [rbp-14h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+68h] [rbp-10h] BYREF

  v5 = (UNICODE_STRING *)a4;
  v38 = 0LL;
  v34[0] = 0;
  PerformanceFrequency.QuadPart = 0LL;
  if ( (dword_140EF4910 & 4) != 0 && (dword_140EF4910 & 0x400000) == 0 )
  {
    StringAdvanceWidth = BcpDisplayEarlyBugCheckScreen(a1, a2, a4);
    IoSaveBugCheckProgress(131);
    return StringAdvanceWidth;
  }
  if ( (dword_140EF4910 & 0x400000) != 0 || (dword_140EF4910 & 0x10) == 0 )
  {
    BgpClearScreen(0xFF000000);
    IoSaveBugCheckProgress(132);
    return 0;
  }
  v9 = DWORD1(BgInternal);
  *(_DWORD *)&Destination.Length = DWORD2(BgInternal);
  *(_DWORD *)(&Destination.MaximumLength + 1) = DWORD1(BgInternal);
  LODWORD(Destination.Buffer) = HIDWORD(BgInternal);
  DisplayType = (int)BcpGetDisplayType((unsigned int *)&Destination.Length);
  v11 = 21 * DisplayType;
  v12 = dword_140E0F130[21 * DisplayType + 8];
  v13 = dword_140E0F130[21 * DisplayType + 20];
  *(_QWORD *)&dword_140E0F130[v11 + 4] = 0LL;
  v15 = v14 - 2 * v13;
  v16 = v9 - 2 * v12;
  dword_140E0F130[v11 + 6] = v15;
  v17 = qword_140E3EE20;
  dword_140E0F130[v11 + 7] = v16;
  v18 = v12 + (v16 >> 1) - dword_140E0F130[21 * DisplayType + 18];
  v19 = *(_QWORD *)(v17 + 24);
  v20 = (v15 >> 1) + v13;
  v38 = __PAIR64__(v18, v20);
  if ( a1 == 456 )
  {
    *(_DWORD *)(v19 + 40) = -16777216;
  }
  BgpClearScreen(*(_DWORD *)(v19 + 40));
  IoSaveBugCheckProgress(133);
  BcpSetCursorPosition(v20, v18, (int *)&v38 + 1);
  if ( a1 == 456 )
  {
    *(_QWORD *)&Destination.Length = 0LL;
    Destination.MaximumLength = word_140E3EE58;
    Destination.Buffer = (wchar_t *)qword_140E3EE50;
    result = RtlAppendUnicodeStringToString(&Destination, &stru_140E3EDF0);
    if ( result >= 0 )
    {
      result = RtlAppendUnicodeToString(&Destination, L" ");
      if ( result >= 0 )
      {
        result = RtlAppendUnicodeStringToString(&Destination, &stru_140E3EE00);
        StringAdvanceWidth = result;
        if ( result >= 0 )
        {
          BcpDisplayCriticalStringCentered(&Destination.Length, dword_140E0F130[v11 + 2], v22, DisplayType);
LABEL_39:
          v33 = dword_140EF03F0 + dword_140E0F130[v11 + 19] + dword_140E0F130[v11 + 8];
          dword_140EF4864 = dword_140EF03F0 + dword_140E0F130[v11 + 19];
          dword_140EF4874 = v33;
          dword_140EF4878 = v33;
          BcpProgressOffset = v38;
          BcpErrorMessageOffset = v38;
          BcpSetCursorPosition(v38, v33, &dword_140EF4878);
          if ( a1 != 456 )
          {
            BcpDisplayErrorInformationModernized(DisplayType, a1, a2, a3, v5, a5);
          }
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
            BcpDisplayProgressModernized(0, DisplayType);
            BcpStartTicks = KeQueryPerformanceCounter(0LL).QuadPart;
            BcpLastProgressUpdateTicks = BcpStartTicks;
            BcpLastProgressDisplayed = 0;
          }
          *(_QWORD *)&v5->Length = &stru_140E3ED00;
          v5->Buffer = (wchar_t *)&stru_140E3ED10;
          return StringAdvanceWidth;
        }
      }
    }
    return result;
  }
  v23 = 0LL;
  StringAdvanceWidth = 0;
  if ( (a5 & 1) != 0 )
  {
    goto LABEL_36;
  }
  if ( (a5 & 2) == 0 )
  {
    if ( (a5 & 4) != 0 )
    {
      v23 = &stru_140E3ED40;
      goto LABEL_21;
    }
LABEL_36:
    BcpDisplayCriticalStringCentered(&stru_140E3ED00.Length, dword_140E0F130[v11 + 2], v21, DisplayType);
    if ( v23 )
    {
      BcpSetCursorPosition(v20, dword_140EF03F0, 0LL);
      BcpDisplayCriticalStringCentered(&v23->Length, dword_140E0F130[v11 + 2], v32, DisplayType);
    }
    v5 = (UNICODE_STRING *)a4;
    goto LABEL_39;
  }
  v23 = &stru_140E3ED50;
  if ( (a5 & 4) == 0 )
  {
    v23 = &stru_140E3ED30;
  }
LABEL_21:
  v24 = 0;
  LOBYTE(v36) = 0;
  v37 = HIDWORD(BcpCursor);
  v40 = BcpCursor;
  if ( BcpTextBoxRightEdgeOverride )
  {
    v25 = *(_DWORD *)BcpTextBoxRightEdgeOverride;
  }
  else
  {
    v25 = dword_140E0F130[v11 + 4] + dword_140E0F130[v11 + 6] + dword_140E0F130[v11 + 20];
  }
  v39 = dword_140E0F130[v11 + 4] + dword_140E0F130[v11 + 20];
  v26 = v39;
  BcpSetCursorPosition(v39, SHIDWORD(BcpCursor), 0LL);
  v28 = *(_QWORD *)(qword_140E3EE20 + 24);
  *(_DWORD *)(v28 + 56) = *(_DWORD *)(v11 * 4 + v27 + 8);
  *(_DWORD *)(qword_140E3EE20 + 8) = *(_DWORD *)(v11 * 4 + v27 + 8);
  *(_QWORD *)&Destination.Length = v28 + 40;
  if ( (int)BgpFoGetStringAdvanceWidth(v28 + 40, v29, v34) >= 0 )
  {
    v24 = v26 + v34[0] > v25;
  }
  BcpSetCursorPosition(v26, v37, 0LL);
  StringAdvanceWidth = BgpFoGetStringAdvanceWidth(*(__int64 *)&Destination.Length, &v23->Length, v34);
  if ( StringAdvanceWidth >= 0 )
  {
    v30 = (unsigned __int8)v36;
    if ( v34[0] + v39 > v25 )
    {
      v30 = 1;
    }
    v36 = v30;
  }
  BcpSetCursorPosition(v40, v37, 0LL);
  if ( v24 == (_BYTE)v36 )
  {
    v20 = v38;
    goto LABEL_36;
  }
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.MaximumLength = pusResult;
  Destination.Buffer = (wchar_t *)qword_140E3EE60;
  result = RtlAppendUnicodeStringToString(&Destination, &stru_140E3ED00);
  if ( result >= 0 )
  {
    result = RtlAppendUnicodeToString(&Destination, L" ");
    if ( result >= 0 )
    {
      result = RtlAppendUnicodeStringToString(&Destination, v23);
      StringAdvanceWidth = result;
      if ( result >= 0 )
      {
        BcpDisplayCriticalStringCentered(&Destination.Length, dword_140E0F130[v11 + 2], v31, DisplayType);
        v5 = (UNICODE_STRING *)a4;
        goto LABEL_39;
      }
    }
  }
  return result;
}

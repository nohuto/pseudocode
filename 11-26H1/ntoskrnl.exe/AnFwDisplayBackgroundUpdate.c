/*
 * XREFs of AnFwDisplayBackgroundUpdate
 * Callers:
 *     BgDisplayBackgroundUpdate
 *     BgpFwLibraryDisable
 * Callees:
 *     AnFwDisableBackgroundUpdateTimer
 *     BgpClearScreen
 *     BgpGxDrawBitmapImage
 *     DbgPrintEx
 *     KeCancelTimer
 *     KeInitializeDpc
 *     KeInitializeTimer
 *     KeSetCoalescableTimer
 *     RtlULongLongMult
 *     xHalGetInterruptTranslator
 */

int __fastcall AnFwDisplayBackgroundUpdate(char a1)
{
  int result; // eax
  ULONGLONG v2; // rax
  ULONGLONG v3; // rdi
  ULONGLONG v4; // rbx
  ULONGLONG pullResult; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  pullResult = 0LL;
  v6 = 0LL;
  if ( (dword_140EF4910 & 0x4000000) == 0 )
  {
    return 0;
  }
  if ( !a1 )
  {
    AnFwDisableBackgroundUpdateTimer();
    return 0;
  }
  if ( byte_140EF03D9 )
  {
    return -1073741823;
  }
  v2 = off_140E00A50((__int64)&v6);
  result = RtlULongLongMult(v2, 0x3E8uLL, &pullResult);
  if ( result >= 0 )
  {
    v3 = pullResult / v6 + qword_140EF49B0;
    v4 = pullResult / v6;
    if ( v3 < pullResult / v6 )
    {
      return -1073741675;
    }
    DbgPrintEx(0x65u, 0, "BGFX Display Ready Time (ms): %d\n", v4);
    DbgPrintEx(0x65u, 0, "BGFX Secondary Logo Bitmap Display Time GOAL (ms): %d\n", v3);
    if ( (unsigned __int64)qword_140EF49B0 < 0x64 )
    {
      BgpClearScreen(HIDWORD(qword_140EF4A90));
      DbgPrintEx(0x65u, 0, "BGFX Secondary Logo Bitmap Display Time (ms): %d\n", v4);
      result = BgpGxDrawBitmapImage((__int64)qword_140EF4958, (__int64)&qword_140EF496C);
      if ( result >= 0 )
      {
        return result;
      }
      return BgpClearScreen(HIDWORD(qword_140EF4A90));
    }
    qword_140EF49B0 = v3;
    KeInitializeTimer(&stru_140E652D0);
    KeInitializeDpc(&stru_140E65390, AnFwpBackgroundUpdateTimer, 0LL);
    if ( KeSetCoalescableTimer(&stru_140E652D0, 0LL, 0x64u, 0, &stru_140E65390) )
    {
      KeCancelTimer(&stru_140E652D0);
      byte_140EF03D9 = 0;
      return BgpClearScreen(HIDWORD(qword_140EF4A90));
    }
    byte_140EF03D9 = 1;
    return 0;
  }
  return result;
}

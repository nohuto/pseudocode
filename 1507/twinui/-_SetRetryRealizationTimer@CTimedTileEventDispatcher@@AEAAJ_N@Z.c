/*
 * XREFs of ?_SetRetryRealizationTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x180114988
 * Callers:
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 *     ?ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z @ 0x180114E00 (-ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_qqqqt @ 0x18059ACB4 (Template_qqqqt.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::_SetRetryRealizationTimer(
        CTimedTileEventDispatcher *this,
        unsigned __int8 a2)
{
  unsigned int v2; // edi
  DWORD v5; // r15d
  PTP_TIMER ThreadpoolTimer; // rax
  signed int Error; // eax
  __int64 v9; // rbx
  LPCWCH *v10; // rdi
  unsigned __int64 v11; // rbx
  _TP_TIMER *v12; // rcx
  int v13; // ecx
  FILETIME FileTime1; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+50h] BYREF
  _FILETIME pftDueTime; // [rsp+98h] [rbp+58h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 80) )
    return (unsigned int)-2147467259;
  if ( *((_QWORD *)this + 27)
    || (ThreadpoolTimer = CreateThreadpoolTimer(
                            CTimedTileEventDispatcher::s_RetryRealizationTimerProc,
                            (PVOID)*((unsigned int *)this + 16),
                            0LL),
        (*((_QWORD *)this + 27) = ThreadpoolTimer) != 0LL)
    || (Error = ResultFromKnownLastError(), v2 = Error, Error >= 0) )
  {
    v5 = 0;
    if ( (*((_BYTE *)this + 160) & 1) == 0 || (*((_BYTE *)this + 164) & 1) == 0 )
    {
LABEL_4:
      if ( (*((_BYTE *)this + 164) & 8) != 0 )
      {
        SetThreadpoolTimer(*((PTP_TIMER *)this + 27), 0LL, 0, 0);
        *((_BYTE *)this + 164) &= ~8u;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_RetryRealization_Canceled);
      }
      return v2;
    }
    v9 = 0LL;
    v10 = (LPCWCH *)&`anonymous namespace'::s_rgrRetryRealizationSettings;
    while ( CompareStringOrdinal(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid\\RetryRealizationTimerMonitorOn",
              -1,
              *v10,
              -1,
              1) != 2 )
    {
      ++v9;
      v10 += 2;
      if ( v9 )
        goto LABEL_17;
    }
    v5 = *((_DWORD *)&`anonymous namespace'::s_rgrRetryRealizationSettings + 4 * v9 + 2);
LABEL_17:
    v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, FILETIME *))(**((_QWORD **)this + 4) + 56LL))(
           *((_QWORD *)this + 4),
           a2,
           &FileTime1);
    if ( (v2 & 0x80000000) == 0 )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime1) < 0 )
          v11 = FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32);
        else
          v11 = ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
              + SystemTimeAsFileTime.dwLowDateTime
              + 100000LL;
        if ( *((_QWORD *)this + 28) != v11 || *((_DWORD *)this + 58) != v5 || (*((_BYTE *)this + 164) & 8) == 0 )
        {
          v12 = (_TP_TIMER *)*((_QWORD *)this + 27);
          *((_QWORD *)this + 28) = v11;
          pftDueTime.dwHighDateTime = HIDWORD(v11);
          *((_DWORD *)this + 58) = v5;
          pftDueTime.dwLowDateTime = v11;
          SetThreadpoolTimer(v12, &pftDueTime, 0, v5);
          *((_BYTE *)this + 164) |= 8u;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_qqqqt(
              v13,
              (unsigned int)&TileUI_RetryRealization_Activated,
              HIDWORD(v11),
              v11,
              *((_DWORD *)this + 58),
              *((_DWORD *)this + 40),
              *((_BYTE *)this + 164) & 1);
        }
        return v2;
      }
      goto LABEL_4;
    }
  }
  return v2;
}

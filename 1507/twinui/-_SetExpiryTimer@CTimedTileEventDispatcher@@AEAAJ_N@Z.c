/*
 * XREFs of ?_SetExpiryTimer@CTimedTileEventDispatcher@@AEAAJ_N@Z @ 0x1801148A0
 * Callers:
 *     ?UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z @ 0x180114D20 (-UpdateTimers@CTimedTileEventDispatcher@@UEAAJW4TILE_TIMERS@@H@Z.c)
 *     ?ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z @ 0x180114E00 (-ProcessWindowMessage@CTimedTileEventDispatcher@@UEAAJI_K_JPEAH@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetNearestExpiringTileFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z @ 0x180116B60 (-GetNearestExpiringTileFileTime@CTileController@@UEAAJHPEAU_FILETIME@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetNewExpiryTimerSettings@CTimedTileEventDispatcher@@AEAAXPEAJ@Z @ 0x18059AA5C (-_GetNewExpiryTimerSettings@CTimedTileEventDispatcher@@AEAAXPEAJ@Z.c)
 *     Template_qqqqt @ 0x18059ACB4 (Template_qqqqt.c)
 */

__int64 __fastcall CTimedTileEventDispatcher::_SetExpiryTimer(CTimedTileEventDispatcher *this, unsigned __int8 a2)
{
  int v2; // esi
  bool v5; // zf
  CTileController *v6; // rdi
  __int64 (__fastcall *v7)(CTileController *__hidden, int, struct _FILETIME *); // rsi
  int NearestExpiringTileFileTime; // eax
  PTP_TIMER ThreadpoolTimer; // rax
  signed int Error; // eax
  _FILETIME v12; // rdi
  DWORD v13; // r14d
  __int64 v14; // rdx
  __int64 v15; // r8
  _TP_TIMER *v16; // rcx
  int v17; // ecx
  _FILETIME pftDueTime; // [rsp+40h] [rbp-10h] BYREF
  DWORD msWindowLength; // [rsp+80h] [rbp+30h] BYREF
  FILETIME FileTime1; // [rsp+90h] [rbp+40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp+48h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 80) )
  {
    return (unsigned int)-2147467259;
  }
  else if ( *((_QWORD *)this + 24)
         || (ThreadpoolTimer = CreateThreadpoolTimer(
                                 CTimedTileEventDispatcher::s_ExpiryTimerProc,
                                 (PVOID)*((unsigned int *)this + 16),
                                 0LL),
             (*((_QWORD *)this + 24) = ThreadpoolTimer) != 0LL)
         || (Error = ResultFromKnownLastError(), v2 = Error, Error >= 0) )
  {
    v5 = (*((_BYTE *)this + 160) & 4) == 0;
    FileTime1 = 0LL;
    if ( !v5 )
    {
      v6 = (CTileController *)*((_QWORD *)this + 4);
      v7 = *(__int64 (__fastcall **)(CTileController *__hidden, int, struct _FILETIME *))(*(_QWORD *)v6 + 32LL);
      if ( v7 == CTileController::GetNearestExpiringTileFileTime )
        NearestExpiringTileFileTime = CTileController::GetNearestExpiringTileFileTime(v6, a2, &FileTime1);
      else
        NearestExpiringTileFileTime = v7(*((CTileController **)this + 4), a2, &FileTime1);
      v2 = NearestExpiringTileFileTime;
    }
    if ( v2 >= 0 )
    {
      if ( CompareFileTime(&FileTime1, &FileTime2) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime1) < 0 )
          v12 = (_FILETIME)(FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32));
        else
          v12 = (_FILETIME)(((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                          + SystemTimeAsFileTime.dwLowDateTime
                          + 100000LL);
        CTimedTileEventDispatcher::_GetNewExpiryTimerSettings(this, (int *)&msWindowLength);
        v13 = msWindowLength;
        if ( (*((_BYTE *)this + 164) & 4) == 0
          || (v14 = *((_QWORD *)this + 25), *(_QWORD *)&v12 < v14)
          || (v15 = *((int *)this + 52), *(_QWORD *)&v12 > v14 + 10000 * v15)
          || (_DWORD)v15 != msWindowLength )
        {
          v16 = (_TP_TIMER *)*((_QWORD *)this + 24);
          pftDueTime = v12;
          SetThreadpoolTimer(v16, &pftDueTime, 0, msWindowLength);
          *((_BYTE *)this + 164) |= 4u;
          *((_FILETIME *)this + 25) = v12;
          *((_DWORD *)this + 52) = v13;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            Template_qqqqt(
              v17,
              (unsigned int)&TileUI_TileExpiry_Activated,
              v12.dwHighDateTime,
              v12.dwLowDateTime,
              v13,
              *((_DWORD *)this + 40),
              *((_BYTE *)this + 164) & 1);
        }
      }
      else if ( (*((_BYTE *)this + 164) & 4) != 0 )
      {
        SetThreadpoolTimer(*((PTP_TIMER *)this + 24), 0LL, 0, 0);
        *((_BYTE *)this + 164) &= ~4u;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &TileUI_TileExpiry_Canceled);
      }
    }
  }
  return (unsigned int)v2;
}

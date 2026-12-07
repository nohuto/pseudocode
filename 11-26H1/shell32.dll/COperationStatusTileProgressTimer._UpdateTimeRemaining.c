/*
 * XREFs of ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ
 *     ?GetGranularityForEstimate@@YA_K_K@Z
 *     ?GetTimeRemainingText@@YAJ_KPEAGI@Z
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall COperationStatusTileProgressTimer::_UpdateTimeRemaining(COperationStatusTileProgressTimer *this)
{
  int TimeRemainingText; // edi
  unsigned __int64 GranularityForEstimate; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // r8
  ULONGLONG v9; // rbp
  ULONGLONG v10; // rax
  ULONGLONG TickCount64; // rcx
  unsigned __int64 v12; // rcx
  signed int Error; // eax
  unsigned __int16 v14[264]; // [rsp+20h] [rbp-248h] BYREF

  TimeRemainingText = -2147467259;
  if ( !*((_BYTE *)this + 152) )
  {
    GranularityForEstimate = GetGranularityForEstimate(*((_QWORD *)this + 2));
    if ( v5 > GranularityForEstimate || (v6 = GetGranularityForEstimate(*((_QWORD *)this + 13)), v7 > v6) )
    {
      TickCount64 = GetTickCount64();
    }
    else
    {
      v9 = *((_QWORD *)this + 5);
      v10 = GetTickCount64();
      TickCount64 = v10;
      if ( v9 >= v10 || v10 - v9 < 0x493E0 )
      {
        if ( *((_QWORD *)this + 13) > 0x1388uLL )
        {
          return (unsigned int)TimeRemainingText;
        }
LABEL_10:
        v12 = *((_QWORD *)this + 13);
        if ( v12 > 0x5265C00 )
        {
          if ( LoadStringW(g_hinst, 0x80AEu, (LPWSTR)this + 80, 260) )
          {
            TimeRemainingText = 0;
LABEL_19:
            if ( TimeRemainingText >= 0 && !*((_BYTE *)this + 158) )
            {
              TimeRemainingText = DirectUI::Element::SetContentString(*(_QWORD *)this, (__int64)this + 160);
            }
            goto LABEL_22;
          }
          Error = ResultFromKnownLastError();
        }
        else
        {
          v14[0] = 0;
          TimeRemainingText = GetTimeRemainingText(v12, v14, 0x104u);
          if ( TimeRemainingText < 0 )
          {
LABEL_22:
            *((_QWORD *)this + 2) = *((_QWORD *)this + 13);
            *((_QWORD *)this + 3) = *((_QWORD *)this + 6);
            return (unsigned int)TimeRemainingText;
          }
          Error = _FormatMessageFromId(0x8083u, (LPWSTR)this + 80, 0x104u, v14);
        }
        TimeRemainingText = Error;
        goto LABEL_19;
      }
    }
    *((_QWORD *)this + 5) = TickCount64;
    goto LABEL_10;
  }
  return (unsigned int)TimeRemainingText;
}

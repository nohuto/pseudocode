/*
 * XREFs of ?RestoreDefault@CCHSPinyinIMEData@@QEAAJXZ @ 0x1801021BC
 * Callers:
 *     ?Invoke@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18013A3A0 (-Invoke@CCHSPinyinIME_RestoreDefault@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x18010268C (-SetAutoExpansionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z @ 0x180102B50 (-SetCharacterSet@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_CharacterSet@@@Z.c)
 *     ?SetCloudCandidateEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180102D28 (-SetCloudCandidateEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDefaultMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z @ 0x1801031EC (-SetDefaultMode@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_DefaultMode@@@Z.c)
 *     ?SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103580 (-SetDynamicCandidateRankingBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103708 (-SetDynamicCandidateRankingEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z @ 0x180103A20 (-SetFloatingIconTime@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_FloatingIconTime@@@Z.c)
 *     ?SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180103D90 (-SetFuzzyPinyinEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z @ 0x180104B78 (-SetModeKeyAssign@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_ModeKeyAssign@@@Z.c)
 *     ?SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z @ 0x180104DC8 (-SetPinyinStyle@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_PinyinStyle@@@Z.c)
 *     ?SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105070 (-SetReadingAutoCorrectionEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105380 (-SetSelfLearningBackUpEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105508 (-SetSelfLearningEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z @ 0x18010B774 (-_SetFuzzyPinyinFlag@CCHSPinyinIMEData@@AEAAJK_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHSPinyinIMEData::RestoreDefault(CCHSPinyinIMEData *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  int v4; // ebx
  unsigned int v5; // edx
  __int64 v6; // r14
  int v8; // [rsp+28h] [rbp-40h]
  DWORD v9; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v11; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Au,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v3],
        this);
  }
  v4 = CCHSPinyinIMEData::SetPinyinStyle(this, 0LL);
  if ( v4 >= 0 )
  {
    v4 = CCHSPinyinIMEData::SetReadingAutoCorrectionEnabled(this, 1);
    if ( v4 >= 0 )
    {
      v4 = CCHSPinyinIMEData::SetAutoExpansionEnabled(this, 1);
      if ( v4 >= 0 )
      {
        v4 = CCHSPinyinIMEData::SetFuzzyPinyinEnabled(this, 0);
        if ( v4 >= 0 )
        {
          v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 1u, 1);
          if ( v4 >= 0 )
          {
            v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 2u, 1);
            if ( v4 >= 0 )
            {
              v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 4u, 1);
              if ( v4 >= 0 )
              {
                v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 8u, 0);
                if ( v4 >= 0 )
                {
                  v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x10u, 0);
                  if ( v4 >= 0 )
                  {
                    v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x100u, 1);
                    if ( v4 >= 0 )
                    {
                      v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x200u, 1);
                      if ( v4 >= 0 )
                      {
                        v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x20u, 0);
                        if ( v4 >= 0 )
                        {
                          v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x40u, 1);
                          if ( v4 >= 0 )
                          {
                            v4 = CCHSPinyinIMEData::_SetFuzzyPinyinFlag(this, 0x80u, 1);
                            if ( v4 >= 0 )
                            {
                              v4 = CCHSPinyinIMEData::SetDefaultMode(this, 0LL);
                              if ( v4 >= 0 )
                              {
                                v4 = CCHSPinyinIMEData::SetModeKeyAssign(this, 0LL);
                                if ( v4 >= 0 )
                                {
                                  v4 = CCHSPinyinIMEData::SetFloatingIconTime(this, 0LL);
                                  if ( v4 >= 0 )
                                  {
                                    v4 = CCHSPinyinIMEData::SetCharacterSet(this, 0LL);
                                    if ( v4 >= 0 )
                                    {
                                      v4 = CCHSPinyinIMEData::SetDynamicCandidateRankingEnabled(this, 1);
                                      if ( v4 >= 0 )
                                      {
                                        v4 = CCHSPinyinIMEData::SetSelfLearningEnabled(this, 1);
                                        if ( v4 >= 0 )
                                        {
                                          v4 = CCHSPinyinIMEData::SetDynamicCandidateRankingBackUpEnabled(this, 1);
                                          if ( v4 >= 0 )
                                          {
                                            v4 = CCHSPinyinIMEData::SetSelfLearningBackUpEnabled(this, 1);
                                            if ( v4 >= 0 )
                                              v4 = CCHSPinyinIMEData::SetCloudCandidateEnabled(this, 1);
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Bu,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return (unsigned int)v4;
}

/*
 * XREFs of ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180120B6C
 * Callers:
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180120074 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_GetHandWritingRecognizerMode@CHandWritingData@@AEAAJPEBG@Z @ 0x180120854 (-_GetHandWritingRecognizerMode@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_GetRareCharactersSupportedSetting@CHandWritingData@@AEAAJXZ @ 0x1801209D0 (-_GetRareCharactersSupportedSetting@CHandWritingData@@AEAAJXZ.c)
 *     ?_IsChineseLanguage@CHandWritingData@@AEBA_NXZ @ 0x180120DE0 (-_IsChineseLanguage@CHandWritingData@@AEBA_NXZ.c)
 *     ?_IsRareCharactersSettingSetByGP@CHandWritingData@@AEAAJXZ @ 0x18012111C (-_IsRareCharactersSettingSetByGP@CHandWritingData@@AEAAJXZ.c)
 *     ?_IsRareCharactersSettingSupported@CHandWritingData@@AEAA_NXZ @ 0x18012133C (-_IsRareCharactersSettingSupported@CHandWritingData@@AEAA_NXZ.c)
 *     ?_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z @ 0x180121510 (-_IsSupportedRecognizerInstalled@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18020EDAC (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHandWritingData::_Initialize(CHandWritingData *this, char *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int IsSupportedRecognizerInstalled; // ebx
  int v7; // eax
  unsigned int v8; // edx
  __int64 v9; // r14
  int v11; // [rsp+28h] [rbp-40h]
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v14; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
        &asc_1802E7DA0[479LL - v5],
        this);
  }
  IsSupportedRecognizerInstalled = StringCchCopyW((char *)this, 256LL, a2);
  if ( IsSupportedRecognizerInstalled >= 0 )
  {
    IsSupportedRecognizerInstalled = CHandWritingData::_IsSupportedRecognizerInstalled(
                                       this,
                                       (const unsigned __int16 *)a2);
    if ( IsSupportedRecognizerInstalled >= 0 )
    {
      GetLangDBStringProperty(
        Bcp47GetIsoLanguageCode,
        (const unsigned __int16 *)a2,
        256,
        (unsigned __int16 *)this + 512);
      if ( *((_BYTE *)this + 2048) )
      {
        v7 = StringCchCopyW((char *)this + 512, 256LL, a2);
      }
      else
      {
        if ( CHandWritingData::_IsChineseLanguage(this) )
        {
LABEL_17:
          if ( IsSupportedRecognizerInstalled >= 0 )
          {
            if ( *((_BYTE *)this + 2048) )
            {
              IsSupportedRecognizerInstalled = GetLangDBStringProperty(
                                                 Bcp47GetIsoLanguageCode,
                                                 (const unsigned __int16 *)this + 256,
                                                 256,
                                                 (unsigned __int16 *)this + 768);
              if ( IsSupportedRecognizerInstalled >= 0 )
              {
                IsSupportedRecognizerInstalled = CHandWritingData::_GetHandWritingRecognizerMode(
                                                   (WCHAR *)this,
                                                   (const unsigned __int16 *)a2);
                if ( IsSupportedRecognizerInstalled >= 0 && CHandWritingData::_IsRareCharactersSettingSupported(this) )
                {
                  IsSupportedRecognizerInstalled = CHandWritingData::_IsRareCharactersSettingSetByGP(this);
                  if ( IsSupportedRecognizerInstalled >= 0 && !*((_BYTE *)this + 2050) )
                    IsSupportedRecognizerInstalled = CHandWritingData::_GetRareCharactersSupportedSetting(this);
                }
              }
            }
          }
          goto LABEL_25;
        }
        GetLangDBStringProperty(Bcp47GetMuiForm, (const unsigned __int16 *)a2, 256, (unsigned __int16 *)this + 256);
        v7 = CHandWritingData::_IsSupportedRecognizerInstalled(this, (const unsigned __int16 *)this + 256);
      }
      IsSupportedRecognizerInstalled = v7;
      goto LABEL_17;
    }
  }
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = IsSupportedRecognizerInstalled;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
      &asc_1802E7DA0[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)IsSupportedRecognizerInstalled;
}

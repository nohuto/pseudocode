/*
 * XREFs of ?CreateInstance@CWcmListener@@SAJPEAUIWcmListenerEvents@@PEAPEAUIWcmListener@@@Z @ 0x180215FE8
 * Callers:
 *     ?OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800ADC30 (-OnSingletonInit@CConnectionWcmListener@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_ @ 0x180034AA0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800ABBFC (WPP_SF_D.c)
 *     ??$Make@VCWcmListener@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWcmListener@@@12@XZ @ 0x180215300 (--$Make@VCWcmListener@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCWcmListener@@@12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::CreateInstance(struct IWcmListenerEvents *a1, struct IWcmListener **a2)
{
  signed int v4; // edi
  HANDLE EventW; // rbx
  signed int LastError; // eax
  struct IWcmListener *v7; // rax
  CWcmListener *v8; // rsi
  CWcmListener *v10; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  *a2 = 0LL;
  v4 = 0;
  Microsoft::WRL::Details::Make<CWcmListener>(&v10);
  EventW = 0LL;
  if ( v10 )
  {
    EventW = CreateEventW(0LL, 1, 1, 0LL);
    if ( EventW )
    {
LABEL_10:
      *((_QWORD *)v10 + 2) = a1;
      *((_QWORD *)v10 + 27) = EventW;
      v7 = v10;
      v10 = 0LL;
      *a2 = v7;
      goto LABEL_11;
    }
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 >= 0 )
    goto LABEL_10;
LABEL_11:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v4);
  v8 = v10;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(CWcmListener *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}

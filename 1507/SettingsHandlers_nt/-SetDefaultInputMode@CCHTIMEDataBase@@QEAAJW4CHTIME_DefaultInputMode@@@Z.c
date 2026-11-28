/*
 * XREFs of ?SetDefaultInputMode@CCHTIMEDataBase@@QEAAJW4CHTIME_DefaultInputMode@@@Z @ 0x180103048
 * Callers:
 *     ?HandleNotification@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180139E10 (-HandleNotification@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotifica.c)
 *     ?HandleNotification@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x180139E70 (-HandleNotification@CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@UEAAXUIMENotificatio.c)
 *     ?SetSelectedIndex@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18013BA70 (-SetSelectedIndex@CCHTChangjieIME_DefaultInputMode@DataModel@SystemSettings@@MEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_SetDWORDValueInSubKey@@YAJPEBG0K@Z @ 0x18010B414 (-_SetDWORDValueInSubKey@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHTIMEDataBase::SetDefaultInputMode(_DWORD *a1, unsigned int a2)
{
  __int64 v4; // rdx
  int *Value; // rdi
  const char *v6; // r8
  PVOID *v7; // rcx
  unsigned int v8; // edx
  int v9; // ebx
  const unsigned __int16 *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rsi
  int v14; // [rsp+28h] [rbp-40h]
  int TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v16; // [rsp+78h] [rbp+10h] BYREF
  int *v17; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v6 = "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                                                                                                                 "
       "                            ";
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x76u,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x76u,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v8],
        a1);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( a2 != a1[4] )
  {
    if ( a2 <= 1 )
    {
      v10 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(_DWORD *, __int64, const char *))(*(_QWORD *)a1 + 48LL))(
                                        a1,
                                        v4,
                                        v6);
      v9 = _SetDWORDValueInSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", v10, a2);
      if ( v9 >= 0 )
        a1[4] = a2;
      v7 = (PVOID *)WPP_GLOBAL_Control;
    }
    else
    {
      v9 = -2147418113;
    }
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    v14 = v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v7[2],
      0x77u,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v12],
      a1,
      v14,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v9;
}

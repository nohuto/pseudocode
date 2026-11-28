/*
 * XREFs of ?_Initialize@CCHTIMEDataBase@@MEAAJXZ @ 0x180109100
 * Callers:
 *     ?_Initialize@CCHTQuickIMEData@@EEAAJXZ @ 0x180109400 (-_Initialize@CCHTQuickIMEData@@EEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180107230 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180107DA8 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x18010811C (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCHTIMEDataBase::_Initialize(CCHTIMEDataBase *this)
{
  int *Value; // rsi
  unsigned int v3; // ecx
  int v4; // ebx
  const unsigned __int16 *v5; // rax
  const unsigned __int16 *v6; // rax
  const unsigned __int16 *v7; // rax
  const unsigned __int16 *v8; // rax
  const unsigned __int16 *v9; // rax
  const unsigned __int16 *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  unsigned int v14; // [rsp+80h] [rbp+38h] BYREF
  DWORD v15; // [rsp+88h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+90h] [rbp+48h] BYREF
  int TlsValue; // [rsp+98h] [rbp+50h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x78u,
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
        0x78u,
        &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
        &asc_180274330[479LL - v3],
        this);
  }
  *((_DWORD *)this + 2) = 0;
  *((_WORD *)this + 6) = 256;
  *((_BYTE *)this + 14) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  v4 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\CHT", &hKey);
  if ( v4 >= 0 )
  {
    v5 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 24LL))(this);
    if ( (int)_GetBoolValueInHKEY(hKey, v5, (bool *)&v14) >= 0 )
      *((_BYTE *)this + 12) = v14;
    v6 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 32LL))(this);
    if ( (int)_GetBoolValueInHKEY(hKey, v6, (bool *)&v14) >= 0 )
      *((_BYTE *)this + 13) = v14;
    v7 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 40LL))(this);
    if ( (int)_GetBoolValueInHKEY(hKey, v7, (bool *)&v14) >= 0 )
      *((_BYTE *)this + 14) = v14;
    v14 = 0;
    v8 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 16LL))(this);
    if ( (int)_GetDWORDValueInHKEY(hKey, v8, &v14) >= 0 )
    {
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          *((_DWORD *)this + 2) = 1;
        }
        else if ( v14 == 2 )
        {
          *((_DWORD *)this + 2) = 2;
        }
      }
      else
      {
        *((_DWORD *)this + 2) = 0;
      }
    }
    v9 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 48LL))(this);
    if ( (int)_GetDWORDValueInHKEY(hKey, v9, &v14) >= 0 )
    {
      if ( v14 == 1 )
      {
        *((_DWORD *)this + 4) = 1;
      }
      else if ( !v14 )
      {
        *((_DWORD *)this + 4) = 0;
      }
    }
    v10 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(CCHTIMEDataBase *))(*(_QWORD *)this + 56LL))(this);
    if ( (int)_GetDWORDValueInHKEY(hKey, v10, &v14) >= 0 )
    {
      if ( v14 )
      {
        switch ( v14 )
        {
          case 1u:
            *((_DWORD *)this + 5) = 1;
            break;
          case 2u:
            *((_DWORD *)this + 5) = 2;
            break;
          case 3u:
            *((_DWORD *)this + 5) = 3;
            break;
        }
      }
      else
      {
        *((_DWORD *)this + 5) = 0;
      }
    }
    RegCloseKey(hKey);
    v4 = 0;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x79u,
      &WPP_da8d788912aea0241e46b51b41362977_Traceguids,
      &asc_180274330[v12],
      this,
      v4,
      -2LL,
      Value);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v4;
}

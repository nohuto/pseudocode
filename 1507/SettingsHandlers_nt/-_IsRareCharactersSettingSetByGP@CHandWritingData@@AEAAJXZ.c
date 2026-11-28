/*
 * XREFs of ?_IsRareCharactersSettingSetByGP@CHandWritingData@@AEAAJXZ @ 0x18012111C
 * Callers:
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180120B6C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqdll @ 0x18006B884 (WPP_SF_sqdll.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHandWritingData::_IsRareCharactersSettingSetByGP(CHandWritingData *this)
{
  HKEY Value; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // esi
  LSTATUS ValueW; // edi
  unsigned int v6; // edx
  __int64 v7; // r15
  PVOID pvData; // [rsp+28h] [rbp-38h]
  LPDWORD pcbData; // [rsp+30h] [rbp-30h]
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  HKEY hkey[3]; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+98h] [rbp+38h] BYREF
  DWORD v14; // [rsp+A0h] [rbp+40h] BYREF
  DWORD v15; // [rsp+A8h] [rbp+48h] BYREF

  hkey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hkey[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x18u,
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
        0x18u,
        &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
        &asc_1802E7DA0[479LL - v3],
        this);
  }
  v4 = 0;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\TabletTip\\1.7", 0, 0x20019u, hkey);
  if ( !ValueW )
  {
    v13 = 0;
    v15 = 4;
    ValueW = RegGetValueW(hkey[0], 0LL, L"IncludeRareChar", 0x10u, 0LL, &v13, &v15);
    if ( !ValueW )
    {
      *((_BYTE *)this + 2050) = 1;
      *((_BYTE *)this + 2051) = v13 != 0;
    }
    RegCloseKey(hkey[0]);
  }
  if ( ValueW == 2 )
  {
    *((_BYTE *)this + 2050) = 0;
  }
  else if ( ValueW )
  {
    if ( ValueW > 0 )
      v4 = (unsigned __int16)ValueW | 0x80070000;
    else
      v4 = ValueW;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *(_DWORD *)Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    LODWORD(pcbData) = *((unsigned __int8 *)this + 2050);
    LODWORD(pvData) = v4;
    WPP_SF_sqdll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
      &asc_1802E7DA0[v7],
      this,
      pvData,
      pcbData,
      *((unsigned __int8 *)this + 2049));
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v4;
}

/*
 * XREFs of ?DoGenericAsyncWork@CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAAXXZ @ 0x18006ED20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sD @ 0x180076224 (WPP_SF_sD_ea_180076224.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CInternetSharingRemoteStart::DoGenericAsyncWork(__int64 dwOptions)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  char v4; // si
  LSTATUS v5; // eax
  bool v6; // sf
  PVOID *v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdx
  unsigned int v10; // edx
  int TlsValue; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+58h] [rbp-20h]
  int *v13; // [rsp+60h] [rbp-18h]
  DWORD v14; // [rsp+B0h] [rbp+38h] BYREF
  DWORD dwDisposition; // [rsp+B8h] [rbp+40h] BYREF
  BOOL Data; // [rsp+C0h] [rbp+48h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+50h] BYREF

  v12 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC5u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        dwOptions);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC5u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v3],
        dwOptions);
  }
  v4 = *(_BYTE *)(dwOptions + 216);
  hKey = 0LL;
  dwDisposition = 0;
  v5 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\WcmSvc\\Tethering",
         0,
         0LL,
         0,
         0x20006u,
         0LL,
         &hKey,
         &dwDisposition);
  if ( !v5 )
  {
    Data = v4 == 0;
    RegSetValueExW(hKey, L"RemoteStartupDisabled", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
LABEL_21:
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_22;
  }
  v6 = v5 < 0;
  if ( v5 > 0 )
    v6 = 1;
  if ( !v6 )
    goto LABEL_21;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    v8 = 5 * (*Value + 1);
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      198,
      (unsigned int)&WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
      (unsigned int)&asc_1802D8060[v9],
      v5);
    goto LABEL_21;
  }
LABEL_22:
  HIBYTE(word_18037105C) = v4;
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0xC7u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        dwOptions);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0xC7u,
        &WPP_d8e1f79f6a46d7a3fdd0ece411a237bf_Traceguids,
        &asc_1802D8060[479LL - v10],
        dwOptions);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
}

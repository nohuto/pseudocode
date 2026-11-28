/*
 * XREFs of ?SetHandWritingRecognizerMode@CHandWritingData@@QEAAJW4HandWritingMode@@@Z @ 0x1801203C8
 * Callers:
 *     ?SetValue@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800F7FF0 (-SetValue@CLanguageHandWritingModeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002E66C (WPP_SF_sqS.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CHandWritingData::SetHandWritingRecognizerMode(__int64 a1, int a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  const wchar_t *v6; // r8
  unsigned int v7; // edx
  __int64 v8; // rdx
  signed int v9; // edi
  LSTATUS v10; // eax
  LSTATUS v11; // eax
  unsigned int v12; // edx
  __int64 v13; // rsi
  REGSAM samDesired[2]; // [rsp+28h] [rbp-38h]
  DWORD v16; // [rsp+A0h] [rbp+40h] BYREF
  BYTE Data; // [rsp+A8h] [rbp+48h] BYREF
  int TlsValue; // [rsp+B0h] [rbp+50h] BYREF
  HKEY hKey; // [rsp+B8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = L"HandWritingMode::FreeHand";
    if ( a2 )
      v6 = (const wchar_t *)L"HandWritingMode::Character";
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xEu,
      &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
      &asc_1802E7DA0[v8],
      a1,
      v6);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( *(_DWORD *)(a1 + 2056) != a2 )
  {
    v10 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\TabletTip\\1.7\\PagePreference",
            0,
            0LL,
            0,
            2u,
            0LL,
            &hKey,
            0LL);
    v9 = v10;
    if ( v10 > 0 )
      v9 = (unsigned __int16)v10 | 0x80070000;
    if ( v9 >= 0 )
    {
      Data = a2 == 0;
      v11 = RegSetValueExW(hKey, (LPCWSTR)(a1 + 1536), 0, 3u, &Data, 1u);
      v9 = v11;
      if ( v11 > 0 )
        v9 = (unsigned __int16)v11 | 0x80070000;
      if ( v9 >= 0 )
      {
        SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)L"intl");
        *(_DWORD *)(a1 + 2056) = a2;
      }
      RegCloseKey(hKey);
    }
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    samDesired[0] = v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0xFu,
      &WPP_442d87222a37bbf2f6fcb893bda703a4_Traceguids,
      &asc_1802E7DA0[v13],
      a1,
      *(_QWORD *)samDesired);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)v9;
}

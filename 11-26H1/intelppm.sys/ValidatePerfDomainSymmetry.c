/*
 * XREFs of ValidatePerfDomainSymmetry
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     _guard_dispatch_icall
 *     EnumerateNextDevice
 *     GetPerfDomain
 *     ResetEnumerationContext
 *     ValidateCpcSymmetry
 *     ValidatePctPtcSymmetry
 *     ValidatePepPerformanceSymmetry
 *     ValidatePssSymmetry
 *     ValidateTssSymmetry
 *     WPP_RECORDER_SF_SSii
 */

__int64 __fastcall ValidatePerfDomainSymmetry(__int64 a1)
{
  void (__fastcall *v2)(PWDF_DRIVER_GLOBALS, __int64, _QWORD); // rax
  unsigned int v3; // ebx
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v15; // [rsp+20h] [rbp-50h]
  _OWORD v16[2]; // [rsp+50h] [rbp-20h] BYREF
  int v17; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v18; // [rsp+C0h] [rbp+50h] BYREF

  memset(v16, 0, sizeof(v16));
  v2 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504);
  v18 = 0LL;
  v2(WdfDriverGlobals, qword_140019308, 0LL);
  if ( (unsigned int)GetPerfDomain(a1, (__int64)v16, &v17) == 1 )
  {
    v3 = 0;
  }
  else
  {
    v4 = 0LL;
    ResetEnumerationContext((__int64 *)v16);
    while ( !(unsigned int)EnumerateNextDevice((__int64 *)v16, &v18) )
    {
      v7 = v18;
      if ( v18 != a1 )
      {
        v8 = *(_QWORD *)(a1 + 280);
        if ( (v8 & 0x10FF300000LL) != (*(_QWORD *)(v18 + 280) & 0x10FF300000LL) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_SSii(
              WPP_GLOBAL_Control->AutoLogContext,
              v8 & 0x10FF300000LL,
              v5,
              v6,
              v15,
              *(const wchar_t **)(a1 + 64),
              *(const wchar_t **)(v18 + 64));
          }
          v8 = *(_QWORD *)(a1 + 280);
          v4 |= (*(_QWORD *)(v7 + 280) ^ v8) & 0x10FF300000LL;
        }
        if ( (v8 & 0x70000000) != 0 )
        {
          v9 = ValidatePctPtcSymmetry(
                 *(const wchar_t **)(a1 + 64),
                 (_BYTE *)(a1 + 424),
                 *(const wchar_t **)(v7 + 64),
                 a1 + 424,
                 "_PCT");
          v10 = v4 | 0x70000000;
          if ( v9 >= 0 )
          {
            v10 = v4;
          }
          v4 = v10;
          if ( (*(_DWORD *)(a1 + 280) & 0x40000000) != 0
            && (int)ValidatePssSymmetry(
                      *(const wchar_t **)(a1 + 64),
                      *(unsigned int **)(a1 + 456),
                      *(const wchar_t **)(v7 + 64),
                      *(_DWORD **)(v7 + 456),
                      "XPSS") < 0 )
          {
            v4 |= 0x40000000uLL;
          }
          if ( (*(_DWORD *)(a1 + 280) & 0x30000000) != 0
            && (int)ValidatePssSymmetry(
                      *(const wchar_t **)(a1 + 64),
                      *(unsigned int **)(a1 + 448),
                      *(const wchar_t **)(v7 + 64),
                      *(_DWORD **)(v7 + 448),
                      "_PSS") < 0 )
          {
            v4 |= 0x30000000uLL;
          }
        }
        if ( (*(_DWORD *)(a1 + 280) & 0x3300000) != 0 )
        {
          v11 = ValidatePctPtcSymmetry(
                  *(const wchar_t **)(a1 + 64),
                  (_BYTE *)(a1 + 480),
                  *(const wchar_t **)(v7 + 64),
                  a1 + 480,
                  "_PTC");
          v12 = v4 | 0x3300000;
          if ( v11 >= 0 )
          {
            v12 = v4;
          }
          v4 = v12;
          if ( (int)ValidateTssSymmetry(
                      *(const wchar_t **)(a1 + 64),
                      *(unsigned int **)(a1 + 504),
                      *(const wchar_t **)(v7 + 64),
                      *(_DWORD **)(v7 + 504)) < 0 )
          {
            v4 |= 0x3300000uLL;
          }
        }
        if ( (*(_DWORD *)(a1 + 280) & 0x8000000) != 0
          && (int)ValidateCpcSymmetry(
                    *(const wchar_t **)(a1 + 64),
                    *(_QWORD *)(a1 + 592),
                    *(const wchar_t **)(v7 + 64),
                    *(_QWORD *)(v7 + 592)) < 0 )
        {
          v4 |= 0x8000000uLL;
        }
        if ( _bittest64((const signed __int64 *)(a1 + 280), 0x24u)
          && (int)ValidatePepPerformanceSymmetry(
                    *(const wchar_t **)(a1 + 64),
                    *(_QWORD *)(a1 + 1184),
                    *(const wchar_t **)(v7 + 64),
                    *(_QWORD *)(v7 + 1184)) < 0 )
        {
          v4 |= 0x1000000000uLL;
        }
      }
    }
    ResetEnumerationContext((__int64 *)v16);
    if ( !(unsigned int)EnumerateNextDevice((__int64 *)v16, &v18) )
    {
      v13 = ~v4;
      do
      {
        *(_QWORD *)(v18 + 280) &= v13;
      }
      while ( !(unsigned int)EnumerateNextDevice((__int64 *)v16, &v18) );
    }
    v3 = (*(_QWORD *)(a1 + 280) & 0x10FF300000LL) == 0 ? 0xC0000001 : 0;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(WdfDriverGlobals, qword_140019308);
  return v3;
}

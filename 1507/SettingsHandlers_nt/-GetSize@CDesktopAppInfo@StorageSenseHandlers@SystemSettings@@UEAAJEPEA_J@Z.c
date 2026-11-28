/*
 * XREFs of ?GetSize@CDesktopAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJEPEA_J@Z @ 0x180237710
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005570 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x180026EEC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x180026F5C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::StorageSenseHandlers::CDesktopAppInfo::GetSize(
        SystemSettings::StorageSenseHandlers::CDesktopAppInfo *this,
        char a2,
        __int64 *a3)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v8; // ecx
  unsigned __int32 v9; // edi
  const WCHAR *StringRawBuffer; // rax
  unsigned int v11; // edx
  __int64 v12; // r14
  LPDWORD lpcbData; // [rsp+28h] [rbp-28h]
  int TlsValue; // [rsp+30h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF
  DWORD v18; // [rsp+90h] [rbp+40h] BYREF
  unsigned int Data; // [rsp+98h] [rbp+48h] BYREF
  DWORD cbData; // [rsp+A0h] [rbp+50h] BYREF
  DWORD Type; // [rsp+A8h] [rbp+58h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v18 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v18 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *p_TlsValue;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x6Bu,
        &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
        &asc_180311270[479LL - v8],
        this);
  }
  v9 = 0;
  if ( a2 )
  {
    v9 = RegOpenKeyExW(*((HKEY *)this + 11), (LPCWSTR)this + 48, 0, 0x20019u, &hKey);
    if ( !v9 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 5), 0LL);
      v9 = RegOpenKeyExW(hKey, StringRawBuffer, 0, 0x20019u, &phkResult);
      if ( !v9 )
      {
        Data = 0;
        cbData = 4;
        v9 = RegQueryValueExW(phkResult, L"EstimatedSize", 0LL, &Type, (LPBYTE)&Data, &cbData);
        if ( !v9 )
          *((_QWORD *)this + 10) = (unsigned __int64)Data << 10;
        RegCloseKey(phkResult);
      }
      RegCloseKey(hKey);
    }
  }
  *a3 = *((_QWORD *)this + 10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *p_TlsValue;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    LODWORD(lpcbData) = v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x6Cu,
      &WPP_1d6c805fb66430e7e473e03d50337950_Traceguids,
      &asc_180311270[v12],
      this,
      lpcbData);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v18);
  return v9;
}

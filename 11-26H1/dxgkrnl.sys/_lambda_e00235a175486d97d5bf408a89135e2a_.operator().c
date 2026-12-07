/*
 * XREFs of _lambda_e00235a175486d97d5bf408a89135e2a_::operator()
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ?MonitorIsMonitorConnected@@YAJPEAXIEPEAE@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall lambda_e00235a175486d97d5bf408a89135e2a_::operator()(__int64 **a1, unsigned int a2, int *a3)
{
  __int64 v3; // rbp
  int v5; // eax
  char v7; // r8
  __int64 *v8; // rcx
  __int64 v9; // rcx
  int IsMonitorConnected; // eax
  __int64 v11; // rsi
  const wchar_t *v12; // r9
  unsigned int v13; // ecx
  unsigned int v15; // ecx
  __int64 v16; // [rsp+20h] [rbp-68h]
  __int64 v17; // [rsp+20h] [rbp-68h]
  __int64 v18; // [rsp+20h] [rbp-68h]
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+30h] [rbp-58h]
  unsigned __int8 v22; // [rsp+A0h] [rbp+18h] BYREF

  v3 = a2;
  v22 = 0;
  v5 = *a3;
  v7 = 1;
  if ( (v5 & 1) != 0 )
  {
    ++*(_DWORD *)a1[1];
    v8 = a1[2];
    if ( a3[4] || a3[5] )
    {
      v7 = 0;
    }
    *(_BYTE *)v8 |= v7;
    v9 = **a1;
    if ( a3[1] != *(_DWORD *)(v9 + 412) || a3[2] != *(_DWORD *)(v9 + 416) )
    {
      LODWORD(v11) = -1073741811;
      WdLogSingleEntry3(2LL, a2, **a1, -1073741811LL);
      v12 = L"Adapter LUID from path 0x%I64x does not match the LUID from adapter 0x%I64x,returning 0x%I64x).";
      v21 = -1073741811LL;
      v20 = **a1;
      WdLogGlobalForLineNumber = 945;
      goto LABEL_16;
    }
    IsMonitorConnected = MonitorIsMonitorConnected((_QWORD *)v9, (unsigned int)a3[3], 0LL, &v22);
    v11 = IsMonitorConnected;
    if ( IsMonitorConnected < 0 )
    {
      WdLogSingleEntry2(2LL, v3, IsMonitorConnected);
      v12 = L"Failed to check the monitor connection on path 0x%I64x, (Status = 0x%I64x).";
      v21 = 0LL;
      v20 = v11;
      WdLogGlobalForLineNumber = 954;
LABEL_16:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v12, v3, v20, v21, 0LL, 0LL);
      return (unsigned int)v11;
    }
    if ( !v22 )
    {
      LODWORD(v11) = -1071774920;
      WdLogSingleEntry3(2LL, (unsigned int)a3[3], v3, -1071774920LL);
      v16 = (unsigned int)a3[3];
      WdLogGlobalForLineNumber = 962;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Target ID 0x%I64x from path 0x%I64x does not have connected monitor,returning 0x%I64x).",
        v16,
        v3,
        -1071774920LL,
        0LL,
        0LL);
      return (unsigned int)v11;
    }
    if ( (unsigned int)(a3[8] - 1) > 3 )
    {
      LODWORD(v11) = -1073741811;
      WdLogSingleEntry3(2LL, a3[8], v3, -1073741811LL);
      v18 = a3[8];
      WdLogGlobalForLineNumber = 971;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Rotation mode (0x%I64x) from path 0x%I64x is not valid, returning 0x%I64x).",
        v18,
        v3,
        -1073741811LL,
        0LL,
        0LL);
      return (unsigned int)v11;
    }
    v13 = a3[11];
    if ( v13 - 1 > 0x3E )
    {
      LODWORD(v11) = -1073741811;
      WdLogSingleEntry3(2LL, v13, v3, -1073741811LL);
      v17 = (unsigned int)a3[11];
      WdLogGlobalForLineNumber = 981;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VSync frequency divider (0x%I64x) from path 0x%I64x is not valid, returning 0x%I64x).",
        v17,
        v3,
        -1073741811LL,
        0LL,
        0LL);
      return (unsigned int)v11;
    }
  }
  if ( (*a3 & 2) != 0 )
  {
    v15 = a3[13];
    if ( v15 - 100 > 0x190 )
    {
      LODWORD(v11) = -1073741811;
      WdLogSingleEntry3(2LL, v15, v3, -1073741811LL);
      v19 = (unsigned int)a3[13];
      WdLogGlobalForLineNumber = 993;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Monitor scale factor (0x%I64x) from path 0x%I64x is not valid, returning 0x%I64x).",
        v19,
        v3,
        -1073741811LL,
        0LL,
        0LL);
      return (unsigned int)v11;
    }
  }
  return 0LL;
}

/*
 * XREFs of DestroyDpiMetricsCache
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     ClearDpiMetrics
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 */

void DestroyDpiMetricsCache()
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // edx
  int v10; // ecx
  _QWORD *v11; // rbx
  __int64 v12; // r8
  void *v13; // rcx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  unsigned int v17; // ebx
  __int64 v18; // rsi
  __int64 v19; // r14
  struct HLFONT__ **v20; // rbp
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r8
  __int64 v24; // r15
  __int64 UserSessionState; // rax
  __int64 v26; // rbx

  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    v17 = 0;
    v18 = 0LL;
    v19 = 5096LL;
    do
    {
      v20 = (struct HLFONT__ **)(v19 + *(_QWORD *)(W32GetUserSessionState(v1, v0, v2) + 21040));
      v24 = *(_QWORD *)(W32GetUserSessionState(v22, v21, v23) + 21040);
      if ( (v17 <= 1 || *(_DWORD *)v20) && (ClearDpiServerInfo(v20), v17 <= 1) || *(_DWORD *)(v24 + v18 + 7656) )
      {
        ClearDpiMetrics((struct HLFONT__ **)(v18 + v24 + 7656));
      }
      ++v17;
      v19 += 104LL;
      v18 += 80LL;
    }
    while ( v17 < 0x12 );
    UserSessionState = W32GetUserSessionState(v1, v0, v2);
    v26 = UserSessionState;
    if ( *(_WORD *)(UserSessionState + 67496) )
    {
      ClearDpiMetrics((struct HLFONT__ **)(UserSessionState + 67416));
      *(_WORD *)(v26 + 67496) = 0;
    }
    if ( *(_WORD *)(v26 + 67608) )
    {
      ClearDpiServerInfo((struct HLFONT__ **)(v26 + 67504));
      *(_WORD *)(v26 + 67608) = 0;
    }
  }
  else
  {
    InvalidateKMDpiMetricsCacheDPIMETRICS(v1, v0, v2);
    v6 = 0LL;
    v7 = 18LL;
    do
    {
      v8 = W32GetUserSessionState(v4, v3, v5);
      ClearDpiServerInfo((struct HLFONT__ **)(v6 + *(_QWORD *)(v8 + 21040) + 5096LL));
      v6 += 104LL;
      --v7;
    }
    while ( v7 );
    v11 = *(_QWORD **)(W32GetUserSessionState(v4, v3, v5) + 67392);
    while ( v11 )
    {
      v13 = v11;
      v11 = (_QWORD *)v11[1];
      Win32FreePool(v13);
    }
    *(_QWORD *)(W32GetUserSessionState(v10, v9, v12) + 67400) = 0LL;
    *(_QWORD *)(W32GetUserSessionState(v15, v14, v16) + 67392) = 0LL;
  }
}

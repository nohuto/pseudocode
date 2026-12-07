/*
 * XREFs of ?OnHideAppStartCursor@@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     zzzCalcStartCursorHide
 *     zzzUpdateCursorImage
 */

void __fastcall OnHideAppStartCursor(__int64 a1, int a2, __int64 a3)
{
  ULONG64 v3; // rdi
  struct tagTHREADINFO *v4; // rbx
  int v5; // edx
  int v6; // ecx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  unsigned int v18; // edx
  __int64 *v19; // rcx
  __int64 v20; // r8
  int v21; // edx
  __int64 v22; // rax
  int v23; // esi
  int v24; // ecx
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  _BYTE v30[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v31; // [rsp+38h] [rbp-10h]

  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (unsigned int)v3 >= *(_DWORD *)(W32GetUserSessionState(4, a2, a3) + 37416) )
  {
    v4 = PtiCurrent();
    if ( v4 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v6, v5, v7) + 19840) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2688);
    }
    v30[0] = 0;
    v31 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v30, v8, v9, v10);
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 37416) = 0;
      v19 = (__int64 *)(W32GetUserSessionState(v16, v15, v17) + 37400);
      while ( 1 )
      {
        v25 = *v19;
        if ( !*v19 )
        {
          break;
        }
        v21 = *(_DWORD *)(v25 + 12);
        if ( (v21 & 4) == 0 )
        {
          KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
        }
        if ( (int)v3 - *(_DWORD *)(v25 + 24) <= 0 )
        {
          v24 = *(_DWORD *)(W32GetUserSessionState((_DWORD)v19, v21, v20) + 37416);
          if ( *(_DWORD *)(v25 + 24) - v24 > 0 )
          {
            v23 = *(_DWORD *)(v25 + 24);
            *(_DWORD *)(W32GetUserSessionState(v24, v18, v20) + 37416) = v23;
          }
          v19 = (__int64 *)(v25 + 32);
        }
        else
        {
          v22 = *(_QWORD *)(v25 + 32);
          v18 = v21 & 0xFFFFFFFB;
          *(_DWORD *)(v25 + 12) = v18;
          *v19 = v22;
          *(_QWORD *)(v25 + 32) = 0LL;
        }
      }
      if ( (int)v3 - *(_DWORD *)(W32GetUserSessionState((_DWORD)v19, v18, v20) + 37416) >= 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v27, v26, v28) + 37416) = 0;
      }
      zzzUpdateCursorImage(v27, v26, v28, v29);
    }
    else
    {
      zzzCalcStartCursorHide(0LL, 0LL, v13, v14);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v30);
  }
}

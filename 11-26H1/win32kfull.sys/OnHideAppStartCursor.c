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

void __fastcall OnHideAppStartCursor(__int64 a1, __int64 a2)
{
  ULONG64 v2; // rdi
  struct tagTHREADINFO *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _BYTE v20[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v21; // [rsp+38h] [rbp-10h]

  v2 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( (unsigned int)v2 >= *(_DWORD *)(W32GetUserSessionState(0xFFFFF78000000004uLL, a2) + 37416) )
  {
    v3 = PtiCurrent();
    if ( v3 != *(struct tagTHREADINFO **)(W32GetUserSessionState(v5, v4) + 19840) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2688);
    }
    v20[0] = 0;
    v21 = 0LL;
    AtomicExecutionCheck::Arm((AtomicExecutionCheck *)v20, v6);
    if ( (unsigned int)Feature_StartGlassModern__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(W32GetUserSessionState(v8, v7) + 37416) = 0;
      v12 = (__int64 *)(W32GetUserSessionState(v10, v9) + 37400);
      while ( 1 )
      {
        v17 = *v12;
        if ( !*v12 )
        {
          break;
        }
        v13 = *(unsigned int *)(v17 + 12);
        if ( (v13 & 4) == 0 )
        {
          KeBugCheckEx(0x164u, 0x12uLL, 0LL, 0LL, 0LL);
        }
        if ( (int)v2 - *(_DWORD *)(v17 + 24) <= 0 )
        {
          v16 = *(unsigned int *)(W32GetUserSessionState(v12, v13) + 37416);
          if ( *(_DWORD *)(v17 + 24) - (int)v16 > 0 )
          {
            v15 = *(_DWORD *)(v17 + 24);
            *(_DWORD *)(W32GetUserSessionState(v16, v11) + 37416) = v15;
          }
          v12 = (__int64 *)(v17 + 32);
        }
        else
        {
          v14 = *(_QWORD *)(v17 + 32);
          v11 = (unsigned int)v13 & 0xFFFFFFFB;
          *(_DWORD *)(v17 + 12) = v11;
          *v12 = v14;
          *(_QWORD *)(v17 + 32) = 0LL;
        }
      }
      if ( (int)v2 - *(_DWORD *)(W32GetUserSessionState(v12, v11) + 37416) >= 0 )
      {
        *(_DWORD *)(W32GetUserSessionState(v19, v18) + 37416) = 0;
      }
      zzzUpdateCursorImage(v19, v18);
    }
    else
    {
      zzzCalcStartCursorHide(0LL, 0LL);
    }
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v20);
  }
}

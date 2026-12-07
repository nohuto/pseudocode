/*
 * XREFs of ?_HandleDesktopVisibilityChange@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N1@Z
 * Callers:
 *     ?_RegisterDesktopVisibilitySource@CImmersiveMode@@AEAAJPEAUIImmersiveMonitor@@@Z
 *     ?_UnregisterDesktopVisibilitySource@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@@Z
 *     ?OnDesktopVisibilityChanged@CImmersiveMode@@UEAAJPEAUIImmersiveMonitor@@H@Z
 * Callees:
 *     ?_ScheduleDesktopVisibilityNotification@CImmersiveMode@@AEAAXPEAUIImmersiveMonitor@@_N@Z
 *     ?_ScheduleLegacyModeNotification@CImmersiveMode@@AEAAXW4IMM_SYSTEM_MODE@@0@Z
 *     ?_UpdateFallbackWindow@CImmersiveMode@@AEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?UpdateActivationFilter@CDesktopVisibilityChangeSource@CImmersiveMode@@QEAAXW4IMM_SYSTEM_MODE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_l
 */

void __fastcall CImmersiveMode::_HandleDesktopVisibilityChange(
        CImmersiveMode *this,
        struct IUnknown *a2,
        bool a3,
        char a4)
{
  struct IUnknown v4; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // r12d
  int v10; // r15d
  unsigned __int8 v11; // bp
  unsigned __int64 v12; // r14
  char v13; // di
  struct IUnknown **v14; // r12
  bool *v15; // rsi
  int v16; // edx
  char v17; // si
  int v18; // [rsp+20h] [rbp-58h]
  char v19; // [rsp+80h] [rbp+8h]
  int v20; // [rsp+88h] [rbp+10h] BYREF
  bool v21; // [rsp+90h] [rbp+18h]
  char v22; // [rsp+98h] [rbp+20h]

  v22 = a4;
  v21 = a3;
  v4.lpVtbl = a2->lpVtbl;
  v20 = 0;
  if ( ((int (__fastcall *)(struct IUnknown *, int *))v4.lpVtbl[2].QueryInterface)(a2, &v20) >= 0 && v20 )
  {
    (*(void (__fastcall **)(_QWORD, struct IUnknown *))(**((_QWORD **)this + 41) + 56LL))(*((_QWORD *)this + 41), a2);
  }
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v9 = *((_DWORD *)this + 94);
  v10 = 0;
  v11 = 0;
  v19 = 0;
  v12 = 0LL;
  v18 = v9;
  v13 = 1;
  if ( *((_QWORD *)this + 53) )
  {
    do
    {
      v14 = *(struct IUnknown ***)(*((_QWORD *)this + 52) + 8 * v12);
      v15 = (bool *)v14 + 12;
      if ( SHIsSameObject(*v14, a2) && *v15 != v21 )
      {
        v16 = *((_DWORD *)this + 80);
        *v15 = v21;
        v19 = 1;
        CImmersiveMode::CDesktopVisibilityChangeSource::UpdateActivationFilter((__int64)v14, v16);
      }
      if ( *v15 )
      {
        v11 = 1;
      }
      else
      {
        v10 = 1;
      }
      ++v12;
    }
    while ( v12 < *((_QWORD *)this + 53) );
    v9 = v18;
  }
  if ( v10 == v9 )
  {
    v17 = 0;
  }
  else
  {
    v17 = 1;
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_d(
        *(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL),
        0xDu,
        &WPP_7be50b031803361a15ec72c7fdc37b59_Traceguids,
        v10);
    }
    *((_DWORD *)this + 94) = v10;
    CImmersiveMode::_UpdateFallbackWindow(this);
  }
  if ( v11 == *((_BYTE *)this + 380) )
  {
    v13 = 0;
  }
  else
  {
    if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
      && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
    {
      WPP_SF_l(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), v7, v8, v11);
    }
    *((_BYTE *)this + 380) = v11;
  }
  if ( v19 || v22 )
  {
    CImmersiveMode::_ScheduleDesktopVisibilityNotification(this, (struct IImmersiveMonitor *)a2, v21);
  }
  if ( v13 )
  {
    CImmersiveMode::_ScheduleDesktopVisibilityNotification(this, 0LL, v11);
  }
  if ( v17 )
  {
    CImmersiveMode::_ScheduleLegacyModeNotification((RTL_SRWLOCK *)this, v9, v10);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
}

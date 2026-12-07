/*
 * XREFs of ?_KeyboardIOControl@CKeyboardSensor@@AEAAXXZ
 * Callers:
 *     ?KeyboardIoControl@CKeyboardSensor@@QEAAXW4KeyboardControlCodes@@@Z
 *     ?OnKeyboardStateUpdateEvent@CKeyboardSensor@@EEAAJXZ
 * Callees:
 *     ??0RIMDropAndReAcquireSyncLock@@QEAA@PEAURawInputManagerObject@@@Z
 *     ??1RIMDropAndReAcquireSyncLock@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CBaseInput::ForEachDevice__lambda_5dcffa01845846ecfe290e57461c0d33___
 *     DestroyDeferredUnlockObjectAssignmentList
 *     DestroySharedUserCritDeferredUnlockList
 *     GreDeleteFastMutex
 *     RIMDeviceIoControl
 *     UserCritInternal::_anonymous_namespace_::EnterCritInternal
 *     UserCritInternal::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

void __fastcall CKeyboardSensor::_KeyboardIOControl(CKeyboardSensor *this, __int64 a2, __int64 a3)
{
  int v4; // r12d
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  struct RawInputManagerObject *v12; // rdx
  __int64 v13; // xmm0_8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 *v17; // rbx
  char *v18; // rdi
  unsigned int v19; // esi
  __int64 v20; // rcx
  char *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // r14d
  int v26; // r15d
  int v27; // r13d
  int v28; // r12d
  _IO_STATUS_BLOCK *v29; // rax
  _IO_STATUS_BLOCK *v30; // rax
  _IO_STATUS_BLOCK *v31; // rax
  _QWORD *v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r8
  int (*v37)(void); // rax
  __int64 v38; // rcx
  void (*v39)(void); // rax
  int v40; // [rsp+68h] [rbp-39h] BYREF
  unsigned int v41; // [rsp+6Ch] [rbp-35h] BYREF
  int v42; // [rsp+70h] [rbp-31h]
  int v43; // [rsp+74h] [rbp-2Dh] BYREF
  __int16 v44; // [rsp+78h] [rbp-29h]
  char *v45; // [rsp+80h] [rbp-21h]
  __int64 v46; // [rsp+88h] [rbp-19h]
  PVOID v47; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v48[3]; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v49; // [rsp+C0h] [rbp+1Fh] BYREF
  int v50; // [rsp+C8h] [rbp+27h]

  if ( *((_QWORD *)this + 157) )
  {
    v4 = *((_DWORD *)this + 334);
    *((_DWORD *)this + 334) = 0;
    v42 = *(_DWORD *)(W32GetUserSessionState(this, a2, a3) + 69972);
    UserSessionState = W32GetUserSessionState(v6, v5, v7);
    v43 = *(_DWORD *)(UserSessionState + 13876);
    v44 = *(_WORD *)(UserSessionState + 13880);
    v41 = *(_DWORD *)(UserSessionState + 13868);
    v49 = *(_QWORD *)(UserSessionState + 15328);
    v50 = *(_DWORD *)(UserSessionState + 15336);
    v11 = W32GetUserSessionState(v41, v9, v10);
    v12 = (struct RawInputManagerObject *)*((_QWORD *)this + 2);
    v13 = *(_QWORD *)(v11 + 70208);
    v45 = (char *)*((_QWORD *)this + 1);
    v46 = v13;
    RIMDropAndReAcquireSyncLock::RIMDropAndReAcquireSyncLock((RIMDropAndReAcquireSyncLock *)&v47, v12);
    UserSessionSwitchLeaveCritWithNonPaged(v15, v14, v16);
    v17 = (unsigned __int64 *)*((_QWORD *)this + 154);
    v18 = 0LL;
    v19 = 0;
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v17, 0);
    v20 = **((_QWORD **)this + 155);
    if ( v20 )
    {
      do
      {
        if ( *(_DWORD *)(v20 + 48) == 1 && *(_QWORD *)(v20 + 208) && *(_QWORD *)(v20 + 216) )
        {
          ++v19;
        }
        v20 = *(_QWORD *)(v20 + 56);
      }
      while ( v20 );
      if ( v19 )
      {
        v21 = (char *)Win32AllocPoolZInitImpl(256LL, 16LL * v19, 1128819056LL);
        v18 = v21;
        if ( v21 )
        {
          v48[0] = v21;
          v40 = 0;
          v48[2] = &v40;
          CBaseInput::ForEachDevice__lambda_5dcffa01845846ecfe290e57461c0d33___((__int64)this, (__int64)v48);
        }
      }
    }
    ExReleasePushLockSharedEx(v17, 0);
    KeLeaveCriticalRegion();
    if ( v18 )
    {
      v25 = 0;
      if ( v19 )
      {
        v26 = v4 & 1;
        v27 = v4 & 2;
        v28 = v4 & 4;
        do
        {
          v40 = 0;
          if ( v26 )
          {
            v29 = (_IO_STATUS_BLOCK *)W32GetUserSessionState(v23, v22, v24);
            RIMDeviceIoControl(v45, *(char **)&v18[16 * v25], 720900LL, &v43, 6u, 0LL, 0, &v40, v29 + 868, 1, 0, 0);
          }
          if ( v27 )
          {
            v30 = (_IO_STATUS_BLOCK *)W32GetUserSessionState(v23, v22, v24);
            RIMDeviceIoControl(v45, *(char **)&v18[16 * v25], 720904LL, &v41, 4u, 0LL, 0, &v40, v30 + 868, 1, 0, 0);
          }
          if ( v28 && (v18[16 * v25 + 8] == 7 && v18[16 * v25 + 9] == 82 || v42 && v46 == 0x2000200000007LL) )
          {
            v31 = (_IO_STATUS_BLOCK *)W32GetUserSessionState(v23, v22, v24);
            RIMDeviceIoControl(v45, *(char **)&v18[16 * v25], 724996LL, &v49, 0xCu, 0LL, 0, &v40, v31 + 868, 1, 0, 0);
          }
          ++v25;
        }
        while ( v25 < v19 );
      }
      GreDeleteFastMutex(v18);
    }
    v32 = (_QWORD *)W32GetUserSessionState(v23, v22, v24);
    v33 = UserCritInternal::_anonymous_namespace_::EnterCritInternal(
            v32,
            1,
            0,
            (void (__fastcall *)(_QWORD, __int64))_lambda_63b61c2369133a205197eda5bd671ee7_::_lambda_invoker_cdecl_);
    v32[2] = v33;
    if ( v33 && UserCritInternal::_anonymous_namespace_::IsValidGuiContext(v33) )
    {
      DestroySharedUserCritDeferredUnlockList((__int64)(v32 + 2607), v35, v36);
      DestroyDeferredUnlockObjectAssignmentList(v32 + 2614);
      DestroyDeferredUnlockObjectAssignmentList(v32 + 2612);
    }
    v37 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v34) + 48) + 5472LL);
    if ( v37 && v37() >= 0 )
    {
      v39 = *(void (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v38) + 48) + 5480LL);
      if ( v39 )
      {
        v39();
      }
    }
    RIMDropAndReAcquireSyncLock::~RIMDropAndReAcquireSyncLock(&v47);
  }
}

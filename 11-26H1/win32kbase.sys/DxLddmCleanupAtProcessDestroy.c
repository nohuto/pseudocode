/*
 * XREFs of ?DxLddmCleanupAtProcessDestroy@@YAXK@Z
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bRenderLddmDriver@PDEVOBJ@@QEAAHXZ
 *     ?DxLddmLogProcessPrimaryLockCount@@YAXK@Z
 *     ?DxLddmPrimaryLockProcessDestroy@@YAXPEAUHDEV__@@KPEAK@Z
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall DxLddmCleanupAtProcessDestroy(__int64 a1)
{
  int v1; // ebp
  _ERESOURCE **v2; // rdi
  HDEV v3; // rbx
  __int64 v4; // r8
  int v5; // ecx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 SessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  void (__fastcall *v16)(_QWORD, __int64); // rsi
  __int64 CurrentProcess; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int CurrentProcessSessionId; // eax
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  unsigned int v27; // [rsp+48h] [rbp+10h] BYREF
  HDEV v28; // [rsp+50h] [rbp+18h] BYREF
  __int64 v29; // [rsp+58h] [rbp+20h] BYREF

  v1 = a1;
  v27 = 0;
  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v29, v2);
  v3 = (HDEV)hdevEnumerate<1>(0LL);
  if ( v3 )
  {
    do
    {
      v5 = (_DWORD)v3[10] & 0x20001;
      v28 = v3;
      if ( v5 == 1 && (unsigned int)PDEVOBJ::bRenderLddmDriver((PDEVOBJ *)&v28) )
      {
        GrepLockVisRgn(v2, v6, v7);
        SessionState = W32GetSessionState(v8);
        GreAcquireSemaphore<6,>(*(_ERESOURCE ***)(SessionState + 88), v10, v11);
        GreAcquireSemaphore<8,PDEVOBJ>((__int64)v3, v12, v13);
        DxLddmPrimaryLockProcessDestroy((__int64 *)v3, v1, &v27);
        v16 = (void (__fastcall *)(_QWORD, __int64))*((_QWORD *)v3 + 331);
        if ( v16 )
        {
          CurrentProcess = PsGetCurrentProcess(v15, v14);
          v16(*((_QWORD *)v3 + 223), CurrentProcess);
        }
        else
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId();
          WdLogSingleEntry1(2LL, CurrentProcessSessionId);
          WdLogGlobalForLineNumber = 1119;
        }
        GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v3, v18, v19);
        v22 = W32GetSessionState(v21);
        GreReleaseSemaphoreExclusive<6,>(*(_ERESOURCE ***)(v22 + 88), v23, v24);
        GrepUnlockVisRgn(v2, v25, v26);
      }
      v3 = (HDEV)hdevEnumerate<1>(v3);
    }
    while ( v3 );
    if ( v27 )
    {
      DxLddmLogProcessPrimaryLockCount(v27);
    }
  }
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v29,
    v4);
}

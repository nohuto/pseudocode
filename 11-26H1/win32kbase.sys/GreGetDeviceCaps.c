/*
 * XREFs of GreGetDeviceCaps
 * Callers:
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     EnforceColorDependentSettings
 *     xxxSetSysColors
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     EngAcquireSemaphoreShared
 *     EngSetLastError
 *     McTemplateK0pz_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     W32GetCurrentThreadCrossSessionCheck
 */

__int64 __fastcall GreGetDeviceCaps(HDC a1, int a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int128 *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _ERESOURCE **v18; // rdi
  __int64 v19; // r8
  __int64 v21; // rcx
  unsigned int DeviceCapsInternal; // esi
  __int64 v23; // r8
  _ERESOURCE *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rax
  int Win32KFilterSet; // eax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  unsigned int v38; // ebx
  __int64 v39; // r8
  _ERESOURCE **v40; // [rsp+30h] [rbp-49h] BYREF
  bool v41; // [rsp+38h] [rbp-41h]
  __int64 v42; // [rsp+40h] [rbp-39h] BYREF
  int v43; // [rsp+48h] [rbp-31h]
  __int64 v44; // [rsp+50h] [rbp-29h]
  __int64 v45; // [rsp+58h] [rbp-21h]
  __int64 v46; // [rsp+60h] [rbp-19h] BYREF
  _QWORD *v47; // [rsp+68h] [rbp-11h]
  __int128 v48; // [rsp+80h] [rbp+7h] BYREF
  __int128 v49; // [rsp+90h] [rbp+17h]
  char v50; // [rsp+A0h] [rbp+27h]
  __int64 v51; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v52; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !(unsigned __int8)PsIsWin32KFilterEnabled()
    || (Win32KFilterSet = PsGetWin32KFilterSet(), a1 != (HDC)-589410304LL)
    || Win32KFilterSet != 5 )
  {
    v44 = *(_QWORD *)(W32GetSessionState(v4) + 88);
    v45 = 0LL;
    v42 = 0LL;
    v43 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)&v46);
    DCOBJ::vLock((DCOBJ *)&v42, a1);
    v48 = 0LL;
    v49 = 0LL;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v6, v5);
    if ( CurrentThreadWin32Thread )
    {
      v8 = *CurrentThreadWin32Thread;
    }
    else
    {
      v8 = 0LL;
    }
    v9 = v8 + 8;
    v10 = -v8;
    v11 = (__int128 *)(v9 & -(__int64)(v10 != 0));
    *(_QWORD *)&v49 = &v42;
    *((_QWORD *)&v49 + 1) = UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic;
    if ( v11 )
    {
      v12 = (_QWORD *)v11 + 11;
      v13 = *((_QWORD *)v11 + 11);
      if ( *(__int128 **)(v13 + 8) != (__int128 *)((char *)v11 + 88) )
      {
        goto LABEL_6;
      }
      *(_QWORD *)&v48 = *((_QWORD *)v11 + 11);
      v11 = &v48;
      *((_QWORD *)&v48 + 1) = v12;
      *(_QWORD *)(v13 + 8) = &v48;
      v10 = (__int64)&v48;
      *v12 = &v48;
    }
    else
    {
      *((_QWORD *)&v48 + 1) = &v48;
      *(_QWORD *)&v48 = &v48;
    }
    v50 = 1;
    if ( !v42 )
    {
      goto LABEL_37;
    }
    if ( *(_WORD *)(v42 + 12) != 1 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v11);
    }
    v14 = *(unsigned __int16 *)(v42 + 12);
    if ( (_WORD)v14 != 1 )
    {
      DCOBJ::vUnlock((DCOBJ *)&v42);
    }
    if ( v42 )
    {
      v15 = *(_DWORD *)(*(_QWORD *)(v42 + 48) + 40LL);
      v18 = *(_ERESOURCE ***)(W32GetSessionState(v14) + 88);
      v40 = v18;
      v41 = (v15 & 0x8000) == 0;
      if ( (v15 & 0x8000) == 0 )
      {
        if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
        {
          McTemplateK0pz_EtwWriteTransfer(v17, &LockAcquireShared, v19, &(*v18)[6], L"DynamicModeChange");
        }
        EngAcquireSemaphoreShared((HSEMAPHORE)&(*v18)[6]);
        GrepAcquireLockValidate<1>();
      }
      v51 = *(_QWORD *)(v42 + 48);
      if ( v51 )
      {
        DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v51, a2);
        if ( (v15 & 0x8000) == 0 )
        {
          v24 = *v18 + 6;
          if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
          {
            McTemplateK0pz_EtwWriteTransfer(v21, &LockRelease, v23, &(*v18)[6], L"DynamicModeChange");
          }
          v25 = W32GetCurrentThreadCrossSessionCheck();
          v26 = v25 + 8;
          v27 = -v25;
          if ( (v26 & -(__int64)(v27 != 0)) != 0 && (*(_BYTE *)((v26 & -(__int64)(v27 != 0)) + 9))-- == 1 )
          {
            *(_QWORD *)(v26 & -(__int64)(v27 != 0)) &= ~2uLL;
          }
          GreReleaseSemaphoreSharedInternal(v24);
        }
        v29 = *((_QWORD *)&v48 + 1);
        v42 &= -(__int64)(v50 != 0);
        v30 = v48;
        if ( *(__int128 **)(v48 + 8) == &v48 && **((__int128 ***)&v48 + 1) == &v48 )
        {
          **((_QWORD **)&v48 + 1) = v48;
          *(_QWORD *)(v30 + 8) = v29;
          v31 = v42;
          *((_QWORD *)&v48 + 1) = &v48;
          *(_QWORD *)&v48 = &v48;
          if ( v42 )
          {
            if ( v43 && (*(_DWORD *)(v42 + 44) & 2) != 0 )
            {
              DCOBJ::RestoreAttributesHelper((DCOBJ *)&v42);
              *(_DWORD *)(v42 + 44) &= ~2u;
              v31 = v42;
              v43 = 0;
            }
            _InterlockedDecrement16((volatile signed __int16 *)(v31 + 12));
            v42 = 0LL;
          }
          v32 = v46;
          v33 = v47;
          if ( *(__int64 **)(v46 + 8) == &v46 && (__int64 *)*v47 == &v46 )
          {
            *v47 = v46;
            *(_QWORD *)(v32 + 8) = v33;
            return DeviceCapsInternal;
          }
        }
LABEL_6:
        __fastfail(3u);
      }
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v40, v16, v19);
    }
    else
    {
LABEL_37:
      EngSetLastError(6u);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v42);
    return 0LL;
  }
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v51);
  v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v36, v35) + 58104) + 40LL);
  if ( !v52 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v51,
      v37);
    return 0LL;
  }
  v38 = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v52, a2);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v51,
    v39);
  return v38;
}

/*
 * XREFs of NtGdiGetDeviceCaps
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GreGetDeviceCapsInternal@@YAHAEAVPDEVOBJ@@H@Z
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall NtGdiGetDeviceCaps(HDC a1, int a2)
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
  _ERESOURCE **v17; // rsi
  __int64 v18; // r8
  unsigned int DeviceCapsInternal; // edi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  _QWORD *v27; // rax
  int Win32KFilterSet; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r8
  _ERESOURCE **v33; // [rsp+20h] [rbp-39h] BYREF
  bool v34; // [rsp+28h] [rbp-31h]
  __int64 v35; // [rsp+30h] [rbp-29h] BYREF
  int v36; // [rsp+38h] [rbp-21h]
  __int64 v37; // [rsp+40h] [rbp-19h]
  __int64 v38; // [rsp+48h] [rbp-11h]
  __int64 v39; // [rsp+50h] [rbp-9h] BYREF
  _QWORD *v40; // [rsp+58h] [rbp-1h]
  __int128 v41; // [rsp+70h] [rbp+17h] BYREF
  __int128 v42; // [rsp+80h] [rbp+27h]
  char v43; // [rsp+90h] [rbp+37h]
  __int64 v44; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v45; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    Win32KFilterSet = PsGetWin32KFilterSet();
    if ( a1 == (HDC)-589410304LL && Win32KFilterSet == 5 )
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v44);
      v45 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29) + 58104) + 40LL);
      if ( v45 )
      {
        DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v45, a2);
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          v44,
          v32);
        return DeviceCapsInternal;
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v44,
        v31);
      return 0;
    }
  }
  v37 = *(_QWORD *)(W32GetSessionState(v4) + 88);
  v38 = 0LL;
  v35 = 0LL;
  v36 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)&v39);
  DCOBJ::vLock((DCOBJ *)&v35, a1);
  v41 = 0LL;
  v42 = 0LL;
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
  *(_QWORD *)&v42 = &v35;
  *((_QWORD *)&v42 + 1) = UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic;
  if ( v11 )
  {
    v12 = (_QWORD *)v11 + 11;
    v13 = *((_QWORD *)v11 + 11);
    if ( *(__int128 **)(v13 + 8) != (__int128 *)((char *)v11 + 88) )
    {
      goto LABEL_6;
    }
    *(_QWORD *)&v41 = *((_QWORD *)v11 + 11);
    v11 = &v41;
    *((_QWORD *)&v41 + 1) = v12;
    *(_QWORD *)(v13 + 8) = &v41;
    v10 = (__int64)&v41;
    *v12 = &v41;
  }
  else
  {
    *((_QWORD *)&v41 + 1) = &v41;
    *(_QWORD *)&v41 = &v41;
  }
  v43 = 1;
  if ( !v35 )
  {
    goto LABEL_33;
  }
  if ( *(_WORD *)(v35 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v11);
  }
  v14 = *(unsigned __int16 *)(v35 + 12);
  if ( (_WORD)v14 != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v35);
  }
  if ( v35 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(v35 + 48) + 40LL) & 0x8000;
    v34 = v15 == 0;
    v17 = *(_ERESOURCE ***)(W32GetSessionState(v14) + 88);
    v33 = v17;
    if ( !v15 )
    {
      GreAcquireSemaphoreShared<1,>(v17, v16, v18);
    }
    v44 = *(_QWORD *)(v35 + 48);
    if ( v44 )
    {
      DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v44, a2);
      if ( !v15 )
      {
        GreReleaseSemaphoreShared<1,>(v17, v21, v22);
      }
      v23 = *((_QWORD *)&v41 + 1);
      v35 &= -(__int64)(v43 != 0);
      v24 = v41;
      if ( *(__int128 **)(v41 + 8) == &v41 && **((__int128 ***)&v41 + 1) == &v41 )
      {
        **((_QWORD **)&v41 + 1) = v41;
        *(_QWORD *)(v24 + 8) = v23;
        v25 = v35;
        *((_QWORD *)&v41 + 1) = &v41;
        *(_QWORD *)&v41 = &v41;
        if ( v35 )
        {
          if ( v36 && (*(_DWORD *)(v35 + 44) & 2) != 0 )
          {
            DCOBJ::RestoreAttributesHelper((DCOBJ *)&v35);
            *(_DWORD *)(v35 + 44) &= ~2u;
            v25 = v35;
            v36 = 0;
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v25 + 12));
          v35 = 0LL;
        }
        v26 = v39;
        v27 = v40;
        if ( *(__int64 **)(v39 + 8) == &v39 && (__int64 *)*v40 == &v39 )
        {
          *v40 = v39;
          *(_QWORD *)(v26 + 8) = v27;
          return DeviceCapsInternal;
        }
      }
LABEL_6:
      __fastfail(3u);
    }
    NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v33, 0LL, v18);
  }
  else
  {
LABEL_33:
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v35);
  return 0;
}

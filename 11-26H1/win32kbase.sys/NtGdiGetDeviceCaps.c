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
  __int64 v33; // r8
  _ERESOURCE **v34; // [rsp+20h] [rbp-39h] BYREF
  bool v35; // [rsp+28h] [rbp-31h]
  __int64 v36; // [rsp+30h] [rbp-29h] BYREF
  int v37; // [rsp+38h] [rbp-21h]
  __int64 v38; // [rsp+40h] [rbp-19h]
  __int64 v39; // [rsp+48h] [rbp-11h]
  __int64 v40; // [rsp+50h] [rbp-9h] BYREF
  _QWORD *v41; // [rsp+58h] [rbp-1h]
  __int128 v42; // [rsp+70h] [rbp+17h] BYREF
  __int128 v43; // [rsp+80h] [rbp+27h]
  char v44; // [rsp+90h] [rbp+37h]
  __int64 v45; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v46; // [rsp+D8h] [rbp+7Fh] BYREF

  if ( (unsigned __int8)PsIsWin32KFilterEnabled() )
  {
    Win32KFilterSet = PsGetWin32KFilterSet();
    if ( a1 == (HDC)-589410304LL && Win32KFilterSet == 5 )
    {
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v45);
      v46 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v30, v29, v31) + 58104) + 40LL);
      if ( v46 )
      {
        DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v46, a2);
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
          (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
          v45,
          v33);
        return DeviceCapsInternal;
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v45,
        v32);
      return 0;
    }
  }
  v38 = *(_QWORD *)(W32GetSessionState(v4) + 88);
  v39 = 0LL;
  v36 = 0LL;
  v37 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)&v40);
  DCOBJ::vLock((DCOBJ *)&v36, a1);
  v42 = 0LL;
  v43 = 0LL;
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
  *(_QWORD *)&v43 = &v36;
  *((_QWORD *)&v43 + 1) = UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic;
  if ( v11 )
  {
    v12 = (_QWORD *)v11 + 11;
    v13 = *((_QWORD *)v11 + 11);
    if ( *(__int128 **)(v13 + 8) != (__int128 *)((char *)v11 + 88) )
    {
      goto LABEL_6;
    }
    *(_QWORD *)&v42 = *((_QWORD *)v11 + 11);
    v11 = &v42;
    *((_QWORD *)&v42 + 1) = v12;
    *(_QWORD *)(v13 + 8) = &v42;
    v10 = (__int64)&v42;
    *v12 = &v42;
  }
  else
  {
    *((_QWORD *)&v42 + 1) = &v42;
    *(_QWORD *)&v42 = &v42;
  }
  v44 = 1;
  if ( !v36 )
  {
    goto LABEL_33;
  }
  if ( *(_WORD *)(v36 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v10, v11);
  }
  v14 = *(unsigned __int16 *)(v36 + 12);
  if ( (_WORD)v14 != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v36);
  }
  if ( v36 )
  {
    v15 = *(_DWORD *)(*(_QWORD *)(v36 + 48) + 40LL) & 0x8000;
    v35 = v15 == 0;
    v17 = *(_ERESOURCE ***)(W32GetSessionState(v14) + 88);
    v34 = v17;
    if ( !v15 )
    {
      GreAcquireSemaphoreShared<1,>(v17, v16, v18);
    }
    v45 = *(_QWORD *)(v36 + 48);
    if ( v45 )
    {
      DeviceCapsInternal = GreGetDeviceCapsInternal((struct PDEVOBJ *)&v45, a2);
      if ( !v15 )
      {
        GreReleaseSemaphoreShared<1,>(v17, v21, v22);
      }
      v23 = *((_QWORD *)&v42 + 1);
      v36 &= -(__int64)(v44 != 0);
      v24 = v42;
      if ( *(__int128 **)(v42 + 8) == &v42 && **((__int128 ***)&v42 + 1) == &v42 )
      {
        **((_QWORD **)&v42 + 1) = v42;
        *(_QWORD *)(v24 + 8) = v23;
        v25 = v36;
        *((_QWORD *)&v42 + 1) = &v42;
        *(_QWORD *)&v42 = &v42;
        if ( v36 )
        {
          if ( v37 && (*(_DWORD *)(v36 + 44) & 2) != 0 )
          {
            DCOBJ::RestoreAttributesHelper((DCOBJ *)&v36);
            *(_DWORD *)(v36 + 44) &= ~2u;
            v25 = v36;
            v37 = 0;
          }
          _InterlockedDecrement16((volatile signed __int16 *)(v25 + 12));
          v36 = 0LL;
        }
        v26 = v40;
        v27 = v41;
        if ( *(__int64 **)(v40 + 8) == &v40 && (__int64 *)*v41 == &v40 )
        {
          *v41 = v40;
          *(_QWORD *)(v26 + 8) = v27;
          return DeviceCapsInternal;
        }
      }
LABEL_6:
      __fastfail(3u);
    }
    NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(&v34, 0LL, v18);
  }
  else
  {
LABEL_33:
    EngSetLastError(6u);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v36);
  return 0;
}

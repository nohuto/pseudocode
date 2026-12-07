/*
 * XREFs of NtGdiGetDeviceCapsAll
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepGetCurrentProcessBehaviorRestriction@@YA?AW4GreBehaviorRestriction@@XZ
 *     ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     EngSetLastError
 */

__int64 __fastcall NtGdiGetDeviceCapsAll(HDC a1, struct _DEVCAPS *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  unsigned int DeviceCapsAllInternal; // ebx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  _ERESOURCE **v15[2]; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v16[14]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() == 1 && a1 == (HDC)-589410304LL )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v17);
    v18 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v12) + 58104) + 40LL);
    if ( v18 )
    {
      DeviceCapsAllInternal = NtGdiGetDeviceCapsAllInternal((struct PDEVOBJ *)&v18, a2);
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v17,
        v14);
      return DeviceCapsAllInternal;
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v17,
      v13);
    return 0LL;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v16, a1);
  if ( !v16[0] )
  {
    EngSetLastError(6u);
    goto LABEL_5;
  }
  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
    (NEEDDYNAMICMODECHANGESHARELOCK *)v15,
    (*(_DWORD *)(*(_QWORD *)(v16[0] + 48LL) + 40LL) & 0x8000) == 0);
  v17 = *(_QWORD *)(v16[0] + 48LL);
  if ( !v17 )
  {
    NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v15, v4, v5);
LABEL_5:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
    return 0LL;
  }
  DeviceCapsAllInternal = NtGdiGetDeviceCapsAllInternal((struct PDEVOBJ *)&v17, a2);
  NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v15, v8, v9);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v16);
  return DeviceCapsAllInternal;
}

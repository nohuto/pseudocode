/*
 * XREFs of DrvNotifyModeChangeStartStop
 * Callers:
 *     ApplyPathsModality
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 */

__int64 __fastcall DrvNotifyModeChangeStartStop(__int64 a1)
{
  char v1; // bp
  _QWORD *v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rsi
  HDEV i; // rcx
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v1 = a1;
  v2 = *(_QWORD **)(W32GetSessionState(a1) + 88);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v16, v2);
  v3 = *v2 + 1144LL;
  GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v3);
  v4 = *v2 + 728LL;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  for ( i = 0LL; ; i = (HDEV)v13 )
  {
    v10 = hdevEnumerate<1>(i);
    v13 = v10;
    if ( !v10 )
    {
      break;
    }
    v6 = *(_DWORD *)(v10 + 40) & 0x20401;
    v15 = v10;
    if ( v6 == 1 )
    {
      v7 = *(_QWORD *)(v10 + 2568);
      if ( v7 )
      {
        if ( v7 != -4 && (*(_DWORD *)(v7 + 160) & 0x800000) != 0 )
        {
          GreAcquireSemaphore<8,PDEVOBJ>(v13, v11, v12);
          PDEVOBJ::vSync(
            (PDEVOBJ *)&v15,
            (struct _SURFOBJ *)((*(_QWORD *)(v13 + 2544) + 24LL) & -(__int64)(*(_QWORD *)(v13 + 2544) != 0LL)),
            0LL,
            v1 != 0 ? 30 : 18);
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>(v13, v8, v9);
        }
      }
    }
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v4,
      v12);
  }
  if ( v3 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v3,
      v12);
  }
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           v16,
           v12);
}

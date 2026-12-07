/*
 * XREFs of EngUpdateDeviceSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0L@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$0O@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?bOffset@RGNOBJ@@QEAAHPEBU_POINTL@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?reset@?$lambda_call@V_lambda_1_@?1??AcquireDcVisRgnShared@DC@@QEAA@XZ@@details@wil@@QEAAXXZ
 *     ?vSetup@XCLIPOBJ@@QEAAXPEAVREGION@@AEBVERECTL@@H@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     EngAcquireSemaphoreShared
 */

BOOL __stdcall EngUpdateDeviceSurface(SURFOBJ *pso, CLIPOBJ **ppco)
{
  BOOL v3; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v6; // rcx
  struct _GRETHREAD *v7; // rdi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rcx
  unsigned int v11; // eax
  unsigned int v12; // edx
  HSEMAPHORE v13; // r14
  __int64 v14; // r8
  DC *v15; // rdi
  CLIPOBJ *v17; // r12
  struct RGNOBJ *v18; // r15
  struct REGION *v19; // rax
  __int64 v20; // r10
  struct REGION *v21; // rax
  HDEV hdev; // rcx
  struct REGION *v23; // rdx
  _QWORD *v24; // rdi
  __int64 v25; // r8
  struct _POINTL v26; // [rsp+20h] [rbp-30h] BYREF
  __int64 v27[5]; // [rsp+28h] [rbp-28h] BYREF
  struct REGION *v28; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 1;
  CurrentThread = GreGetCurrentThread();
  v7 = CurrentThread;
  if ( !CurrentThread || (*((_DWORD *)CurrentThread + 84) & 1) == 0 || pso->iType != 1 )
  {
    return 1;
  }
  v8 = *(_QWORD *)(W32GetSessionState(v6) + 88);
  SEMOBJSHARED<14>::SEMOBJSHARED<14>((HSEMAPHORE *)&v28, (_QWORD *)v8);
  v10 = *(unsigned int *)(v8 + 4396);
  v11 = *((_DWORD *)v7 + 87);
  if ( v11 != (_DWORD)v10 )
  {
    v12 = *(_DWORD *)(v8 + 4392);
    if ( (unsigned int)v10 > v12 )
    {
      if ( v11 <= v12 || v11 >= (unsigned int)v10 )
      {
        goto LABEL_12;
      }
LABEL_11:
      v3 = 0;
      goto LABEL_12;
    }
    if ( v11 < (unsigned int)v10 || v11 > v12 )
    {
      goto LABEL_11;
    }
  }
LABEL_12:
  GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(v10, (_ERESOURCE *)v28, v9);
  if ( v3 || !ppco || !*ppco )
  {
    return v3;
  }
  v13 = (HSEMAPHORE)(*(_QWORD *)v8 + 1248LL);
  EngAcquireSemaphoreShared(v13);
  GrepAcquireLockValidate<11>();
  XDCOBJ::XDCOBJ((XDCOBJ *)v27);
  v15 = (DC *)*((_QWORD *)v7 + 37);
  if ( !v15 )
  {
    GreReleaseSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v13,
      v14);
    return 1;
  }
  v17 = *ppco;
  v18 = (struct RGNOBJ *)((unsigned __int64)&(*ppco)[2].rclBounds.top & -(__int64)(*ppco != 0LL));
  DC::AcquireDcVisRgnShared(v15, (__int64)v27);
  v29 = *((_QWORD *)v15 + 142);
  v19 = DC::prgnVisSnap(v15);
  v28 = v19;
  if ( v20 && v19 )
  {
    if ( (unsigned int)RGNOBJ::bEqual((RGNOBJ *)&v28, (struct RGNOBJ *)&v29) )
    {
      goto LABEL_26;
    }
    if ( !*((_QWORD *)v15 + 147) )
    {
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v28);
      if ( v28 )
      {
        *((_QWORD *)v15 + 147) = v28;
      }
    }
    v21 = (struct REGION *)*((_QWORD *)v15 + 147);
    v28 = v21;
    if ( !v21 )
    {
      goto LABEL_36;
    }
    if ( v21 == *(struct REGION **)v18 )
    {
LABEL_26:
      v3 = 1;
    }
    else if ( (unsigned int)RGNOBJ::bCopy((RGNOBJ *)&v28, (struct RGNOBJ *)&v29) )
    {
      *((_QWORD *)v15 + 147) = v28;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
      if ( v29 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v15 + 6) + 40LL) & 0x20000) != 0 )
        {
          hdev = pso->hdev;
          v26.x = -*((_DWORD *)hdev + 644);
          v26.y = -*((_DWORD *)hdev + 645);
          RGNOBJ::bOffset((RGNOBJ *)&v28, &v26);
        }
        if ( (unsigned int)RGNOBJ::bMerge((RGNOBJ *)&v29, v18, (struct RGNOBJ *)&v28, 8u)
          && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v29) != 1 )
        {
          RGNOBJ::vSwap((RGNOBJ *)&v29, (struct RGNOBJ *)&v28);
          v23 = v28;
          *((_QWORD *)v15 + 147) = v28;
          v24 = (_QWORD *)((char *)v15 + 1920);
          XCLIPOBJ::vSetup((XCLIPOBJ *)v24, v23, (const struct ERECTL *)&v17->rclBounds, 1);
          if ( !ERECTL::bEmpty((ERECTL *)((char *)v24 + 4)) )
          {
            *ppco = (CLIPOBJ *)v24;
            v3 = 1;
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
    }
  }
LABEL_36:
  _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ(v27);
  GreReleaseSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    (__int64)v13,
    v25);
  return v3;
}

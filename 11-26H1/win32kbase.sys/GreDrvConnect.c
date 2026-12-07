/*
 * XREFs of GreDrvConnect
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall GreDrvConnect(_QWORD *a1)
{
  _ERESOURCE **v2; // rbx
  __int64 v3; // r8
  _ERESOURCE *i; // rbx
  unsigned int v5; // edi
  unsigned int (__fastcall *v6)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  _ERESOURCE *v7; // rbx
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  _ERESOURCE *v10; // rbx
  struct _GRETHREAD *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  _ERESOURCE *v16; // [rsp+78h] [rbp+28h] BYREF
  HSEMAPHORE v17; // [rsp+80h] [rbp+30h] BYREF
  HSEMAPHORE v18; // [rsp+88h] [rbp+38h] BYREF

  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  SEMOBJ<1>::SEMOBJ<1>(&v15, v2);
  SEMOBJ<2>::SEMOBJ<2>(&v14, v2);
  SEMOBJ<3>::SEMOBJ<3>(&v13, v2);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v18, v2);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v17, v2);
  SEMOBJ<19>::SEMOBJ<19>(&v16, v2);
  for ( i = v2[227]; ; i = (_ERESOURCE *)i->SystemResourcesList.Flink )
  {
    v5 = 0;
    if ( !i )
    {
      break;
    }
    if ( i->OwnerTable )
    {
      if ( LODWORD(i->SharedWaiters) == 1 )
      {
        v6 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&i[8].NumberOfSharedWaiters
                                                                           + 616LL);
        if ( v6 )
        {
          if ( !v6(a1[3], a1[2], a1[1], a1[4]) )
          {
            i->ContentionCount = 4;
            v5 = -2143354875;
            break;
          }
          i->ContentionCount = 1;
        }
      }
    }
  }
  if ( v16 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v16,
      v3);
  }
  v7 = (_ERESOURCE *)v17;
  if ( v17 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v17, v3);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      v9 = (*((_BYTE *)v8 + 18))-- == 1;
      if ( v9 )
      {
        *(_QWORD *)v8 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v7);
  }
  v10 = (_ERESOURCE *)v18;
  if ( v18 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v18, v3);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      v9 = (*((_BYTE *)v11 + 14))-- == 1;
      if ( v9 )
      {
        *(_QWORD *)v11 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v10);
  }
  if ( v13 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v13,
      v3);
  }
  if ( v14 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v14,
      v3);
  }
  if ( v15 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v15,
      v3);
  }
  return v5;
}

/*
 * XREFs of GreDrvDisconnect
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     xxxRemoteDisconnect
 *     xxxRemotePassthruEnable
 *     xxxRemoteReconnect
 * Callees:
 *     ??$GreAcquireSemaphore@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$0BD@$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreDrvDisconnect(Gre::Base *a1)
{
  int v1; // r12d
  int v2; // r15d
  __int64 *v3; // rsi
  __int64 v4; // rdi
  int v5; // r13d
  _QWORD *v6; // rbx
  _QWORD *i; // r14
  bool v8; // al
  __int64 v9; // rbx
  struct _GRETHREAD *v10; // rax
  bool v11; // zf
  __int64 v12; // rbx
  struct _GRETHREAD *v13; // rax
  int v14; // eax
  __int64 v15; // rbx
  struct _GRETHREAD *v16; // rax
  __int64 v17; // rbx
  struct _GRETHREAD *v18; // rax
  __int64 v20; // [rsp+20h] [rbp-58h] BYREF
  __int64 v21; // [rsp+28h] [rbp-50h] BYREF
  __int64 v22; // [rsp+30h] [rbp-48h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h] BYREF
  __int64 v24; // [rsp+40h] [rbp-38h] BYREF
  __int64 v25; // [rsp+48h] [rbp-30h] BYREF
  __int64 v26; // [rsp+50h] [rbp-28h]
  __int64 v27; // [rsp+58h] [rbp-20h]
  __int64 v28; // [rsp+60h] [rbp-18h]
  _QWORD *v30; // [rsp+C8h] [rbp+50h] BYREF
  _QWORD *v31; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+60h] BYREF

  v1 = 0;
  LODWORD(v30) = 0;
  v2 = 0;
  v3 = (__int64 *)Gre::Base::Globals(a1);
  v28 = *v3 + 624;
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v28);
  v27 = *v3 + 1144;
  GreAcquireSemaphoreInternal(v27);
  GrepAcquireLockValidate<2>();
  v26 = *v3 + 728;
  GreAcquireSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v26);
  v4 = v3[227];
  do
  {
    if ( !v4 )
    {
      break;
    }
    v5 = 0;
    if ( *(_QWORD *)(v4 + 16) && *(_DWORD *)(v4 + 32) == 1 && *(_QWORD *)(*(_QWORD *)(v4 + 904) + 624LL) )
    {
      GreAcquireSemaphore<19,>(v3);
      v6 = 0LL;
      for ( i = (_QWORD *)v3[494]; ; i = (_QWORD *)*i )
      {
        v8 = 0;
        if ( v2 >= 0 )
        {
          if ( i )
          {
            v1 |= 1u;
            if ( i[222] == v4 )
            {
              v8 = 1;
            }
          }
        }
        if ( (v1 & 1) != 0 )
        {
          v1 &= ~1u;
        }
        if ( !v8 )
        {
          break;
        }
        v31 = i;
        PDEVOBJ::vReferencePdev((__int64)&v31, (__int64)v3);
        GreReleaseSemaphoreExclusive<19,>(v3);
        if ( v6 )
        {
          v30 = v6;
          PDEVOBJ::vUnreferencePdev((__int64)&v30, (__int64)v3);
        }
        if ( v31 && (v31[5] & 1) != 0 )
        {
          SEMOBJ<4>::SEMOBJ<4>(&v22, (__int64)&v31);
          SEMOBJ<6>::SEMOBJ<6>(&v21, v3);
          SEMOBJ<10>::SEMOBJ<10>(&v20, v3);
          SEMOBJ<8>::SEMOBJ<8>(&v32, (__int64)&v31);
          PDEVOBJ::vSync((__int64)&v31, (v31[318] + 24LL) & -(__int64)(v31[318] != 0LL), 0LL, 0LL);
          if ( !v5 )
          {
            v5 = 1;
            if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 904) + 624LL))(
                   *((_QWORD *)a1 + 3),
                   *((_QWORD *)a1 + 2)) )
            {
              *(_DWORD *)(v4 + 68) = 3;
            }
            else
            {
              *(_DWORD *)(v4 + 68) = 6;
              v2 = -2143354873;
            }
          }
          v9 = v32;
          if ( v32 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v32);
            v10 = GreGetCurrentThreadCrossSessionCheck();
            if ( v10 )
            {
              v11 = (*((_BYTE *)v10 + 16))-- == 1;
              if ( v11 )
              {
                *(_QWORD *)v10 &= ~0x100uLL;
              }
              if ( !*(_QWORD *)v10 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v9);
            v32 = 0LL;
          }
          v12 = v20;
          if ( v20 )
          {
            EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v20);
            v13 = GreGetCurrentThreadCrossSessionCheck();
            if ( v13 )
            {
              v11 = (*((_BYTE *)v13 + 18))-- == 1;
              if ( v11 )
              {
                *(_QWORD *)v13 &= ~0x400uLL;
              }
              if ( !*(_QWORD *)v13 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v12);
            v20 = 0LL;
          }
          if ( v21 )
          {
            GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v21);
            v21 = 0LL;
          }
          if ( v22 )
          {
            GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v22);
            v22 = 0LL;
          }
        }
        GreAcquireSemaphore<19,>(v3);
        v6 = i;
      }
      GreReleaseSemaphoreExclusive<19,>(v3);
      if ( v6 )
      {
        v30 = v6;
        PDEVOBJ::vUnreferencePdev((__int64)&v30, (__int64)v3);
      }
      if ( !v5 && v2 >= 0 )
      {
        SEMOBJ<6>::SEMOBJ<6>(&v25, v3);
        SEMOBJ<10>::SEMOBJ<10>(&v24, v3);
        SEMOBJ<19>::SEMOBJ<19>(&v23, v3);
        v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v4 + 904) + 624LL))(
                *((_QWORD *)a1 + 3),
                *((_QWORD *)a1 + 2));
        if ( !v14 )
        {
          v2 = -2143354873;
        }
        *(_DWORD *)(v4 + 68) = v14 != 0 ? 3 : 6;
        v15 = v23;
        if ( v23 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v23);
          v16 = GreGetCurrentThreadCrossSessionCheck();
          if ( v16 )
          {
            v11 = (*((_BYTE *)v16 + 27))-- == 1;
            if ( v11 )
            {
              *(_QWORD *)v16 &= ~0x80000uLL;
            }
            if ( !*(_QWORD *)v16 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v15);
          v23 = 0LL;
        }
        v17 = v24;
        if ( v24 )
        {
          EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v24);
          v18 = GreGetCurrentThreadCrossSessionCheck();
          if ( v18 )
          {
            v11 = (*((_BYTE *)v18 + 18))-- == 1;
            if ( v11 )
            {
              *(_QWORD *)v18 &= ~0x400uLL;
            }
            if ( !*(_QWORD *)v18 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v17);
          v24 = 0LL;
        }
        if ( v25 )
        {
          GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v25);
          v25 = 0LL;
        }
      }
    }
    v4 = *(_QWORD *)v4;
  }
  while ( v2 >= 0 );
  if ( v26 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v26);
  }
  if ( v27 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v27);
  }
  if ( v28 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v28);
  }
  return (unsigned int)v2;
}

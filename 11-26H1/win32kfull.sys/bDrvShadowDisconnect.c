/*
 * XREFs of bDrvShadowDisconnect
 * Callers:
 *     RemoteShadowCleanup
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall bDrvShadowDisconnect(Gre::Base *a1, __int64 a2, unsigned int a3)
{
  struct Gre::Base::SESSION_GLOBALS *v5; // rbx
  Gre::Base *v6; // rcx
  __int64 (__fastcall *v7)(__int64, _QWORD); // rax
  unsigned int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  void (__fastcall *v11)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  __int64 v12; // rbx
  struct _GRETHREAD *v13; // rax
  bool v14; // zf
  __int64 v15; // rbx
  struct _GRETHREAD *v16; // rax
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 v21; // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h] BYREF
  __int64 v25; // [rsp+90h] [rbp+20h] BYREF
  Gre::Base *v26; // [rsp+A8h] [rbp+38h] BYREF

  v26 = a1;
  if ( !a1 || (*((_DWORD *)a1 + 10) & 1) == 0 )
  {
    return 0LL;
  }
  v5 = Gre::Base::Globals(a1);
  SEMOBJ<1>::SEMOBJ<1>(&v24, v5);
  SEMOBJ<2>::SEMOBJ<2>(&v23, v5);
  SEMOBJ<3>::SEMOBJ<3>(&v22, v5);
  SEMOBJ<4>::SEMOBJ<4>(&v21, (__int64)&v26);
  SEMOBJ<6>::SEMOBJ<6>(&v20, v5);
  SEMOBJ<10>::SEMOBJ<10>(&v19, v5);
  SEMOBJ<8>::SEMOBJ<8>(&v25, (__int64)&v26);
  PDEVOBJ::vSync((__int64)&v26, (*((_QWORD *)v26 + 318) + 24LL) & -(__int64)(*((_QWORD *)v26 + 318) != 0LL), 0LL, 0LL);
  v6 = v26;
  v7 = (__int64 (__fastcall *)(__int64, _QWORD))*((_QWORD *)v26 + 416);
  if ( v7 )
  {
    v8 = v7(a2, a3);
    v6 = v26;
    v9 = v8;
  }
  else
  {
    v9 = 1;
  }
  v10 = *((_QWORD *)v6 + 224);
  v18 = v10;
  if ( v9 == 1 && (*(_DWORD *)(v10 + 24) & 0x800) != 0 )
  {
    v11 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))*((_QWORD *)v6 + 357);
    if ( v11 )
    {
      v11(*((_QWORD *)v6 + 223), &v18, 0LL, 0LL, *(_DWORD *)(v10 + 28));
    }
    else
    {
      v9 = 0;
    }
  }
  v12 = v25;
  if ( v25 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v25);
    v13 = GreGetCurrentThreadCrossSessionCheck();
    if ( v13 )
    {
      v14 = (*((_BYTE *)v13 + 16))-- == 1;
      if ( v14 )
      {
        *(_QWORD *)v13 &= ~0x100uLL;
      }
      if ( !*(_QWORD *)v13 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v12);
  }
  v15 = v19;
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v19);
    v16 = GreGetCurrentThreadCrossSessionCheck();
    if ( v16 )
    {
      v14 = (*((_BYTE *)v16 + 18))-- == 1;
      if ( v14 )
      {
        *(_QWORD *)v16 &= ~0x400uLL;
      }
      if ( !*(_QWORD *)v16 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v15);
  }
  if ( v20 )
  {
    GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v20);
  }
  if ( v21 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v21);
  }
  if ( v22 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v22);
  }
  if ( v23 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v23);
  }
  if ( v24 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v24);
  }
  return v9;
}

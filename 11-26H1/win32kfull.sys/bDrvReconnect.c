/*
 * XREFs of bDrvReconnect
 * Callers:
 *     RemotePassthruDisable
 *     xxxRemoteConsoleShadowStart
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

__int64 __fastcall bDrvReconnect(_DWORD *a1, __int64 a2, __int64 a3, int a4)
{
  struct Gre::Base::SESSION_GLOBALS *v7; // rbx
  _QWORD *v8; // rcx
  __int64 (__fastcall *v9)(__int64, __int64); // rax
  unsigned int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  void (__fastcall *v13)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD); // rax
  __int64 v14; // rbx
  struct _GRETHREAD *v15; // rax
  bool v16; // zf
  __int64 v17; // rbx
  struct _GRETHREAD *v18; // rax
  _QWORD *v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 v22; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF
  __int64 v27; // [rsp+68h] [rbp-8h] BYREF
  __int64 v28; // [rsp+90h] [rbp+20h] BYREF

  v20 = a1;
  if ( !a1 || (a1[10] & 1) == 0 )
  {
    return 0LL;
  }
  v7 = Gre::Base::Globals((Gre::Base *)a1);
  SEMOBJ<1>::SEMOBJ<1>(&v27, v7);
  SEMOBJ<2>::SEMOBJ<2>(&v26, v7);
  SEMOBJ<3>::SEMOBJ<3>(&v25, v7);
  SEMOBJ<4>::SEMOBJ<4>(&v24, (__int64)&v20);
  SEMOBJ<6>::SEMOBJ<6>(&v23, v7);
  SEMOBJ<10>::SEMOBJ<10>(&v22, v7);
  SEMOBJ<8>::SEMOBJ<8>(&v21, (__int64)&v20);
  PDEVOBJ::vSync((__int64)&v20, (v20[318] + 24LL) & -(__int64)(v20[318] != 0LL), 0LL, 0LL);
  v8 = v20;
  v9 = (__int64 (__fastcall *)(__int64, __int64))v20[414];
  if ( v9 )
  {
    v10 = v9(a2, a3);
    v8 = v20;
    v11 = v10;
    if ( v10 )
    {
      *(_DWORD *)(v20[222] + 68LL) = 2;
      v8 = v20;
    }
  }
  else
  {
    v11 = 1;
  }
  if ( a4 == 1 )
  {
    v12 = v8[224];
    v28 = v12;
    if ( v11 == 1 && (*(_DWORD *)(v12 + 24) & 0x800) != 0 )
    {
      v13 = (void (__fastcall *)(_QWORD, __int64 *, _QWORD, _QWORD, _DWORD))v8[357];
      if ( v13 )
      {
        v13(v8[223], &v28, 0LL, 0LL, *(_DWORD *)(v12 + 28));
      }
      else
      {
        v11 = 0;
      }
    }
  }
  v14 = v21;
  if ( v21 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v21);
    v15 = GreGetCurrentThreadCrossSessionCheck();
    if ( v15 )
    {
      v16 = (*((_BYTE *)v15 + 16))-- == 1;
      if ( v16 )
      {
        *(_QWORD *)v15 &= ~0x100uLL;
      }
      if ( !*(_QWORD *)v15 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v14);
  }
  v17 = v22;
  if ( v22 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v22);
    v18 = GreGetCurrentThreadCrossSessionCheck();
    if ( v18 )
    {
      v16 = (*((_BYTE *)v18 + 18))-- == 1;
      if ( v16 )
      {
        *(_QWORD *)v18 &= ~0x400uLL;
      }
      if ( !*(_QWORD *)v18 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v17);
  }
  if ( v23 )
  {
    GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v23);
  }
  if ( v24 )
  {
    GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v24);
  }
  if ( v25 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v25);
  }
  if ( v26 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v26);
  }
  if ( v27 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v27);
  }
  return v11;
}

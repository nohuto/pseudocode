/*
 * XREFs of vDrvInvalidateRect
 * Callers:
 *     RemoteRedrawRectangle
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

void __fastcall vDrvInvalidateRect(Gre::Base *a1, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v3; // rbx
  void (__fastcall *v4)(__int64); // rax
  __int64 v5; // rbx
  struct _GRETHREAD *v6; // rax
  bool v7; // zf
  __int64 v8; // rbx
  struct _GRETHREAD *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  __int64 v11; // [rsp+28h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h] BYREF
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF
  Gre::Base *v16; // [rsp+80h] [rbp+30h] BYREF
  __int64 v17; // [rsp+88h] [rbp+38h] BYREF

  if ( a1 )
  {
    v16 = a1;
    if ( (*((_DWORD *)a1 + 10) & 1) != 0 )
    {
      v3 = Gre::Base::Globals(a1);
      SEMOBJ<1>::SEMOBJ<1>(&v14, v3);
      SEMOBJ<2>::SEMOBJ<2>(&v13, v3);
      SEMOBJ<3>::SEMOBJ<3>(&v12, v3);
      SEMOBJ<4>::SEMOBJ<4>(&v11, (__int64)&v16);
      SEMOBJ<6>::SEMOBJ<6>(&v10, v3);
      SEMOBJ<8>::SEMOBJ<8>(&v17, (__int64)&v16);
      SEMOBJ<10>::SEMOBJ<10>(&v15, v3);
      PDEVOBJ::vSync(
        (__int64)&v16,
        (*((_QWORD *)v16 + 318) + 24LL) & -(__int64)(*((_QWORD *)v16 + 318) != 0LL),
        0LL,
        0LL);
      v4 = (void (__fastcall *)(__int64))*((_QWORD *)v16 + 417);
      if ( v4 )
      {
        v4(a2);
      }
      v5 = v15;
      if ( v15 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"HT", v15);
        v6 = GreGetCurrentThreadCrossSessionCheck();
        if ( v6 )
        {
          v7 = (*((_BYTE *)v6 + 18))-- == 1;
          if ( v7 )
          {
            *(_QWORD *)v6 &= ~0x400uLL;
          }
          if ( !*(_QWORD *)v6 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v5);
      }
      v8 = v17;
      if ( v17 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v17);
        v9 = GreGetCurrentThreadCrossSessionCheck();
        if ( v9 )
        {
          v7 = (*((_BYTE *)v9 + 16))-- == 1;
          if ( v7 )
          {
            *(_QWORD *)v9 &= ~0x100uLL;
          }
          if ( !*(_QWORD *)v9 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v8);
      }
      if ( v10 )
      {
        GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
      }
      if ( v11 )
      {
        GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v11);
      }
      if ( v12 )
      {
        GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v12);
      }
      if ( v13 )
      {
        GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v13);
      }
      if ( v14 )
      {
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v14);
      }
    }
  }
}

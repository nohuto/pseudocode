/*
 * XREFs of GreClientRgnUpdated
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??$GrepAcquireLockValidate@$0O@@@YAXXZ
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 *     ?vUpdateDrvDelta@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall GreClientRgnUpdated(Gre::Base *a1)
{
  char v1; // r14
  struct Gre::Base::SESSION_GLOBALS *v2; // rdi
  __int64 v3; // rbx
  Gre::Base *v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // rax
  struct _GRETHREAD *v6; // rax
  bool v7; // zf
  __int64 v8; // rcx
  __int64 i; // rdi
  int v10; // eax
  int v11; // eax
  __int64 j; // rsi
  int v13; // eax
  __int64 v14; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v16; // rax
  __int64 v17; // rsi
  __int64 k; // rbx
  __int64 *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rbx
  const wchar_t *v24; // rax
  struct _GRETHREAD *v25; // rax
  __int64 v26; // [rsp+20h] [rbp-20h] BYREF
  __int64 v27; // [rsp+28h] [rbp-18h] BYREF
  __int128 v28; // [rsp+30h] [rbp-10h] BYREF
  __int64 v29; // [rsp+78h] [rbp+38h] BYREF
  __int64 v30; // [rsp+80h] [rbp+40h] BYREF
  __int64 v31; // [rsp+88h] [rbp+48h] BYREF

  v1 = (char)a1;
  v2 = Gre::Base::Globals(a1);
  v3 = *(_QWORD *)v2 + 832LL;
  GreAcquireSemaphoreInternal(v3);
  GrepAcquireLockValidate<14>();
  v5 = Gre::Base::Globals(v4);
  ++*((_DWORD *)v5 + 1098);
  if ( v3 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"VisRgnUniqueness", v3);
    v6 = GreGetCurrentThreadCrossSessionCheck();
    if ( v6 )
    {
      v7 = (*((_BYTE *)v6 + 22))-- == 1;
      if ( v7 )
      {
        *(_QWORD *)v6 &= ~0x4000uLL;
      }
      if ( !*(_QWORD *)v6 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v3);
  }
  if ( (v1 & 1) != 0 )
  {
    SEMOBJ<33>::SEMOBJ<33>(&v27, v2);
    for ( i = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v8) + 96) + 4816LL); i; i = *(_QWORD *)(i + 8) )
    {
      v10 = *(_DWORD *)(i + 48);
      if ( v10 < 0 )
      {
        v11 = v10 & 0x7FFFFFFF;
        *(_DWORD *)(i + 48) = v11;
        if ( (v11 & 0x12) == 0x12 )
        {
          for ( j = *(_QWORD *)(i + 24); j; j = *(_QWORD *)(j + 160) )
          {
            v13 = *(_DWORD *)(j + 184);
            if ( v13 >= 0 )
            {
              SEMOBJ<34>::SEMOBJ<34>(&v31, j);
              TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, (struct EWNDOBJ *)j, 2u);
              v14 = v31;
              if ( v31 )
              {
                GlobalLockName = GrepGetGlobalLockName(34);
                EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v14);
                v16 = GreGetCurrentThreadCrossSessionCheck();
                if ( v16 )
                {
                  v7 = (*(_QWORD *)v16 & 0xFFFFFFFBFFFFFFFFuLL) == 0;
                  *(_QWORD *)v16 &= ~0x400000000uLL;
                  if ( v7 )
                  {
                    GrepOnAllLocksReleased();
                  }
                }
                GreReleaseSemaphoreExclusiveInternal(v14);
                v31 = 0LL;
              }
            }
            else
            {
              *(_DWORD *)(j + 184) = v13 & 0x7FFFFFFF;
            }
          }
        }
        if ( (*(_DWORD *)(i + 48) & 0xC) != 0 )
        {
          v17 = *(_QWORD *)(i + 16);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
          if ( v30 && v29 )
          {
            RGNOBJ::vSet((__int64)&v29, v17 + 32);
            for ( k = *(_QWORD *)(i + 24); k; k = *(_QWORD *)(k + 160) )
            {
              v26 = *(_QWORD *)(k + 56);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v30, (__int64)&v29, (__int64)&v26, 4LL) )
              {
                RGNOBJ::vSwap((__int64)&v29, (__int64)&v30);
              }
            }
            if ( (*(_DWORD *)(i + 48) & 4) != 0 )
            {
              v19 = (__int64 *)(v17 + 56);
              v26 = *(_QWORD *)(v17 + 56);
              if ( (unsigned int)RGNOBJ::iCombine((__int64)&v30, (__int64)&v29, (__int64)&v26, 4LL) )
              {
                RGNOBJ::vSwap(v17 + 56, (__int64)&v30);
                REGION::vStamp(*v19);
                v20 = *v19;
                v28 = *(_OWORD *)(v17 + 32);
                EWNDOBJ::vSetClip(v17, v20, &v28);
                TRACKOBJ::vUpdateDrvDelta((TRACKOBJ *)i, (struct EWNDOBJ *)v17);
              }
            }
            RGNOBJ::vSwap(v17 + 56, (__int64)&v29);
            REGION::vStamp(*(_QWORD *)(v17 + 56));
            v21 = *(_QWORD *)(v17 + 56);
            v28 = *(_OWORD *)(v17 + 32);
            EWNDOBJ::vSetClip(v17, v21, &v28);
            if ( (*(_DWORD *)(i + 48) & 8) != 0 )
            {
              TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, (struct EWNDOBJ *)v17, 8u);
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v29);
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
        }
        TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, 0LL, 0x10u);
        v22 = *(_DWORD *)(i + 48);
        if ( (v22 & 0x40) != 0 )
        {
          if ( (v1 & 2) != 0 )
          {
            *(_DWORD *)(i + 48) = v22 | 0x4000000;
          }
          else
          {
            TRACKOBJ::vUpdateDrv((TRACKOBJ *)i, 0LL, 0x40u);
            *(_DWORD *)(i + 48) &= ~0x4000000u;
          }
        }
      }
    }
    v23 = v27;
    if ( v27 )
    {
      v24 = GrepGetGlobalLockName(33);
      EtwTraceGreLockReleaseSemaphore((__int64)v24, v23);
      v25 = GreGetCurrentThreadCrossSessionCheck();
      if ( v25 )
      {
        v7 = (*(_QWORD *)v25 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
        *(_QWORD *)v25 &= ~0x200000000uLL;
        if ( v7 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v23);
    }
  }
}

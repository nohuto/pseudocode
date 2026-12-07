/*
 * XREFs of ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 * Callers:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0L@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$0O@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 */

__int64 __fastcall bSpUpdateDeviceSurface(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ **a2,
        struct RGNOBJ *a3,
        struct _CLIPOBJ *a4)
{
  unsigned int v5; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v10; // rcx
  struct _GRETHREAD *v11; // r14
  struct Gre::Base::SESSION_GLOBALS *v12; // r12
  Gre::Base *v13; // rcx
  struct Gre::Base::SESSION_GLOBALS *v14; // rdi
  Gre::Base *v15; // rcx
  unsigned int v16; // edx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // rdi
  DC *v20; // r14
  const wchar_t *v21; // rax
  struct _GRETHREAD *v22; // rax
  bool v23; // zf
  _QWORD *v25; // r12
  struct REGION *v26; // rax
  __int64 v27; // r10
  __int64 v28; // r9
  HDEV hdev; // rcx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v31; // rax
  __int64 v32; // [rsp+28h] [rbp-48h] BYREF
  __int64 v33; // [rsp+30h] [rbp-40h] BYREF
  __int64 v34; // [rsp+38h] [rbp-38h] BYREF
  struct REGION *v35; // [rsp+40h] [rbp-30h] BYREF
  __int64 v36; // [rsp+48h] [rbp-28h]
  __int64 v37; // [rsp+50h] [rbp-20h] BYREF
  char v38; // [rsp+58h] [rbp-18h]

  v5 = 1;
  CurrentThread = GreGetCurrentThread();
  v11 = CurrentThread;
  if ( !CurrentThread || (*((_DWORD *)CurrentThread + 84) & 1) == 0 || a1->iType != 1 )
  {
    return 1LL;
  }
  v12 = Gre::Base::Globals(v10);
  SEMOBJSHARED<14>::SEMOBJSHARED<14>(&v34, v12);
  v14 = Gre::Base::Globals(v13);
  v16 = *((_DWORD *)Gre::Base::Globals(v15) + 1098);
  v17 = *((_DWORD *)v11 + 87);
  if ( v17 != v16 )
  {
    v18 = *((_DWORD *)v14 + 1098);
    if ( v16 <= v18 )
    {
      if ( v17 < v16 || v17 > v18 )
      {
        goto LABEL_11;
      }
    }
    else if ( v17 > v18 && v17 < v16 )
    {
LABEL_11:
      v5 = 0;
    }
  }
  GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v34);
  if ( v5 || !a2 || !*a2 )
  {
    return v5;
  }
  v19 = *(_QWORD *)v12 + 1248LL;
  GreAcquireSemaphoreSharedInternal(v19);
  GrepAcquireLockValidate<11>();
  XDCOBJ::XDCOBJ((XDCOBJ *)&v37);
  v20 = (DC *)*((_QWORD *)v11 + 37);
  if ( v20 )
  {
    v36 = (__int64)*a2;
    v25 = (_QWORD *)((v36 + 56) & -(__int64)(v36 != 0));
    DC::AcquireDcVisRgnShared(v20, (__int64)&v37);
    v33 = *((_QWORD *)v20 + 142);
    v26 = DC::prgnVisSnap(v20);
    v35 = v26;
    if ( !v27 || !v26 )
    {
      goto LABEL_37;
    }
    if ( !(unsigned int)RGNOBJ::bEqual((__int64)&v35, (__int64)&v33) )
    {
      if ( !*(_QWORD *)a3 )
      {
LABEL_37:
        if ( v38 )
        {
          GreInnermostPushLock::ReleaseLock(v37 + 1112);
        }
        GlobalLockName = GrepGetGlobalLockName(11);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v19);
        v31 = GreGetCurrentThreadCrossSessionCheck();
        if ( v31 )
        {
          v23 = (*((_BYTE *)v31 + 19))-- == 1;
          if ( v23 )
          {
            *(_QWORD *)v31 &= ~0x800uLL;
          }
          if ( !*(_QWORD *)v31 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreSharedInternal(v19);
        return v5;
      }
      if ( *(_QWORD *)a3 != *v25 )
      {
        if ( (unsigned int)RGNOBJ::bCopy((__int64)a3, (__int64)&v33) )
        {
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
          if ( v32 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)v20 + 6) + 40LL) & 0x20000) != 0 )
            {
              hdev = a1->hdev;
              LODWORD(v34) = -*((_DWORD *)hdev + 644);
              HIDWORD(v34) = -*((_DWORD *)hdev + 645);
              RGNOBJ::bOffset((__int64)a3, (__int64)&v34);
            }
            LOBYTE(v28) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v32, (__int64)v25, (__int64)a3, v28) )
            {
              if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v32) != 1 )
              {
                RGNOBJ::vSwap((__int64)&v32, (__int64)a3);
                XCLIPOBJ::vSetup((__int64)a4, *(_QWORD *)a3, v36 + 4, 1LL);
                if ( !ERECTL::bEmpty((ERECTL *)&a4->rclBounds) )
                {
                  *a2 = a4;
                  v5 = 1;
                }
              }
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
        }
        goto LABEL_37;
      }
    }
    v5 = 1;
    goto LABEL_37;
  }
  v21 = GrepGetGlobalLockName(11);
  EtwTraceGreLockReleaseSemaphore((__int64)v21, v19);
  v22 = GreGetCurrentThreadCrossSessionCheck();
  if ( v22 )
  {
    v23 = (*((_BYTE *)v22 + 19))-- == 1;
    if ( v23 )
    {
      *(_QWORD *)v22 &= ~0x800uLL;
    }
    if ( !*(_QWORD *)v22 )
    {
      GrepOnAllLocksReleased();
    }
  }
  GreReleaseSemaphoreSharedInternal(v19);
  return 1LL;
}

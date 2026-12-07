/*
 * XREFs of ?bSetDefaultRegion@DC@@QEAAHXZ
 * Callers:
 *     ?bMakeInfoDC@DC@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreCreateDisplayDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?AcquireLockExclusive@GreInnermostPushLock@@QEAAXXZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?ReleaseLock@GreInnermostPushLock@@QEBAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vReleaseRao@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall DC::bSetDefaultRegion(DC *this)
{
  __int64 v2; // r15
  int v3; // eax
  __int64 v4; // rdi
  _DWORD *v5; // rbx
  __int64 v6; // r12
  bool v7; // zf
  __int64 v8; // r8
  __int64 v9; // rax
  LONG left; // eax
  char *v11; // rcx
  char *v12; // rax
  int v13; // edx
  __int64 result; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  int v17; // edx
  int *v18; // rcx
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  int v21; // [rsp+28h] [rbp-28h]
  int v22; // [rsp+2Ch] [rbp-24h]
  __int64 v23; // [rsp+30h] [rbp-20h] BYREF
  struct _RECTL v24; // [rsp+38h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(this) + 88);
  DC::vReleaseRao(this, (struct Gre::Base::SESSION_GLOBALS *)v2);
  v3 = DC::bDpiScaledSurface(this);
  if ( v3 )
  {
    v4 = *(_QWORD *)((char *)this + 532);
  }
  else
  {
    v4 = *((_QWORD *)this + 64);
  }
  v5 = (_DWORD *)*((_QWORD *)this + 6);
  v20 = v4;
  v6 = HIDWORD(*(_QWORD *)((char *)this + (v3 != 0 ? 0x14 : 0) + 512));
  v7 = *((_QWORD *)this + 62) == 0LL;
  *(_QWORD *)&v24.left = 0LL;
  v24.right = v4;
  v24.bottom = v6;
  if ( !v7 )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v23);
    if ( (v5[10] & 0x8000) != 0 )
    {
      v16 = *((_QWORD *)this + 62);
      v17 = *(_DWORD *)(v16 + 56);
      v18 = (int *)(v16 + 60);
      if ( v17 < (int)v4 || *v18 < SHIDWORD(v20) )
      {
        v19 = *v18;
        v21 = v17;
        v20 = 0LL;
        v22 = v19;
        ERECTL::operator*=(&v24.left, (int *)&v20);
      }
    }
    if ( (v5[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
    {
      v24.left += v5[644];
      v24.right += v5[644];
      v24.top += v5[645];
      v24.bottom += v5[645];
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v23,
      v8);
  }
  GreInnermostPushLock::AcquireLockExclusive((PULONG_PTR)this + 139);
  v9 = *((_QWORD *)this + 142);
  if ( !v9 || v9 == *(_QWORD *)(v2 + 4264) )
  {
    v20 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v20, 0x70uLL);
    v15 = v20;
    if ( !v20 )
    {
      *((_QWORD *)this + 142) = *(_QWORD *)(v2 + 4264);
      GreInnermostPushLock::ReleaseLock((PULONG_PTR)this + 139);
      return 0LL;
    }
    RGNOBJ::vSet((RGNOBJ *)&v20, &v24);
    *((_QWORD *)this + 142) = v15;
  }
  else
  {
    v23 = *((_QWORD *)this + 142);
    RGNOBJ::vSet((RGNOBJ *)&v23, &v24);
  }
  REGION::vStamp(*((REGION **)this + 142));
  GreInnermostPushLock::ReleaseLock((PULONG_PTR)this + 139);
  left = v24.left;
  v11 = (char *)this + 1016;
  *((_QWORD *)this + 127) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_DWORD *)this + 260) = v4;
  *((_DWORD *)this + 261) = v6;
  *((_DWORD *)this + 250) = left;
  *((_DWORD *)this + 251) = v24.top;
  *((_DWORD *)this + 252) = v24.right;
  *((_DWORD *)this + 253) = v24.bottom;
  v12 = (char *)this + 1024;
  if ( (*((_DWORD *)this + 10) & 1) == 0 )
  {
    v12 = (char *)this + 1016;
  }
  v13 = *((_DWORD *)v12 + 1);
  if ( (*((_DWORD *)this + 10) & 1) != 0 )
  {
    v11 = (char *)this + 1024;
  }
  result = 1LL;
  *((_DWORD *)this + 298) = *(_DWORD *)v11;
  *((_DWORD *)this + 299) = v13;
  return result;
}

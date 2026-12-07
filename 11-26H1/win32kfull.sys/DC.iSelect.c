/*
 * XREFs of ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 * Callers:
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     NtGdiExtSelectClipRgn
 *     NtGdiSelectClipPath
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall DC::iSelect(DC *this, struct REGION *a2, unsigned int a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // rsi
  unsigned int v8; // r14d
  __int64 v9; // r15
  __int64 v10; // rbx
  __int64 *v12; // rcx
  int v13; // r9d
  int v14; // eax
  bool v15; // zf
  unsigned int sizeScan; // eax
  __int64 v17; // rbx
  unsigned int v18; // eax
  int v19; // eax
  char *v20; // rcx
  __int64 v21; // rax
  int v22; // r9d
  const struct _POINTL *v23; // rbx
  __int64 v24; // rdx
  int v25; // r10d
  char *v26; // r8
  __int64 v27; // [rsp+20h] [rbp-40h] BYREF
  __int64 v28; // [rsp+28h] [rbp-38h] BYREF
  struct REGION *v29; // [rsp+30h] [rbp-30h] BYREF
  __int64 v30; // [rsp+38h] [rbp-28h] BYREF
  __int64 v31; // [rsp+40h] [rbp-20h] BYREF
  int v32; // [rsp+48h] [rbp-18h]
  int v33; // [rsp+4Ch] [rbp-14h]

  v6 = Gre::Base::Globals(this);
  v7 = *((_QWORD *)this + 20);
  v8 = 0;
  v9 = (__int64)v6;
  if ( a3 == 5 )
  {
    if ( !a2 )
    {
      v8 = 2;
      if ( !v7 )
      {
        return v8;
      }
      v29 = (struct REGION *)*((_QWORD *)this + 20);
      --*(_DWORD *)(v7 + 76);
      if ( !*((_DWORD *)v29 + 19) )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v29);
      }
      *((_QWORD *)this + 20) = 0LL;
      goto LABEL_7;
    }
  }
  else if ( a3 != 1 || !a2 || v7 )
  {
    v29 = a2;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v28);
    if ( !v28 )
    {
      return v8;
    }
    if ( v7 )
    {
      v27 = v7;
      v8 = RGNOBJ::iCombine((__int64)&v28, (__int64)&v27, (__int64)&v29, a3);
      if ( v8 )
      {
        ++*(_DWORD *)(v28 + 76);
        *((_QWORD *)this + 20) = v28;
        DC::vReleaseRao((__int64)this, v9);
        if ( --*(_DWORD *)(v27 + 76) )
        {
          return v8;
        }
        v12 = &v27;
LABEL_26:
        RGNOBJ::vDeleteRGNOBJ((__int64)v12);
        return v8;
      }
LABEL_25:
      v12 = &v28;
      goto LABEL_26;
    }
    v27 = 0LL;
    RGNMEMOBJ::vInitialize((__int64)&v27, 112LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v27);
    if ( v27 )
    {
      v19 = DC::bDpiScaledSurface(this);
      v20 = (char *)this + 532;
      if ( !v19 )
      {
        v20 = (char *)this + 512;
      }
      v21 = *(_QWORD *)v20;
      v22 = 0;
      v23 = (const struct _POINTL *)*((_QWORD *)this + 6);
      v24 = HIDWORD(*(_QWORD *)v20);
      v25 = 0;
      v31 = 0LL;
      v32 = v21;
      v33 = v24;
      if ( *((_QWORD *)this + 62) )
      {
        SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v30);
        if ( (v23[5].x & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
        {
          ERECTL::bOffsetAdd((ERECTL *)&v31, v23 + 322, 0);
        }
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v30);
        LODWORD(v24) = v33;
        LODWORD(v21) = v32;
        v25 = HIDWORD(v31);
        v22 = v31;
      }
      v26 = (char *)this + 1024;
      if ( (*((_DWORD *)this + 10) & 1) == 0 )
      {
        v26 = (char *)this + 1016;
      }
      v13 = v22 - *(_DWORD *)v26;
      v32 = v21 - *(_DWORD *)v26;
      v14 = *((_DWORD *)v26 + 1);
      LODWORD(v31) = v13;
      v33 = v24 - v14;
      HIDWORD(v31) = v25 - v14;
      RGNOBJ::vSet((__int64)&v27, (__int64)&v31);
      v8 = RGNOBJ::iCombine((__int64)&v28, (__int64)&v27, (__int64)&v29, a3);
      if ( v8 )
      {
        ++*(_DWORD *)(v28 + 76);
        *((_QWORD *)this + 20) = v28;
        DC::vReleaseRao((__int64)this, v9);
      }
    }
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v27);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v27);
    v15 = v8 == 0;
LABEL_24:
    if ( !v15 )
    {
      return v8;
    }
    goto LABEL_25;
  }
  v29 = a2;
  v28 = v7;
  if ( !v7 || *(_DWORD *)(v7 + 76) != 1 )
  {
    sizeScan = REGION_CORE::get_sizeScan((struct REGION *)((char *)a2 + 24));
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v27, sizeScan);
    if ( !v27 )
    {
      return v8;
    }
    RGNOBJ::vCopy((__int64)&v27, (__int64)&v29);
    ++*(_DWORD *)(v27 + 76);
    v17 = v27;
    v18 = RGNOBJ::iComplexity((RGNOBJ *)&v27);
    *((_QWORD *)this + 20) = v17;
    v8 = v18;
    DC::vReleaseRao((__int64)this, v9);
    if ( !v7 )
    {
      return v8;
    }
    v15 = --*(_DWORD *)(v28 + 76) == 0;
    goto LABEL_24;
  }
  if ( (unsigned int)RGNOBJ::bCopy((__int64)&v28, (__int64)&v29) )
  {
    v10 = v28;
    v8 = RGNOBJ::iComplexity((RGNOBJ *)&v28);
    *((_QWORD *)this + 20) = v10;
LABEL_7:
    DC::vReleaseRao((__int64)this, v9);
  }
  return v8;
}

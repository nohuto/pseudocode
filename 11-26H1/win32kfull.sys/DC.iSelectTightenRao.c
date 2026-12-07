/*
 * XREFs of ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 * Callers:
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall DC::iSelectTightenRao(DC *this, struct REGION *a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  __int64 v8; // rbx
  unsigned int sizeScan; // eax
  __int64 v10; // rbx
  unsigned int v11; // eax
  bool v12; // zf
  __int64 *v13; // rcx
  int v14; // eax
  char *v15; // rcx
  __int64 v16; // rax
  int v17; // r9d
  const struct _POINTL *v18; // rbx
  __int64 v19; // rdx
  int v20; // r10d
  char *v21; // r8
  int v22; // r9d
  int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-40h] BYREF
  __int64 v25; // [rsp+28h] [rbp-38h] BYREF
  struct REGION *v26; // [rsp+30h] [rbp-30h] BYREF
  __int64 v27; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h] BYREF
  int v29; // [rsp+48h] [rbp-18h]
  int v30; // [rsp+4Ch] [rbp-14h]

  v3 = *((_QWORD *)this + 20);
  v4 = 0;
  if ( a3 == 5 )
  {
    if ( !a2 )
    {
      v4 = 2;
      if ( v3 )
      {
        v26 = (struct REGION *)*((_QWORD *)this + 20);
        --*(_DWORD *)(v3 + 76);
        if ( !*((_DWORD *)v26 + 19) )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v26);
        }
        *((_QWORD *)this + 20) = 0LL;
      }
      return v4;
    }
  }
  else if ( a3 != 1 || !a2 || v3 )
  {
    v26 = a2;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v25);
    if ( !v25 )
    {
      return v4;
    }
    if ( v3 )
    {
      v24 = v3;
      v4 = RGNOBJ::iCombine((__int64)&v25, (__int64)&v24, (__int64)&v26, a3);
      if ( v4 )
      {
        ++*(_DWORD *)(v25 + 76);
        *((_QWORD *)this + 20) = v25;
        if ( --*(_DWORD *)(v24 + 76) )
        {
          return v4;
        }
        v13 = &v24;
        goto LABEL_17;
      }
LABEL_16:
      v13 = &v25;
LABEL_17:
      RGNOBJ::vDeleteRGNOBJ((__int64)v13);
      return v4;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
    if ( v24 )
    {
      v14 = DC::bDpiScaledSurface(this);
      v15 = (char *)this + 532;
      if ( !v14 )
      {
        v15 = (char *)this + 512;
      }
      v16 = *(_QWORD *)v15;
      v17 = 0;
      v18 = (const struct _POINTL *)*((_QWORD *)this + 6);
      v19 = HIDWORD(*(_QWORD *)v15);
      v20 = 0;
      v28 = 0LL;
      v29 = v16;
      v30 = v19;
      if ( *((_QWORD *)this + 62) )
      {
        SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v27);
        if ( (v18[5].x & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
        {
          ERECTL::bOffsetAdd((ERECTL *)&v28, v18 + 322, 0);
        }
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v27);
        LODWORD(v19) = v30;
        LODWORD(v16) = v29;
        v20 = HIDWORD(v28);
        v17 = v28;
      }
      v21 = (char *)this + 1024;
      if ( (*((_DWORD *)this + 10) & 1) == 0 )
      {
        v21 = (char *)this + 1016;
      }
      v22 = v17 - *(_DWORD *)v21;
      v29 = v16 - *(_DWORD *)v21;
      v23 = *((_DWORD *)v21 + 1);
      LODWORD(v28) = v22;
      v30 = v19 - v23;
      HIDWORD(v28) = v20 - v23;
      RGNOBJ::vSet((__int64)&v24, (__int64)&v28);
      v4 = RGNOBJ::iCombine((__int64)&v25, (__int64)&v24, (__int64)&v26, a3);
      if ( v4 )
      {
        ++*(_DWORD *)(v25 + 76);
        *((_QWORD *)this + 20) = v25;
      }
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24);
    v12 = v4 == 0;
LABEL_15:
    if ( !v12 )
    {
      return v4;
    }
    goto LABEL_16;
  }
  v26 = a2;
  v25 = v3;
  if ( !v3 || *(_DWORD *)(v3 + 76) != 1 )
  {
    sizeScan = REGION_CORE::get_sizeScan((struct REGION *)((char *)a2 + 24));
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v24, sizeScan);
    if ( !v24 )
    {
      return v4;
    }
    RGNOBJ::vCopy((__int64)&v24, (__int64)&v26);
    ++*(_DWORD *)(v24 + 76);
    v10 = v24;
    v11 = RGNOBJ::iComplexity((RGNOBJ *)&v24);
    *((_QWORD *)this + 20) = v10;
    v4 = v11;
    if ( !v3 )
    {
      return v4;
    }
    v12 = --*(_DWORD *)(v25 + 76) == 0;
    goto LABEL_15;
  }
  if ( (unsigned int)RGNOBJ::bCopy((__int64)&v25, (__int64)&v26) )
  {
    v8 = v25;
    v4 = RGNOBJ::iComplexity((RGNOBJ *)&v25);
    *((_QWORD *)this + 20) = v8;
  }
  return v4;
}

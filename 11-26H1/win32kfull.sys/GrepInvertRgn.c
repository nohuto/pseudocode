/*
 * XREFs of ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 * Callers:
 *     NtGdiInvertRgn
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??0RGNMEMOBJ@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bTightenRao@DC@@QEAAHXZ
 *     ?GrepScaleValues@@YAHAEAVXDCOBJ@@PEAJI@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?vAccumulate@XDCOBJ@@QEAAXAEAVERECTL@@@Z
 *     ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 *     __security_check_cookie
 *     EngPaint
 *     Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GrepInvertRgn(struct XDCOBJ *a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v4; // rcx
  unsigned int v5; // esi
  int v7; // ebx
  __int64 v8; // rax
  int v9; // r12d
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  const struct _POINTL *v16; // rdx
  struct REGION *v18; // rax
  struct ECLIPOBJ *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  bool v22; // [rsp+38h] [rbp-C8h]
  _QWORD v23[7]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i rclBounds; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v25[160]; // [rsp+90h] [rbp-70h] BYREF
  int v26[4]; // [rsp+130h] [rbp+30h] BYREF
  CLIPOBJ pco; // [rsp+140h] [rbp+40h] BYREF

  v3 = 0LL;
  v4 = *(_QWORD *)a1;
  v5 = 0;
  if ( (*(_DWORD *)(v4 + 36) & 0x10000) != 0 )
  {
    return v5;
  }
  v7 = *(_DWORD *)(*(_QWORD *)(v4 + 976) + 208LL);
  DC::QuickInitXform(v4, (__int64)v26, 2147484164LL);
  v21 = *(_QWORD *)v26;
  v8 = *(_QWORD *)a1;
  v22 = v7 != 2;
  v9 = *(_DWORD *)(*(_QWORD *)(v8 + 976) + 340LL) & 0x802;
  RGNOBJAPI::RGNOBJAPI((__int64)v23, a2, 1LL, 0LL);
  if ( v23[0] )
  {
    if ( v9 == 2050 )
    {
      goto LABEL_9;
    }
    PATHMEMOBJ::PATHMEMOBJ((__int64)&pco);
    if ( *(_QWORD *)&pco.rclBounds.top )
    {
      if ( !v21 || !(unsigned int)RGNOBJ::bCreate((__int64)v23, (__int64)&pco, (__int64)&v21) )
      {
        goto LABEL_21;
      }
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)v26, (struct EPATHOBJ *)&pco, 1LL, 0LL);
      if ( *(_QWORD *)v26 )
      {
        v3 = v23[0];
        v23[0] = *(_QWORD *)v26;
        PATHMEMOBJ::~PATHMEMOBJ((__int64)&pco);
LABEL_9:
        if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)v23) == 1 )
        {
          goto LABEL_30;
        }
        v10 = *(_QWORD *)a1;
        *(_OWORD *)v26 = *(_OWORD *)(v23[0] + 52LL);
        if ( (*(_DWORD *)(v10 + 36) & 0xE0) != 0 )
        {
          XDCOBJ::vAccumulate(a1, (struct ERECTL *)v26);
        }
        if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) )
        {
LABEL_30:
          v5 = 1;
        }
        else
        {
          DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25);
          v11 = DEVLOCKOBJ::bLock((__int64)v25, (__int64)a1, 0LL);
          v12 = v23[0];
          v13 = *(_QWORD *)a1;
          if ( !v23[0] )
          {
            *(_DWORD *)(v13 + 36) |= 0x10u;
          }
          *(_QWORD *)(v13 + 1128) = v12;
          v14 = *(_QWORD *)(*(_QWORD *)a1 + 496LL);
          if ( v11 && DC::bTightenRao(*(DC **)a1) )
          {
            IsEnabledDeviceUsageNoInline = Feature_2165813562__private_IsEnabledDeviceUsageNoInline();
            v16 = (const struct _POINTL *)(*(_QWORD *)a1 + 8LL * (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 1) + 1016);
            if ( IsEnabledDeviceUsageNoInline )
            {
              if ( !(unsigned int)ERECTL::bOffsetAdd((ERECTL *)v26, v16, 1) )
              {
                *(_OWORD *)v26 = 0LL;
              }
            }
            else
            {
              ERECTL::bOffsetAdd((ERECTL *)v26, v16, 0);
            }
            GrepScaleValues(a1, v26, 4u);
            v18 = XDCOBJ::prgnEffRao((DC **)a1);
            ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)&pco, v18, (struct ERECTL *)v26, 0LL);
            if ( !ERECTL::bEmpty((ERECTL *)&pco.rclBounds) )
            {
              if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0xE0) != 0 )
              {
                rclBounds = (__m128i)pco.rclBounds;
                XDCOBJ::vAccumulateTight(a1, v19, &rclBounds);
              }
              ++*(_DWORD *)(v14 + 92);
              EngPaint((SURFOBJ *)((v14 + 24) & -(__int64)(v14 != 0)), &pco, 0LL, 0LL, 0x606u);
            }
            v5 = 1;
          }
          else
          {
            v5 = XDCOBJ::bFullScreen(a1);
          }
          v20 = *(_QWORD *)a1;
          *(_DWORD *)(v20 + 36) |= 0x10u;
          *(_QWORD *)(v20 + 1128) = 0LL;
          DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25);
        }
        if ( v9 != 2050 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)v23);
          v23[0] = v3;
        }
        goto LABEL_33;
      }
    }
    EngSetLastError(8u);
LABEL_21:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)&pco);
    RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v23);
    return 0LL;
  }
LABEL_33:
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v23);
  return v5;
}

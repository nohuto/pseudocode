/*
 * XREFs of ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 * Callers:
 *     GreDrawStream
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bXform@DC@@QEBA_NAEBVEXFORMOBJ@@AEAVERECTL@@@Z
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     bCvtPts1
 */

__int64 __fastcall NtGdiDrawStreamInternal(
        DC **this,
        struct EXFORMOBJ *a2,
        struct SURFACE *a3,
        struct _XLATEOBJ *a4,
        struct _RECTL *a5,
        struct _RECTL *a6,
        int a7,
        char *a8,
        struct _DRAWSTREAMINFO *a9)
{
  unsigned int v10; // ebx
  DC *v12; // rcx
  struct SURFACE *v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  DC *v16; // rdi
  int right; // eax
  int left; // ecx
  Gre::Base *top; // rcx
  DC *v20; // r10
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdi
  char *i; // rdi
  __int64 v27; // rdx
  int v28; // edx
  __int32 v29; // r9d
  __int32 v30; // r11d
  __int32 v31; // r8d
  __int64 v32; // rcx
  __int64 v33; // r12
  __int64 v34; // rdi
  LONG v35; // r12d
  LONG v36; // edi
  LONG v37; // r14d
  LONG v38; // r10d
  __int64 v39; // r13
  struct REGION *v40; // rax
  unsigned int v41; // r11d
  __m128i v42; // xmm1
  DC *v43; // rcx
  int v44; // r10d
  __int64 v45; // rax
  int v46; // edx
  int v47; // r8d
  int v48; // r9d
  int v49; // r10d
  __int64 (__fastcall *v50)(int, int, int, int, int, __int64, int, __int64, __int64); // rdi
  __int64 v51; // rdx
  char v52; // al
  struct SURFACE *v53; // rsi
  __int64 v54; // rdx
  char *v55; // rdx
  DC *v56; // rcx
  int v57; // eax
  __int64 v58; // r9
  __int64 v59; // [rsp+50h] [rbp-91h] BYREF
  __int64 v60; // [rsp+58h] [rbp-89h] BYREF
  __int64 v61; // [rsp+60h] [rbp-81h] BYREF
  int v62; // [rsp+68h] [rbp-79h]
  __int64 v63; // [rsp+70h] [rbp-71h] BYREF
  __int64 v64; // [rsp+78h] [rbp-69h]
  struct SURFACE *v65; // [rsp+80h] [rbp-61h]
  struct _DRAWSTREAMINFO *v66; // [rsp+88h] [rbp-59h]
  char *v67; // [rsp+90h] [rbp-51h]
  struct _XLATEOBJ *v68; // [rsp+98h] [rbp-49h]
  struct _RECTL v69; // [rsp+A0h] [rbp-41h] BYREF
  __m128i v70; // [rsp+B0h] [rbp-31h] BYREF
  __m128i v71; // [rsp+C0h] [rbp-21h] BYREF

  v10 = 0;
  v66 = a9;
  v70.m128i_i64[0] = *(_QWORD *)&a5->left;
  v70.m128i_i32[2] = a5->right;
  v12 = *this;
  v70.m128i_i32[3] = a5->bottom;
  v68 = a4;
  v61 = 0LL;
  v65 = a3;
  v62 = a7;
  v69 = *a6;
  v13 = (struct SURFACE *)*((_QWORD *)v12 + 62);
  v67 = a8;
  if ( !(unsigned int)DestSurfaceAccessCheck(v13) )
  {
    EngSetLastError(5u);
    return v10;
  }
  v14 = *(_QWORD *)a2;
  if ( (*(_BYTE *)(*(_QWORD *)a2 + 32LL) & 1) != 0 )
  {
    v15 = *(_DWORD *)(v14 + 32);
    if ( (v15 & 2) != 0 )
    {
      if ( (v15 & 0x43) != 0x43 )
      {
        bCvtPts1(v14, (__int64)&v61, 1LL);
      }
    }
    else
    {
      for ( i = a8 + 36; i - 36 < &a8[a7]; i += 60 )
      {
        if ( *((_DWORD *)i - 9) != 9 )
        {
          return v10;
        }
        DC::bXform(*this, a2, (struct ERECTL *)(i - 32));
        if ( (unsigned int)DC::bDpiScaledSurface(*this) )
        {
          *(_DWORD *)i &= ~0x20u;
        }
      }
    }
    v16 = *this;
    if ( ((*(_BYTE *)(*(_QWORD *)a2 + 32LL) & 0x43) == 0x43 || (unsigned int)bCvtPts1(*(_QWORD *)a2, (__int64)&v69, 2LL))
      && (*(_DWORD *)(*((_QWORD *)v16 + 122) + 108LL) & 1) != 0 )
    {
      left = v69.left + 1;
      right = v69.right + 1;
      ++v69.left;
      ++v69.right;
    }
    else
    {
      right = v69.right;
      left = v69.left;
    }
    if ( left > right )
    {
      v69.left = right;
      v69.right = left;
    }
    top = (Gre::Base *)(unsigned int)v69.top;
    if ( v69.top > v69.bottom )
    {
      v69.top = v69.bottom;
      v69.bottom = (int)top;
    }
    if ( v70.m128i_i32[0] != v70.m128i_i32[2] && v70.m128i_i32[1] != v70.m128i_i32[3] )
    {
      v64 = *(_QWORD *)Gre::Base::Globals(top) + 624LL;
      GreAcquireSemaphoreSharedInternal(v64);
      GrepAcquireLockValidate<1>();
      v20 = *this;
      v21 = *((_QWORD *)*this + 62);
      v22 = *((_DWORD *)*this + 10) & 1LL;
      LODWORD(v61) = *((_DWORD *)*this + 2 * v22 + 254) + v61;
      HIDWORD(v61) += *((_DWORD *)v20 + 2 * v22 + 255);
      v23 = *((_DWORD *)v20 + 10) & 1LL;
      v24 = *((int *)v20 + 2 * v23 + 254);
      if ( (unsigned __int64)(v24 + v70.m128i_i32[0] + 0x80000000LL) <= 0xFFFFFFFF
        && (unsigned __int64)(v24 + v70.m128i_i32[2] + 0x80000000LL) <= 0xFFFFFFFF )
      {
        v27 = *((int *)v20 + 2 * v23 + 255);
        if ( (unsigned __int64)(v27 + v70.m128i_i32[1] + 0x80000000LL) <= 0xFFFFFFFF
          && (unsigned __int64)(v27 + v70.m128i_i32[3] + 0x80000000LL) <= 0xFFFFFFFF )
        {
          v28 = v24 + v70.m128i_i32[0];
          v70.m128i_i32[0] += v24;
          v29 = *((_DWORD *)v20 + 2 * v23 + 254) + v70.m128i_i32[2];
          v30 = *((_DWORD *)v20 + 2 * v23 + 255) + v70.m128i_i32[1];
          *(__int64 *)((char *)v70.m128i_i64 + 4) = __PAIR64__(v29, v30);
          v31 = *((_DWORD *)v20 + 2 * v23 + 255) + v70.m128i_i32[3];
          v70.m128i_i32[3] = v31;
          v32 = *((_DWORD *)v20 + 10) & 1LL;
          v33 = *((int *)v20 + 2 * v32 + 254);
          if ( (unsigned __int64)(v33 + v69.left + 0x80000000LL) <= 0xFFFFFFFF
            && (unsigned __int64)(v33 + v69.right + 0x80000000LL) <= 0xFFFFFFFF )
          {
            v34 = *((int *)v20 + 2 * v32 + 255);
            if ( (unsigned __int64)(v34 + v69.top + 0x80000000LL) <= 0xFFFFFFFF
              && (unsigned __int64)(v34 + v69.bottom + 0x80000000LL) <= 0xFFFFFFFF )
            {
              v35 = v69.left + v33;
              v69.left = v35;
              v36 = v69.right + *((_DWORD *)v20 + 2 * v32 + 254);
              v69.right = v36;
              v37 = *((_DWORD *)v20 + 2 * v32 + 255) + v69.top;
              v69.top = v37;
              v38 = v69.bottom + *((_DWORD *)v20 + 2 * v32 + 255);
              v39 = 0LL;
              v69.bottom = v38;
              if ( v31 >= v38
                && v28 <= v35
                && v30 <= v37
                && v29 >= v36
                && (v56 = *this, v57 = *((_DWORD *)*this + 250), v57 <= v35)
                && *((_DWORD *)v56 + 252) >= v36
                && *((_DWORD *)v56 + 251) <= v37
                && *((_DWORD *)v56 + 253) >= v38 )
              {
                if ( v57 > v28 )
                {
                  v28 = *((_DWORD *)*this + 250);
                }
                v70.m128i_i32[0] = v28;
                if ( *((_DWORD *)v56 + 251) > v30 )
                {
                  v30 = *((_DWORD *)v56 + 251);
                }
                v70.m128i_i32[1] = v30;
                if ( *((_DWORD *)v56 + 252) < v29 )
                {
                  v29 = *((_DWORD *)v56 + 252);
                }
                v70.m128i_i32[2] = v29;
                if ( *((_DWORD *)v56 + 253) < v31 )
                {
                  v31 = *((_DWORD *)v56 + 253);
                }
                v70.m128i_i32[3] = v31;
                if ( v29 < v28 )
                {
                  v70.m128i_i32[0] = v29;
                  goto LABEL_90;
                }
                if ( v31 < v30 )
                {
                  v70.m128i_i32[1] = v31;
                }
                v42 = v70;
              }
              else
              {
                v39 = (__int64)*this + 1768;
                v40 = XDCOBJ::prgnEffRao(this);
                XCLIPOBJ::vSetup(v39, (__int64)v40, (__int64)&v70, v41);
                v70 = *(__m128i *)(v39 + 4);
                v42 = v70;
                v29 = _mm_cvtsi128_si32(_mm_srli_si128(v70, 8));
                v28 = _mm_cvtsi128_si32(v70);
              }
              if ( v28 != v29 && v42.m128i_i32[1] != _mm_srli_si128(v42, 8).m128i_i32[1] )
              {
                v43 = *this;
                v44 = *((_DWORD *)*this + 9);
                if ( (v44 & 0xE0) != 0 )
                {
                  v71 = v42;
                  v45 = *((_DWORD *)v43 + 10) & 1;
                  v46 = v28 - *((_DWORD *)v43 + 2 * v45 + 254);
                  v71.m128i_i32[0] = v46;
                  v47 = v42.m128i_i32[2] - *((_DWORD *)v43 + 2 * v45 + 254);
                  v48 = v42.m128i_i32[1] - *((_DWORD *)v43 + 2 * v45 + 255);
                  *(__int64 *)((char *)v71.m128i_i64 + 4) = __PAIR64__(v47, v48);
                  v71.m128i_i32[3] = v42.m128i_i32[3] - *((_DWORD *)v43 + 2 * v45 + 255);
                  if ( (v44 & 0x40) != 0 )
                  {
                    v49 = *((_DWORD *)v43 + 270);
                    if ( v49 == *((_DWORD *)v43 + 272) || *((_DWORD *)v43 + 271) == *((_DWORD *)v43 + 273) )
                    {
                      *(__m128i *)((char *)v43 + 1080) = v71;
                    }
                    else
                    {
                      if ( v46 < v49 )
                      {
                        *((_DWORD *)v43 + 270) = v46;
                        v47 = v71.m128i_i32[2];
                        v48 = v71.m128i_i32[1];
                      }
                      if ( v48 < *((_DWORD *)v43 + 271) )
                      {
                        *((_DWORD *)v43 + 271) = v48;
                        v47 = v71.m128i_i32[2];
                      }
                      if ( v47 > *((_DWORD *)v43 + 272) )
                      {
                        *((_DWORD *)v43 + 272) = v47;
                      }
                      if ( v71.m128i_i32[3] > *((_DWORD *)v43 + 273) )
                      {
                        *((_DWORD *)v43 + 273) = v71.m128i_i32[3];
                      }
                    }
                    v63 = *((_QWORD *)*this + 148);
                    if ( v63 )
                    {
                      v60 = 0LL;
                      RGNMEMOBJ::vInitialize((__int64)&v60, 112LL);
                      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v60);
                      v59 = 0LL;
                      RGNMEMOBJ::vInitialize((__int64)&v59, 112LL);
                      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v59);
                      if ( v60 )
                      {
                        if ( v59 )
                        {
                          RGNOBJ::vSet((__int64)&v59, (__int64)&v71);
                          LOBYTE(v58) = 14;
                          if ( (unsigned int)RGNOBJ::bMerge((__int64)&v60, (__int64)&v63, (__int64)&v59, v58) )
                          {
                            RGNOBJ::vSwap((__int64)&v63, (__int64)&v60);
                            *((_QWORD *)*this + 148) = v63;
                          }
                        }
                      }
                      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v59);
                      RGNOBJ::vDeleteRGNOBJ((__int64)&v59);
                      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v60);
                      RGNOBJ::vDeleteRGNOBJ((__int64)&v60);
                    }
                  }
                }
                ++*(_DWORD *)(v21 + 92);
                v50 = EngDrawStream;
                v51 = *(_QWORD *)(v21 + 48);
                if ( *(_QWORD *)(v51 + 3400) )
                {
                  v50 = *(__int64 (__fastcall **)(int, int, int, int, int, __int64, int, __int64, __int64))(v51 + 3400);
                }
                if ( (*((_DWORD *)*this + 9) & 0x200) == 0 || !v51 || (v52 = 1, (*(_DWORD *)(v51 + 40) & 0x20000) == 0) )
                {
                  v52 = 0;
                }
                if ( *(int *)(v21 + 112) >= 0 && (!v52 || *(_WORD *)(v21 + 100) != 3) )
                {
                  v50 = EngDrawStream;
                }
                v53 = v65;
                v54 = (__int64)v65 + 24;
                if ( !v65 )
                {
                  v54 = 0LL;
                }
                v71.m128i_i64[0] = 0LL;
                SURFREFVIEW::bMap((__int64)&v71, v54);
                if ( v71.m128i_i64[0] )
                {
                  v55 = (char *)v53 + 24;
                  if ( !v53 )
                  {
                    v55 = 0LL;
                  }
                  if ( (unsigned int)v50(
                                       v21 + 24,
                                       (int)v55,
                                       v39,
                                       (int)v68,
                                       (int)&v70,
                                       (__int64)&v61,
                                       v62,
                                       (__int64)v67,
                                       (__int64)v66) )
                  {
                    v10 = 1;
                  }
                }
                SURFREFVIEW::bUnMap((__int64)&v71);
                goto LABEL_66;
              }
LABEL_90:
              v10 = 1;
LABEL_66:
              EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v64);
              GrepReleaseLockValidate<1>();
              GreReleaseSemaphoreSharedInternal(v64);
              return v10;
            }
          }
        }
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v64);
    }
  }
  return v10;
}

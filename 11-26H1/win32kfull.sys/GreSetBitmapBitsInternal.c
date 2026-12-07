/*
 * XREFs of ?GreSetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_r@E@@PEAJ@Z
 * Callers:
 *     GreSetBitmapBits
 *     NtGdiSetBitmapBits
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreAcquireSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ?bDoGetSetBitmapBits@@YAHPEAU_SURFOBJ@@0H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngCopyBits
 */

__int64 __fastcall GreSetBitmapBitsInternal(Gre::Base *a1, __int64 a2, LONG *a3)
{
  ULONG v6; // edi
  ULONG cjBits; // r14d
  __int64 v8; // r13
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rsi
  LONG v14; // r15d
  void *v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // rcx
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  int v26; // eax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  __int64 v29; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  POINTL pptlSrc; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  char v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+64h] [rbp-9Ch]
  _OWORD v35[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h] BYREF
  char v38[8]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v39[2]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v40[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  _SURFOBJ v44; // [rsp+D0h] [rbp-30h] BYREF
  RECTL v45; // [rsp+120h] [rbp+20h] BYREF

  v6 = *(_DWORD *)(a2 + 8) - *(_DWORD *)(a2 + 16);
  if ( !v6 )
  {
    return 0LL;
  }
  cjBits = 0;
  v8 = *(_QWORD *)Gre::Base::Globals(a1);
  GreAcquireSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
    v8 + 624);
  memset(v35, 0, sizeof(v35));
  PushThreadGuardedObject(
    (__int64)v35,
    (__int64)v35,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v10 = Gre::Base::Globals(v9);
  LOBYTE(v11) = 5;
  v12 = HmgShareLock((__int64)v10, (__int64)a1, v11, 0LL);
  v36 = v12;
  v13 = v12;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  if ( v12 && (*(_DWORD *)(v12 + 112) & 0x4000000) != 0 )
  {
    v14 = *a3;
    *(&v44.cjBits + 1) = 0;
    v44.iBitmapFormat = 0;
    *(_OWORD *)&v44.dhsurf = 0LL;
    v44.dhpdev = *(DHPDEV *)(v12 + 40);
    v44.hdev = *(HDEV *)(v12 + 48);
    v44.sizlBitmap = *(SIZEL *)(v12 + 56);
    v15 = (void *)(*(_QWORD *)a2 + *(_QWORD *)(a2 + 16));
    v44.cjBits = v6;
    v44.pvBits = v15;
    v44.pvScan0 = 0LL;
    v44.lDelta = v14;
    v44.iUniq = 0;
    *(_DWORD *)&v44.iType = 0;
    pptlSrc = 0LL;
    *(_QWORD *)&v45.left = 0LL;
    v45.right = *(_DWORD *)(v13 + 56);
    v45.bottom = *(_DWORD *)(v13 + 60);
    v37 = *(_QWORD *)(v13 + 48);
    NEEDGRELOCK::vLock((__int64)v38, (__int64)&v37);
    v16 = 0LL;
    if ( v13 != -24 )
    {
      v17 = *(_DWORD *)(v13 + 112);
      if ( ((v17 & 0x4000) != 0 || v17 < 0) && (v17 & 0x200) == 0 )
      {
        v16 = v13;
        GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v13 + 48));
      }
    }
    v39[0] = 0LL;
    v18 = v36 + 24;
    if ( !v36 )
    {
      v18 = 0LL;
    }
    if ( !(unsigned int)SURFREFVIEW::bMap((__int64)v39, v18) )
    {
      goto LABEL_13;
    }
    v19 = v36;
    if ( *(_WORD *)(v36 + 100) == 3 )
    {
      v40[3] = 0;
      v43 = 0;
      v40[0] = *(_DWORD *)(v36 + 96);
      LODWORD(v30) = 0;
      v40[1] = *(_DWORD *)(v36 + 56);
      LODWORD(v29) = 1;
      v40[2] = *(_DWORD *)(v36 + 60);
      LODWORD(v28) = 0;
      v41 = 0LL;
      v42 = *(_DWORD *)(v36 + 112) & 0x40000;
      LODWORD(prclDest) = 0;
      if ( !(unsigned int)SURFMEM::bCreateDIB(
                            (__int64)&v32,
                            (__int64)v40,
                            0LL,
                            0LL,
                            (__int64)prclDest,
                            0LL,
                            0LL,
                            v28,
                            v29,
                            v30) )
      {
        goto LABEL_13;
      }
      v13 = v32;
      if ( !v14 )
      {
        v19 = v36;
LABEL_12:
        v20 = *(_QWORD *)(v19 + 48);
        ++*(_DWORD *)(v19 + 92);
        v21 = (v13 + 24) & -(__int64)(v13 != 0);
        bDoGetSetBitmapBits(v21, (__int64)&v44, 0);
        cjBits = v44.cjBits;
        v22 = v36;
        *a3 = v14 + v44.cjBits;
        if ( *(_WORD *)(v22 + 100) == 3 )
        {
          if ( (*(_DWORD *)(v22 + 112) & 0x400) != 0 )
          {
            v26 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, RECTL *, POINTL *))(v20 + 2832))(
                    (v22 + 24) & -(__int64)(v22 != 0),
                    v21,
                    0LL,
                    0LL,
                    &v45,
                    &pptlSrc);
          }
          else
          {
            v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, RECTL *, POINTL *))EngCopyBits)(
                    (v22 + 24) & -(__int64)(v22 != 0),
                    v21,
                    0LL,
                    0LL,
                    &v45,
                    &pptlSrc);
          }
          cjBits &= -(v26 != 0);
        }
        goto LABEL_13;
      }
      EngCopyBits(
        (SURFOBJ *)((v32 + 24) & -(__int64)(v32 != 0)),
        (SURFOBJ *)((v36 + 24) & -(__int64)(v36 != 0)),
        0LL,
        0LL,
        &v45,
        &pptlSrc);
      v19 = v36;
    }
    if ( v14 >= 0 )
    {
      goto LABEL_12;
    }
LABEL_13:
    SURFREFVIEW::bUnMap((__int64)v39);
    SURFREFVIEW::bUnMap((__int64)v39);
    if ( v16 )
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v16 + 48));
    }
    NEEDGRELOCK::vUnlock((__int64)v38);
    goto LABEL_16;
  }
  EngSetLastError(6u);
LABEL_16:
  SURFMEM::~SURFMEM((__int64)&v32);
  if ( v36 )
  {
    v24 = Gre::Base::Globals(v23);
    DEC_SHARE_REF_CNT((__int64)v24, v36);
  }
  PopThreadGuardedObject((__int64)v35);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v8 + 624);
  return cjBits;
}

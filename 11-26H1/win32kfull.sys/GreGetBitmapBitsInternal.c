/*
 * XREFs of ?GreGetBitmapBitsInternal@@YAJPEAUHBITMAP__@@AEAV?$umptr_w@E@@PEAJ@Z
 * Callers:
 *     GreGetBitmapBits
 *     NtGdiGetBitmapBits
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDoGetSetBitmapBits@@YAHPEAU_SURFOBJ@@0H@Z
 *     __security_check_cookie
 *     EngCopyBits
 */

__int64 __fastcall GreGetBitmapBitsInternal(Gre::Base *a1, __int64 a2, unsigned int *a3)
{
  ULONG cjBits; // edi
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  Gre::Base *v8; // rcx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rsi
  LONG v13; // edx
  LONG v14; // ecx
  HDEV v15; // rax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19; // r14d
  __int64 v20; // r9
  ULONG v21; // edx
  void *v22; // rcx
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  RECTL *prclDest; // [rsp+20h] [rbp-E0h]
  __int64 v27; // [rsp+38h] [rbp-C8h]
  __int64 v28; // [rsp+40h] [rbp-C0h]
  __int64 v29; // [rsp+48h] [rbp-B8h]
  POINTL pptlSrc; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+58h] [rbp-A8h] BYREF
  char v32; // [rsp+60h] [rbp-A0h]
  int v33; // [rsp+64h] [rbp-9Ch]
  _OWORD v34[2]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+90h] [rbp-70h] BYREF
  char v37[8]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v39[2]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v40[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+D0h] [rbp-30h]
  int v43; // [rsp+D4h] [rbp-2Ch]
  struct _SURFOBJ v44; // [rsp+E0h] [rbp-20h] BYREF
  RECTL v45; // [rsp+130h] [rbp+30h] BYREF

  cjBits = 0;
  v7 = Gre::Base::Globals(a1);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v38, v7);
  memset(v34, 0, sizeof(v34));
  PushThreadGuardedObject(
    (__int64)v34,
    (__int64)v34,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v9 = Gre::Base::Globals(v8);
  LOBYTE(v10) = 5;
  v11 = HmgShareLock((__int64)v9, (__int64)a1, v10, 0LL);
  v35 = v11;
  v12 = v11;
  if ( v11 && (*(_DWORD *)(v11 + 112) & 0x4000000) != 0 )
  {
    v31 = 0LL;
    v32 = 0;
    v33 = 0;
    v13 = *(_DWORD *)(v11 + 56);
    v14 = *(_DWORD *)(v11 + 60);
    cjBits = v14
           * (((unsigned int)(*(_DWORD *)&gaulConvert[2 * *(unsigned int *)(v11 + 96)] * v13 + 15) >> 3) & 0x1FFFFFFE);
    if ( !*(_QWORD *)a2 )
    {
LABEL_21:
      SURFMEM::~SURFMEM((__int64)&v31);
      goto LABEL_22;
    }
    *(_OWORD *)&v44.dhsurf = 0LL;
    v44.dhpdev = *(DHPDEV *)(v11 + 40);
    v15 = *(HDEV *)(v11 + 48);
    v44.sizlBitmap.cx = v13;
    v44.sizlBitmap.cy = v14;
    v45.right = v13;
    v45.bottom = v14;
    v44.hdev = v15;
    memset(&v44.cjBits, 0, 40);
    pptlSrc = 0LL;
    *(_QWORD *)&v45.left = 0LL;
    v36 = *(_QWORD *)(v12 + 48);
    NEEDGRELOCK::vLock((__int64)v37, (__int64)&v36);
    v16 = 0LL;
    if ( v12 != -24 )
    {
      v17 = *(_DWORD *)(v12 + 112);
      if ( ((v17 & 0x4000) != 0 || v17 < 0) && (v17 & 0x200) == 0 )
      {
        v16 = v12;
        GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v12 + 48));
      }
    }
    v39[0] = 0LL;
    v18 = v35 + 24;
    if ( !v35 )
    {
      v18 = 0LL;
    }
    if ( (unsigned int)SURFREFVIEW::bMap((__int64)v39, v18) )
    {
      if ( *(_WORD *)(v35 + 100) == 3 )
      {
        v40[3] = 0;
        v43 = 0;
        v40[0] = *(_DWORD *)(v35 + 96);
        LODWORD(v29) = 0;
        v40[1] = *(_DWORD *)(v35 + 56);
        LODWORD(v28) = 1;
        v40[2] = *(_DWORD *)(v35 + 60);
        LODWORD(v27) = 0;
        v41 = 0LL;
        v42 = *(_DWORD *)(v35 + 112) & 0x40000;
        LODWORD(prclDest) = 0;
        if ( !(unsigned int)SURFMEM::bCreateDIB(
                              (__int64)&v31,
                              (__int64)v40,
                              0LL,
                              0LL,
                              (__int64)prclDest,
                              0LL,
                              0LL,
                              v27,
                              v28,
                              v29) )
        {
          goto LABEL_28;
        }
        v12 = v31;
        EngCopyBits(
          (SURFOBJ *)((v31 + 24) & -(__int64)(v31 != 0)),
          (SURFOBJ *)((v35 + 24) & -(__int64)(v35 != 0)),
          0LL,
          0LL,
          &v45,
          &pptlSrc);
      }
      if ( cjBits )
      {
        v19 = *a3;
        if ( (*a3 & 0x80000000) == 0 && v19 < cjBits )
        {
          v20 = *(_QWORD *)(a2 + 16);
          v21 = cjBits - v19;
          if ( *(_DWORD *)(a2 + 8) - (_DWORD)v20 + v19 <= cjBits )
          {
            v21 = *(_DWORD *)(a2 + 8) - v20;
          }
          if ( v21 )
          {
            v22 = (void *)(v20 + *(_QWORD *)a2);
            v44.cjBits = v21;
            v44.pvBits = v22;
            v44.lDelta = v19;
            bDoGetSetBitmapBits((__int64)&v44, (v12 + 24) & -(__int64)(v12 != 0), 1);
            cjBits = v44.cjBits;
            *a3 = v19 + v44.cjBits;
            goto LABEL_18;
          }
        }
LABEL_28:
        cjBits = 0;
      }
    }
LABEL_18:
    SURFREFVIEW::bUnMap((__int64)v39);
    SURFREFVIEW::bUnMap((__int64)v39);
    if ( v16 )
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v16 + 48));
    }
    NEEDGRELOCK::vUnlock((__int64)v37);
    goto LABEL_21;
  }
  EngSetLastError(6u);
LABEL_22:
  if ( v35 )
  {
    v24 = Gre::Base::Globals(v23);
    DEC_SHARE_REF_CNT((__int64)v24, v35);
  }
  PopThreadGuardedObject((__int64)v34);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v38);
  return cjBits;
}

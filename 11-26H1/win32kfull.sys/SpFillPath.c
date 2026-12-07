/*
 * XREFs of ?SpFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0PATHSTACKOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ??1PRECOMPUTE@@QEAA@XZ
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bEnum@ENUMUNDERLAYS@@QEAAHPEAPEAU_SURFOBJ@@PEAU_POINTL@@PEAPEAU_CLIPOBJ@@@Z
 *     ?bPreComputedFill@EPATHOBJ@@QEBAHXZ
 *     ?bRedirectionBitmap@SURFACE@@QEAAHXZ
 *     ?bRender@NEEDDDILOCK@@QEAAHPEAPEAU_CLIPOBJ@@@Z
 *     ?CLIPOBJ_vOffset@@YAXPEAU_CLIPOBJ@@JJ@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?PATHOBJ_vOffset@@YAXPEAU_PATHOBJ@@JJ@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     __security_check_cookie
 *     OffFillPath
 */

__int64 __fastcall SpFillPath(
        struct _SURFOBJ *a1,
        struct _PATHOBJ *this,
        struct _CLIPOBJ *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6,
        unsigned int a7)
{
  int v7; // r12d
  unsigned int v9; // r13d
  struct _PATHOBJ *v10; // rdi
  struct _SURFOBJ *v11; // r14
  PVOID *p_pvScan0; // r15
  LONG x; // ebx
  LONG y; // edi
  int v15; // edi
  int v16; // ebx
  PVOID *v17; // rbx
  int hsurf; // eax
  __int64 v19; // rcx
  CLIPOBJ *v20; // r15
  BOOL (__stdcall *v21)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG); // rcx
  int v22; // eax
  struct _CLIPOBJ *v24; // [rsp+50h] [rbp-B0h] BYREF
  struct _POINTL v25; // [rsp+58h] [rbp-A8h] BYREF
  struct _SURFOBJ *v26; // [rsp+60h] [rbp-A0h] BYREF
  PVOID *v27; // [rsp+68h] [rbp-98h] BYREF
  struct _PATHOBJ *v28; // [rsp+70h] [rbp-90h]
  POINTL *v29; // [rsp+78h] [rbp-88h]
  BRUSHOBJ *v30; // [rsp+80h] [rbp-80h]
  struct _PATHOBJ *v31; // [rsp+88h] [rbp-78h]
  _OWORD v32[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-50h]
  struct _PATHOBJ v34; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v35; // [rsp+C8h] [rbp-38h]
  _BYTE v36[72]; // [rsp+380h] [rbp+280h] BYREF
  int v37; // [rsp+3C8h] [rbp+2C8h]

  v7 = 0;
  v30 = a4;
  v26 = a1;
  v24 = a3;
  v29 = a5;
  v9 = 1;
  v25 = 0LL;
  ENUMUNDERLAYS::ENUMUNDERLAYS((ENUMUNDERLAYS *)v36, a1, a3, &a3->rclBounds);
  while ( (unsigned int)ENUMUNDERLAYS::bEnum((ENUMUNDERLAYS *)v36, &v26, &v25, &v24) )
  {
    v10 = 0LL;
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)&v34);
    v11 = v26;
    v33 = 0LL;
    memset(v32, 0, sizeof(v32));
    p_pvScan0 = &v26[-1].pvScan0;
    if ( v37 == 1
      && (unsigned int)EPATHOBJ::bPreComputedFill((EPATHOBJ *)this)
      && !(unsigned int)SURFACE::bRedirectionBitmap((SURFACE *)p_pvScan0) )
    {
      if ( !v35 )
      {
        goto LABEL_43;
      }
      if ( !(unsigned int)EPATHOBJ::bClone((__int64)&v34, (__int64)this) )
      {
        goto LABEL_43;
      }
      x = v25.x;
      y = v25.y;
      CLIPOBJ_vOffset(v24, v25.x, v25.y);
      PATHOBJ_vOffset(&v34, x, y);
      PRECOMPUTE::vInit(
        (__int64 *)v32,
        (SURFACE *)p_pvScan0,
        (__int64)v11->hdev,
        (struct EPATHOBJ *)&v34,
        (__int64)v24,
        0LL,
        0LL,
        a6,
        a7,
        1);
      v15 = -y;
      v16 = -x;
      CLIPOBJ_vOffset(v24, v16, v15);
      PATHOBJ_vOffset(&v34, v16, v15);
      if ( !v33 )
      {
        goto LABEL_43;
      }
      v10 = this;
      this = &v34;
    }
    v31 = this;
    v28 = this;
    PATHOBJ_vEnumStart(this);
    v17 = 0LL;
    v27 = 0LL;
    if ( v11 )
    {
      hsurf = (int)v11[1].hsurf;
      if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
      {
        v19 = (__int64)p_pvScan0[6];
        v17 = p_pvScan0;
        v27 = p_pvScan0;
        GreAcquireSemaphore<8,PDEVOBJ>(v19);
      }
    }
    if ( NEEDDDILOCK::bRender((NEEDDDILOCK *)&v27, &v24) )
    {
      v20 = v24;
      if ( v11->iType != 1 )
      {
        goto LABEL_32;
      }
      if ( bAllowShareAccess(v11)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
        && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 0x40) != 0 )
      {
        v21 = *(BOOL (__stdcall **)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))(*((_QWORD *)GreGetCurrentThread() + 34) + 56LL);
LABEL_35:
        v22 = OffFillPath(
                (__int64 (__fastcall *)(SURFOBJ *, struct _PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))v21,
                (int *)&v25,
                v11,
                this,
                v20,
                v30,
                v29,
                a6,
                a7);
        if ( (v7 & 1) != 0 )
        {
          v7 &= ~1u;
        }
        this = v10;
        if ( !v22 )
        {
          v9 = -1;
        }
        if ( !v10 )
        {
          this = v31;
        }
        goto LABEL_41;
      }
      if ( v11->iType != 1
        || !bAllowShareAccess(v11)
        || !GreGetCurrentThread()
        || !*((_QWORD *)GreGetCurrentThread() + 34)
        || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86) )
      {
LABEL_32:
        if ( ((__int64)v11[1].hsurf & 0x40) != 0 )
        {
          v7 |= 1u;
          v21 = (BOOL (__stdcall *)(SURFOBJ *, PATHOBJ *, CLIPOBJ *, BRUSHOBJ *, POINTL *, MIX, FLONG))*((_QWORD *)v11->hdev + 162);
          goto LABEL_35;
        }
      }
      v21 = EngFillPath;
      goto LABEL_35;
    }
    this = v10;
    if ( !v10 )
    {
      this = v28;
    }
LABEL_41:
    if ( v17 )
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v17[6]);
    }
LABEL_43:
    PRECOMPUTE::~PRECOMPUTE((PRECOMPUTE *)v32);
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)&v34);
  }
  return v9;
}

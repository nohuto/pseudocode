/*
 * XREFs of ?vSpReadFromScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callers:
 *     ?vSpBigUnderlayCopy@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 *     vSpUnTearDownSprites
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1ECLIPOBJTMPIFNEEDED@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bConcurrent@@YAHPEAU_SPRITESTATE@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?OffCopyBitsInternal@@YAHP6AHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z40401234@Z
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vSetup@ECLIPOBJTMPIFNEEDED@@QEAAXHPEAVREGION@@AEAVERECTL@@H@Z
 *     __security_check_cookie
 */

void __fastcall vSpReadFromScreen(struct _SPRITESTATE *a1, struct _POINTL *a2, struct _SURFOBJ *a3, struct _RECTL *a4)
{
  struct REGION *v4; // rbx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rbx
  int v11; // eax
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  char *p_hdev; // r14
  __int64 v15; // rsi
  struct Gre::Base::SESSION_GLOBALS *v16; // rax
  bool v17; // zf
  __int64 v18; // r12
  __int64 v19; // rdx
  int (*v20)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *); // rsi
  HDEV hdev; // rax
  struct _XLATEOBJ *v22; // [rsp+60h] [rbp-A0h] BYREF
  struct _XLATEOBJ *v23; // [rsp+68h] [rbp-98h]
  struct _CLIPOBJ *v24; // [rsp+70h] [rbp-90h]
  struct _POINTL *v25; // [rsp+78h] [rbp-88h]
  __int64 v26; // [rsp+80h] [rbp-80h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v27; // [rsp+88h] [rbp-78h]
  struct _RECTL *v28; // [rsp+90h] [rbp-70h]
  struct _POINTL *v29; // [rsp+98h] [rbp-68h]
  _BYTE v30[32]; // [rsp+A0h] [rbp-60h] BYREF
  struct _SURFOBJ *v31; // [rsp+C0h] [rbp-40h]
  _BYTE v32[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v33[52]; // [rsp+D4h] [rbp-2Ch] BYREF
  __int64 v34; // [rsp+108h] [rbp+8h]
  __int64 v35; // [rsp+120h] [rbp+20h]
  int v36; // [rsp+128h] [rbp+28h]
  int v37; // [rsp+150h] [rbp+50h]
  __int64 v38; // [rsp+160h] [rbp+60h]
  int v39; // [rsp+168h] [rbp+68h]

  v4 = (struct REGION *)*((_QWORD *)a1 + 130);
  v28 = a4;
  v29 = a2;
  v35 = 0LL;
  v36 = 0;
  v37 = 1;
  v38 = 0LL;
  v34 = 0LL;
  v39 = 0;
  v24 = 0LL;
  if ( v4 )
  {
    v8 = bConcurrent(a1);
    ECLIPOBJTMPIFNEEDED::vSetup((ECLIPOBJTMPIFNEEDED *)v32, v8, v4, (struct ERECTL *)a4, 0);
    if ( ERECTL::bEmpty((ERECTL *)v33) )
    {
      goto LABEL_63;
    }
    v24 = (struct _CLIPOBJ *)v32;
  }
  v9 = *((_QWORD *)a1 + 4);
  v10 = 0LL;
  if ( v9 )
  {
    v11 = *(_DWORD *)(v9 + 88);
    if ( ((v11 & 0x4000) != 0 || v11 < 0) && (v11 & 0x200) == 0 )
    {
      v10 = v9 - 24;
      GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v9 + 24));
    }
  }
  p_pvScan0 = 0LL;
  if ( a3 )
  {
    hsurf = (int)a3[1].hsurf;
    if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
    {
      p_pvScan0 = &a3[-1].pvScan0;
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)a3->hdev);
    }
  }
  p_hdev = (char *)*((_QWORD *)a1 + 4);
  v23 = 0LL;
  v22 = 0LL;
  v26 = 0LL;
  v25 = (struct _POINTL *)&v26;
  if ( ((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) == 0 )
  {
    goto LABEL_59;
  }
  v15 = *(_QWORD *)(((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) + 0x30);
  v16 = Gre::Base::Globals((Gre::Base *)(p_hdev - 24));
  v17 = (*(_DWORD *)(((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) + 0x70) & 0x80000) == 0;
  v27 = v16;
  if ( v17 || (v18 = *(_QWORD *)(v15 + 24), v15 == v18) )
  {
    if ( !_bittest((const signed __int32 *)&a3[1].hsurf, 0xAu) && *((_QWORD *)p_hdev + 3) )
    {
      if ( *((_WORD *)p_hdev + 38) != 1 )
      {
LABEL_38:
        if ( _bittest((const signed __int32 *)p_hdev + 22, 0xAu) )
        {
          hdev = (HDEV)*((_QWORD *)p_hdev + 3);
LABEL_56:
          v20 = (int (*)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))*((_QWORD *)hdev + 165);
          goto LABEL_58;
        }
        goto LABEL_57;
      }
      if ( !bAllowShareAccess((struct _SURFOBJ *)p_hdev)
        || !GreGetCurrentThread()
        || !*((_QWORD *)GreGetCurrentThread() + 34)
        || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86)
        || !_bittest((const signed __int32 *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL), 0xAu) )
      {
        if ( *((_WORD *)p_hdev + 38) == 1
          && bAllowShareAccess((struct _SURFOBJ *)p_hdev)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
        {
          goto LABEL_57;
        }
        goto LABEL_38;
      }
LABEL_47:
      v20 = *(int (**)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))(*((_QWORD *)GreGetCurrentThread() + 34) + 80LL);
LABEL_58:
      OffCopyBitsInternal(v20, v29, a3, v25, (struct _SURFOBJ *)p_hdev, v24, v23, v28, (struct _POINTL *)v28);
      goto LABEL_59;
    }
    if ( a3->iType == 1 )
    {
      if ( bAllowShareAccess(a3)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
        && _bittest((const signed __int32 *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL), 0xAu) )
      {
        goto LABEL_47;
      }
      if ( a3->iType == 1
        && bAllowShareAccess(a3)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
      {
        goto LABEL_57;
      }
    }
    if ( _bittest((const signed __int32 *)&a3[1].hsurf, 0xAu) )
    {
      hdev = a3->hdev;
      goto LABEL_56;
    }
LABEL_57:
    v20 = EngCopyBits;
    goto LABEL_58;
  }
  v19 = *(_QWORD *)(((unsigned __int64)(p_hdev - 24) & -(__int64)(p_hdev != 0LL)) + 0x90);
  v25 = (struct _POINTL *)(v15 + 2576);
  SURFREF::SURFREF((SURFREF *)v30, v19, v16);
  if ( v31
    && (unsigned int)EXLATEOBJ::bInitXlateObj(
                       (Gre::Base *)&v22,
                       0LL,
                       0,
                       *(_QWORD *)(v18 + 1792),
                       *(_QWORD *)(v15 + 1792),
                       *((_QWORD *)v27 + 484),
                       *((Gre::Base **)v27 + 484),
                       0,
                       0,
                       0,
                       0x2000) )
  {
    p_hdev = (char *)v31;
    v23 = v22;
    if ( v31 )
    {
      p_hdev = (char *)&v31->hdev;
    }
    v20 = *(int (**)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, struct _RECTL *, struct _POINTL *))(v18 + 2832);
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v30);
    goto LABEL_58;
  }
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v30);
LABEL_59:
  EXLATEOBJ::vAltUnlock((Gre::Base **)&v22);
  if ( p_pvScan0 )
  {
    GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
  }
  if ( v10 )
  {
    GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v10 + 48));
  }
LABEL_63:
  ECLIPOBJTMPIFNEEDED::~ECLIPOBJTMPIFNEEDED((ECLIPOBJTMPIFNEEDED *)v32);
}

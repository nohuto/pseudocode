/*
 * XREFs of ?vSpDrawCursor@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@1@Z
 * Callers:
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?bInitXlateObj@EXLATEOBJ@@QEAAHPEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     OffBitBlt
 */

void __fastcall vSpDrawCursor(
        struct SPRITE *a1,
        struct _POINTL *a2,
        struct _SURFOBJ *a3,
        struct _RECTL *a4,
        struct _POINTL *a5)
{
  __int64 v8; // rbx
  struct Gre::Base::SESSION_GLOBALS *v9; // rax
  PVOID *p_pvScan0; // rdi
  int hsurf; // eax
  __int64 v12; // rcx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // r14
  BOOL (__stdcall *v16)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  struct _POINTL *v17; // r12
  Gre::Base *v18; // r13
  __int64 v19; // r14
  struct _POINTL *v20; // r15
  __int64 v21; // rbx
  int v22; // eax
  BOOL (__stdcall *v23)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4); // rcx
  struct _RECTL *v24; // [rsp+48h] [rbp-31h]
  Gre::Base *v25; // [rsp+78h] [rbp-1h] BYREF
  struct _POINTL v26[9]; // [rsp+80h] [rbp+7h] BYREF
  struct _POINTL v27; // [rsp+D8h] [rbp+5Fh] BYREF
  struct _POINTL *v28; // [rsp+E0h] [rbp+67h]
  struct _RECTL *v29; // [rsp+F0h] [rbp+77h]

  v29 = a4;
  v28 = a2;
  v27 = 0LL;
  if ( *((_QWORD *)a1 + 15) )
  {
    v8 = *((_QWORD *)a1 + 2);
    v25 = 0LL;
    v9 = Gre::Base::Globals(a1);
    if ( !(unsigned int)EXLATEOBJ::bInitXlateObj(
                          (Gre::Base *)&v25,
                          0LL,
                          0,
                          *((_QWORD *)v9 + 488),
                          *(_QWORD *)(*(_QWORD *)(v8 + 32) + 104LL),
                          *((_QWORD *)v9 + 484),
                          *((Gre::Base **)v9 + 484),
                          0,
                          0xFFFFFF,
                          0,
                          0) )
    {
LABEL_61:
      EXLATEOBJ::vAltUnlock(&v25);
      return;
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
    v12 = *((_QWORD *)a1 + 15);
    v13 = 0LL;
    v26[0] = 0LL;
    if ( v12 )
    {
      v14 = *(_DWORD *)(v12 + 88);
      if ( ((v14 & 0x4000) != 0 || v14 < 0) && (v14 & 0x200) == 0 )
      {
        v13 = v12 - 24;
        GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v12 + 24));
      }
    }
    v15 = *((_QWORD *)a1 + 15);
    if ( a3->iType == 1 )
    {
      if ( bAllowShareAccess(a3)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
        && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
      {
        v16 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
        goto LABEL_30;
      }
      if ( a3->iType == 1
        && bAllowShareAccess(a3)
        && GreGetCurrentThread()
        && *((_QWORD *)GreGetCurrentThread() + 34)
        && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86)) )
      {
        goto LABEL_29;
      }
    }
    if ( ((__int64)a3[1].hsurf & 1) == 0 )
    {
LABEL_29:
      v16 = EngBitBlt;
    }
    else
    {
      v16 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a3->hdev + 164);
    }
LABEL_30:
    v17 = a5;
    v24 = a4;
    v18 = v25;
    OffBitBlt(
      (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int))v16,
      v28,
      (__int64)a3,
      v26,
      v15,
      0LL,
      0LL,
      (__int64)v25,
      v24,
      a5,
      0LL,
      0LL,
      0LL,
      34952);
    if ( v13 )
    {
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v13 + 48));
    }
    v19 = *((_QWORD *)a1 + 16);
    v27.x = v17->x;
    if ( v19 )
    {
      v20 = (struct _POINTL *)((char *)a1 + 136);
      v27.y = v17->y;
      v18 = 0LL;
      v21 = 0LL;
    }
    else
    {
      v19 = *((_QWORD *)a1 + 15);
      v20 = v26;
      v27.y = v17->y + (*(int *)(v19 + 36) >> 1);
      v21 = 0LL;
      if ( !v19 )
      {
LABEL_40:
        if ( a3->iType != 1 )
        {
          goto LABEL_54;
        }
        if ( bAllowShareAccess(a3)
          && GreGetCurrentThread()
          && *((_QWORD *)GreGetCurrentThread() + 34)
          && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
          && (*(_DWORD *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL) & 1) != 0 )
        {
          v23 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))(*((_QWORD *)GreGetCurrentThread() + 34) + 72LL);
LABEL_57:
          OffBitBlt(
            (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _DWORD *, __int64 *, __int64, __int64, __int64 *, int))v23,
            v28,
            (__int64)a3,
            v20,
            v19,
            0LL,
            0LL,
            (__int64)v18,
            v29,
            &v27,
            0LL,
            0LL,
            0LL,
            26214);
          if ( v21 )
          {
            GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v21 + 48));
          }
          if ( p_pvScan0 )
          {
            GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
          }
          goto LABEL_61;
        }
        if ( a3->iType != 1
          || !bAllowShareAccess(a3)
          || !GreGetCurrentThread()
          || !*((_QWORD *)GreGetCurrentThread() + 34)
          || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86) )
        {
LABEL_54:
          if ( ((__int64)a3[1].hsurf & 1) != 0 )
          {
            v23 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *, POINTL *, BRUSHOBJ *, POINTL *, ROP4))*((_QWORD *)a3->hdev + 164);
            goto LABEL_57;
          }
        }
        v23 = EngBitBlt;
        goto LABEL_57;
      }
    }
    v22 = *(_DWORD *)(v19 + 88);
    if ( ((v22 & 0x4000) != 0 || v22 < 0) && (v22 & 0x200) == 0 )
    {
      v21 = v19 - 24;
      GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v19 + 24));
    }
    goto LABEL_40;
  }
}

/*
 * XREFs of ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 * Callers:
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpRemoveAllSpriteOverlapPresents@@YAXPEAUHDEV__@@@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0ENUMAREAS@@QEAA@PEAU_SPRITESTATE@@PEAU_RECTL@@K1@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1ENUMAREAS@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?bEnumLayers@ENUMAREAS@@QEAAHPEAPEAVSPRITE@@@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     __security_check_cookie
 */

void __fastcall vSpUpdateLockedScreenAreas(
        struct _SPRITESTATE *a1,
        struct _POINTL *a2,
        struct _RECTL *a3,
        struct _CLIPOBJ *a4,
        int a5)
{
  struct _CLIPOBJ *v6; // rdi
  __int64 v8; // r13
  char *v9; // rsi
  int v10; // eax
  __int64 v11; // r9
  struct SPRITE *v12; // r15
  int v13; // ebx
  LONG *p_top; // rdx
  struct _SURFOBJ **v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // eax
  __int64 v22; // rcx
  struct _SURFOBJ **v23; // rsi
  int v24; // eax
  struct _SURFOBJ *v25; // rcx
  PVOID *p_pvScan0; // rbx
  int hsurf; // eax
  __int64 v28; // [rsp+40h] [rbp-C0h] BYREF
  struct SPRITE *v29; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B0h] BYREF
  int v31; // [rsp+58h] [rbp-A8h]
  struct _POINTL *v32; // [rsp+60h] [rbp-A0h]
  __int64 v33; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+70h] [rbp-90h] BYREF
  struct _CLIPOBJ *v35; // [rsp+78h] [rbp-88h]
  _BYTE v36[96]; // [rsp+80h] [rbp-80h] BYREF
  struct _SPRITESTATE *v37[24]; // [rsp+E0h] [rbp-20h] BYREF
  struct _RECTL v38; // [rsp+1A0h] [rbp+A0h] BYREF
  struct _RECTL v39; // [rsp+1B0h] [rbp+B0h] BYREF
  struct _CLIPOBJ v40; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v41; // [rsp+1F8h] [rbp+F8h]
  __int64 v42; // [rsp+210h] [rbp+110h]
  int v43; // [rsp+218h] [rbp+118h]
  int v44; // [rsp+240h] [rbp+140h]
  __int64 v45; // [rsp+250h] [rbp+150h]

  v35 = a4;
  v29 = 0LL;
  v42 = 0LL;
  v43 = 0;
  v45 = 0LL;
  v38 = 0LL;
  v41 = 0LL;
  v6 = a4;
  v39 = 0LL;
  v32 = a2;
  v44 = 1;
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v28);
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
  v33 = *(_QWORD *)a1;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v37, (struct PDEVOBJ *)&v33);
  v8 = 0LL;
  if ( v28 )
  {
    if ( v30 )
    {
      v9 = (char *)a1 + 40;
      if ( (unsigned int)bIntersect((__int64)a3, (__int64)a1 + 40, (__int64)&v39) )
      {
        ENUMAREAS::ENUMAREAS((ENUMAREAS *)v36, a1, &v39, 0, 0LL);
        do
        {
          v10 = ENUMAREAS::bEnum((ENUMAREAS *)v36, &v29, &v38);
          v12 = v29;
          v13 = v10;
          v31 = v10;
          if ( v29 )
          {
            if ( !v8 )
            {
              if ( !v6 || (p_top = &v6[2].rclBounds.top, !v6->iDComplexity) )
              {
                RGNOBJ::vSet((__int64)&v30, (__int64)v9);
                p_top = (LONG *)&v30;
              }
              LOBYTE(v11) = 4;
              v34 = *((_QWORD *)a1 + 130);
              if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v28, (__int64)p_top, (__int64)&v34, v11) )
              {
                RGNOBJ::vSet((__int64)&v28);
              }
              v8 = v28;
            }
            XCLIPOBJ::vSetup((__int64)&v40, v8, (__int64)&v38, 0LL);
            if ( !ERECTL::bEmpty((ERECTL *)&v40.rclBounds) )
            {
              v15 = (struct _SURFOBJ **)((char *)a1 + 32);
              while ( 1 )
              {
                v16 = 0LL;
                if ( !a5 )
                {
                  break;
                }
                v17 = *((_QWORD *)a1 + 4);
                if ( v17 )
                {
                  v18 = *(_DWORD *)(v17 + 88);
                  if ( ((v18 & 0x4000) != 0 || v18 < 0) && (v18 & 0x200) == 0 )
                  {
                    v16 = v17 - 24;
                    GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v17 + 24));
                  }
                }
                v19 = *((_QWORD *)v12 + 20);
                v20 = 0LL;
                if ( v19 )
                {
                  v21 = *(_DWORD *)(v19 + 88);
                  if ( ((v21 & 0x4000) != 0 || v21 < 0) && (v21 & 0x200) == 0 )
                  {
                    v20 = v19 - 24;
                    GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v19 + 24));
                  }
                }
                INVOKEOFFCOPYBITS(
                  (struct _POINTL *)v12 + 21,
                  *((struct _SURFOBJ **)v12 + 20),
                  v32,
                  *((struct _SURFOBJ **)a1 + 4),
                  &v40,
                  0LL,
                  &v38,
                  (struct _POINTL *)&v38);
                if ( v20 )
                {
                  GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v20 + 48));
                }
                if ( v16 )
                {
                  GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v16 + 48));
                }
                v15 = (struct _SURFOBJ **)((char *)a1 + 32);
                if ( !(unsigned int)ENUMAREAS::bEnumLayers((ENUMAREAS *)v36, &v29) )
                {
                  goto LABEL_48;
                }
                v12 = v29;
              }
              v22 = *((_QWORD *)v12 + 20);
              v23 = (struct _SURFOBJ **)((char *)a1 + 32);
              if ( v22 )
              {
                v24 = *(_DWORD *)(v22 + 88);
                if ( (v24 & 0x4000) != 0 || (v23 = v15, v24 < 0) )
                {
                  v23 = (struct _SURFOBJ **)((char *)a1 + 32);
                  if ( (v24 & 0x200) == 0 )
                  {
                    v16 = v22 - 24;
                    GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v22 + 24));
                  }
                }
              }
              v25 = *v23;
              p_pvScan0 = 0LL;
              if ( *v23 )
              {
                hsurf = (int)v25[1].hsurf;
                if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
                {
                  p_pvScan0 = &v25[-1].pvScan0;
                  GreAcquireSemaphore<8,PDEVOBJ>((__int64)v25->hdev);
                }
              }
              INVOKEOFFCOPYBITS(
                v32,
                *v23,
                (struct _POINTL *)v12 + 21,
                *((struct _SURFOBJ **)v12 + 20),
                &v40,
                0LL,
                &v38,
                (struct _POINTL *)&v38);
              if ( p_pvScan0 )
              {
                GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
              }
              if ( v16 )
              {
                GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v16 + 48));
              }
              v9 = (char *)a1 + 40;
LABEL_48:
              v6 = v35;
              v13 = v31;
            }
          }
        }
        while ( v13 );
        ENUMAREAS::~ENUMAREAS((ENUMAREAS *)v36);
      }
    }
  }
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v37);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v28);
}

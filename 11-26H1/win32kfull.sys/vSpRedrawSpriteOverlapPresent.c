/*
 * XREFs of ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     GreRedrawSpriteOverlapPresent
 * Callees:
 *     ??$GreReleaseSemaphoreExclusive@$08PEAUHSEMAPHORE__@@@@YAXPEAUHSEMAPHORE__@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0SPRITEDDIACCESS@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1SPRITEDDIACCESS@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?vLock@PIDLOCKSPRITEAREA@@QEAAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vUnlock@PIDLOCKSPRITEAREA@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall vSpRedrawSpriteOverlapPresent(HDEV a1)
{
  HDEV v1; // rbx
  __int64 v2; // rdx
  unsigned int v3; // r14d
  __int64 v4; // rdi
  int v5; // esi
  int v6; // eax
  int v7; // edx
  int v8; // edi
  int v9; // r15d
  int v10; // eax
  int v11; // eax
  unsigned int i; // edx
  __int64 v13; // r15
  __int64 v14; // r9
  int v15; // edi
  struct _RECTL v16; // xmm0
  unsigned int j; // esi
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  HDEV v21; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct _SPRITESTATE *v23[24]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v24[4]; // [rsp+138h] [rbp+30h] BYREF
  char v25[16]; // [rsp+13Ch] [rbp+34h] BYREF
  char v26; // [rsp+14Ch] [rbp+44h]
  __int64 v27; // [rsp+170h] [rbp+68h]
  __int64 v28; // [rsp+188h] [rbp+80h]
  int v29; // [rsp+190h] [rbp+88h]
  int v30; // [rsp+1B8h] [rbp+B0h]
  __int64 v31; // [rsp+1C8h] [rbp+C0h]
  _BYTE v32[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  char v33[16]; // [rsp+1DCh] [rbp+D4h] BYREF
  char v34; // [rsp+1ECh] [rbp+E4h]
  __int64 v35; // [rsp+210h] [rbp+108h]
  __int64 v36; // [rsp+228h] [rbp+120h]
  int v37; // [rsp+230h] [rbp+128h]
  int v38; // [rsp+258h] [rbp+150h]
  __int64 v39; // [rsp+268h] [rbp+160h]
  int v40; // [rsp+278h] [rbp+170h] BYREF
  struct _RECTL v41; // [rsp+27Ch] [rbp+174h] BYREF
  char v42; // [rsp+28Ch] [rbp+184h]
  __int64 v43; // [rsp+2B0h] [rbp+1A8h]
  __int64 v44; // [rsp+2C8h] [rbp+1C0h]
  int v45; // [rsp+2D0h] [rbp+1C8h]
  int v46; // [rsp+2F8h] [rbp+1F0h]
  __int64 v47; // [rsp+308h] [rbp+200h]
  unsigned int v48; // [rsp+3C8h] [rbp+2C0h] BYREF
  struct _RECTL v49[20]; // [rsp+3CCh] [rbp+2C4h] BYREF

  v21 = a1;
  v1 = a1 + 20;
  SPRITEDDIACCESS::SPRITEDDIACCESS((SPRITEDDIACCESS *)v23, (struct PDEVOBJ *)&v21);
  SPRITERANGELOCK::vLockExclusive((SPRITERANGELOCK *)(v1 + 30));
  v2 = *((_QWORD *)v1 + 131);
  v3 = 0;
  if ( v2 )
  {
    v4 = *((_QWORD *)v1 + 132);
    if ( v4 )
    {
      v5 = 1;
      v28 = 0LL;
      v29 = 0;
      v30 = 1;
      v31 = 0LL;
      v27 = 0LL;
      v36 = 0LL;
      v37 = 0;
      v38 = 1;
      v39 = 0LL;
      v35 = 0LL;
      XCLIPOBJ::vSetup((__int64)v24, v2, (__int64)(v1 + 10), 0LL);
      XCLIPOBJ::vSetup((__int64)v32, v4, (__int64)(v1 + 10), 0LL);
      ERECTL::bEmpty((ERECTL *)v33);
      v6 = ERECTL::bEmpty((ERECTL *)v25);
      if ( v7 == v6 )
      {
        if ( !v26 && !v34 )
        {
LABEL_25:
          v18 = *((_QWORD *)v1 + 132);
          RGNOBJ::vDeleteRGNOBJ((__int64)&v18);
          *((_QWORD *)v1 + 132) = 0LL;
          goto LABEL_2;
        }
        if ( v26 == v34 )
        {
          memset_0(v49, 0, sizeof(v49));
          memset_0(&v41, 0, 0x140uLL);
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v24, 0, 0, 4u, 0x64u);
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)v32, 0, 0, 4u, 0x64u);
          v8 = 1;
          while ( 1 )
          {
            v9 = 0;
            v48 = 0;
            v40 = 0;
            if ( v5 )
            {
              v10 = XCLIPOBJ::bEnum((XCLIPOBJ *)v24, 0x144u, (char *)&v48, 0LL);
              v3 = v48;
              v5 = v10;
            }
            if ( v8 )
            {
              v11 = XCLIPOBJ::bEnum((XCLIPOBJ *)v32, 0x144u, (char *)&v40, 0LL);
              v9 = v40;
              v8 = v11;
            }
            if ( v3 != v9 )
            {
              break;
            }
            for ( i = 0; i < v3; ++i )
            {
              if ( *(&v41.left + 4 * i) != v49[i].left
                || *(&v41.top + 4 * i) != v49[i].top
                || *(&v41.right + 4 * i) != v49[i].right
                || *(&v41.bottom + 4 * i) != v49[i].bottom )
              {
                goto LABEL_26;
              }
            }
            v3 = 0;
            if ( !v5 && !v8 )
            {
              goto LABEL_25;
            }
          }
        }
      }
LABEL_26:
      v13 = *((_QWORD *)v1 + 131);
      *((_QWORD *)v1 + 131) = *((_QWORD *)v1 + 132);
      vSpComputeUnlockedRegion((HDEV *)v1);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
      if ( !v18 )
      {
        goto LABEL_43;
      }
      if ( !v19 )
      {
        goto LABEL_43;
      }
      RGNOBJ::vSet((__int64)&v18, (__int64)(v1 + 10));
      LOBYTE(v14) = 4;
      v20 = v13;
      if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v19, (__int64)&v18, (__int64)&v20, v14) )
      {
        goto LABEL_43;
      }
      v44 = 0LL;
      v45 = 0;
      v46 = 1;
      v47 = 0LL;
      v43 = 0LL;
      XCLIPOBJ::vSetup((__int64)&v40, v19, (__int64)(v1 + 10), 1LL);
      memset_0(&v48, 0, 0x144uLL);
      if ( v42 )
      {
        if ( v42 != 1 )
        {
          if ( v42 != 3 )
          {
LABEL_43:
            v20 = v13;
            RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
            *((_QWORD *)v1 + 132) = 0LL;
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v19);
            RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v18);
            goto LABEL_2;
          }
          v15 = 1;
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)&v40, 0, 0, 4u, 0x14u);
LABEL_36:
          if ( !v15 )
          {
            goto LABEL_38;
          }
          do
          {
            v15 = XCLIPOBJ::bEnum((XCLIPOBJ *)&v40, 0x144u, (char *)&v48, 0LL);
LABEL_38:
            for ( j = 0; j < v48; ++j )
            {
              PIDLOCKSPRITEAREA::vLock((PIDLOCKSPRITEAREA *)v22, (struct _SPRITESTATE *)v1, &v49[j]);
              if ( v22[0] )
              {
                vSpRedrawArea((struct _SPRITESTATE *)v1, &v49[j], 0);
              }
              PIDLOCKSPRITEAREA::vUnlock((PIDLOCKSPRITEAREA *)v22);
            }
          }
          while ( v15 );
          goto LABEL_43;
        }
        v16 = v41;
      }
      else
      {
        v16 = *(struct _RECTL *)(v1 + 10);
      }
      v49[0] = v16;
      v48 = 1;
      v15 = 0;
      goto LABEL_36;
    }
  }
LABEL_2:
  if ( !*((_BYTE *)v1 + 128) )
  {
    GreReleaseSemaphoreExclusive<9,HSEMAPHORE__ *>(*((_QWORD *)v1 + 15));
  }
  SPRITEDDIACCESS::~SPRITEDDIACCESS(v23);
}

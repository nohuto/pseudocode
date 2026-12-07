/*
 * XREFs of ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 * Callers:
 *     ?bSpUpdateSprite@@YAHPEAVSPRITE@@AEAVOPTAPIDCOBJ@@PEAU_POINTL@@PEAUtagSIZE@@12KPEAU_BLENDFUNCTION@@KPEAU_RECTL@@@Z
 *     ?GdiMovePointer@@YAXPEAU_SURFOBJ@@JJPEAU_RECTL@@H@Z
 *     ?GdiSetPointerShape@@YAKPEAU_SURFOBJ@@00PEAU_XLATEOBJ@@JJJJPEAU_RECTL@@K@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     ?vSpZorderSprite@@YAXPEAUHDEV__@@PEAVSPRITE@@1@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?bIgnoreMirrorUpdate@@YAHPEAVSPRITE@@@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 *     ?psoSpGetComposite@@YAPEAU_SURFOBJ@@PEAU_SPRITESTATE@@PEAU_RECTL@@PEAK@Z
 *     ?pSpFindInZ@@YAPEAVSPRITE@@PEAV1@PEAU_RECTL@@@Z
 *     ?vSpAddAndCompactDirtyRegion@@YAXPEAVSPRITE@@PEAVREGION@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDeleteSurface@@YAXPEAU_SURFOBJ@@@Z
 *     ?vSpWriteToScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vUnlock@PUSHLOCKEX@Gre@@QEAAXH@Z
 *     ?vUnlock@SINGLEREADERLOCK@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall vSpRedrawSprite(struct SPRITE *a1)
{
  RTL_BITMAP *v1; // r12
  char v3; // dl
  struct _RECTL *v4; // rcx
  unsigned int v5; // r13d
  struct _RECTL *v6; // r14
  struct _SURFOBJ *Composite; // r15
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // eax
  int hsurf; // eax
  PVOID *p_pvScan0; // rbx
  struct SPRITE *i; // rcx
  struct SPRITE *v14; // rax
  struct SPRITE *v15; // rbx
  int v16; // edi
  struct REGION *v17; // rbx
  struct _RECTL v18; // xmm0
  LONG v19; // eax
  LONG v20; // eax
  LONG v21; // eax
  ULONG StartingIndex; // [rsp+48h] [rbp-C0h] BYREF
  struct _POINTL v23; // [rsp+50h] [rbp-B8h] BYREF
  PULONG *p_Buffer; // [rsp+58h] [rbp-B0h] BYREF
  struct _RECTL v25; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v26[20]; // [rsp+78h] [rbp-90h] BYREF
  char v27; // [rsp+8Ch] [rbp-7Ch]
  __int64 v28; // [rsp+B0h] [rbp-58h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  int v30; // [rsp+D0h] [rbp-38h]
  int v31; // [rsp+F8h] [rbp-10h]
  __int64 v32; // [rsp+108h] [rbp+0h]
  unsigned int v33; // [rsp+118h] [rbp+10h] BYREF
  struct _RECTL v34[20]; // [rsp+11Ch] [rbp+14h] BYREF

  v1 = (RTL_BITMAP *)*((_QWORD *)a1 + 2);
  v25 = 0LL;
  if ( !_bittest((const signed __int32 *)(*(_QWORD *)&v1->SizeOfBitMap + 40LL), 0xAu)
    && (*(_DWORD *)a1 & 0x400) == 0
    && (*(_DWORD *)a1 & 0x20) != 0 )
  {
    v5 = 0;
    if ( !(unsigned int)bIgnoreMirrorUpdate(a1) && ((v3 & 0x40) == 0 || v3 < 0) )
    {
      v6 = v4 + 5;
      StartingIndex = 0;
      Composite = psoSpGetComposite(v1, v4 + 5, &StartingIndex);
      if ( Composite )
      {
        v8 = 0LL;
        v23.x = -v6->left;
        v23.y = -*((_DWORD *)a1 + 21);
        v9 = *((_QWORD *)a1 + 20);
        if ( v9 )
        {
          v10 = *(_DWORD *)(v9 + 88);
          if ( ((v10 & 0x4000) != 0 || v10 < 0) && (v10 & 0x200) == 0 )
          {
            v8 = v9 - 24;
            GreAcquireSemaphore<8,PDEVOBJ>(*(_QWORD *)(v9 + 24));
          }
        }
        hsurf = (int)Composite[1].hsurf;
        p_pvScan0 = 0LL;
        if ( ((hsurf & 0x4000) != 0 || hsurf < 0) && (hsurf & 0x200) == 0 )
        {
          p_pvScan0 = &Composite[-1].pvScan0;
          GreAcquireSemaphore<8,PDEVOBJ>((__int64)Composite->hdev);
        }
        INVOKEOFFCOPYBITS(
          &v23,
          Composite,
          (struct _POINTL *)a1 + 21,
          *((struct _SURFOBJ **)a1 + 20),
          0LL,
          0LL,
          v6,
          (struct _POINTL *)v6);
        if ( p_pvScan0 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)p_pvScan0[6]);
        }
        if ( v8 )
        {
          GreReleaseSemaphoreExclusive<8,PDEVOBJ>(*(_QWORD *)(v8 + 48));
        }
        for ( i = (struct SPRITE *)v1->Buffer; ; i = (struct SPRITE *)*((_QWORD *)v15 + 3) )
        {
          v14 = pSpFindInZ(i, v6);
          v15 = v14;
          if ( !v14 )
          {
            break;
          }
          if ( (unsigned int)bIntersect((__int64)v14 + 80, (__int64)v6, (__int64)&v25) )
          {
            vSpComposite(v15, &v23, Composite, &v25);
          }
          SINGLEREADERLOCK::vUnlock((struct SPRITE *)((char *)v15 + 248));
        }
        v16 = 1;
        v17 = (struct REGION *)_InterlockedExchange64((volatile __int64 *)a1 + 24, 0LL);
        if ( !v17 )
        {
          if ( (*(_DWORD *)a1 & 0x40) == 0 )
          {
            vSpWriteToScreen((struct _SPRITESTATE *)v1, &v23, Composite, v6);
          }
          goto LABEL_51;
        }
        v29 = 0LL;
        v30 = 0;
        v31 = 1;
        v32 = 0LL;
        v28 = 0LL;
        XCLIPOBJ::vSetup((__int64)v26, (__int64)v17, (__int64)v6, 1LL);
        memset_0(&v33, 0, 0x144uLL);
        if ( v27 )
        {
          if ( v27 != 1 )
          {
            if ( v27 != 3 )
            {
LABEL_48:
              vSpAddAndCompactDirtyRegion(a1, v17);
LABEL_51:
              if ( StartingIndex == -1 )
              {
                vSpDeleteSurface(Composite);
              }
              else
              {
                p_Buffer = &v1[43].Buffer;
                if ( v1 != (RTL_BITMAP *)-696LL )
                {
                  GreAcquirePushLockExclusive((__int64)&v1[43].Buffer);
                }
                RtlClearBits(v1 + 42, StartingIndex, 1u);
                Gre::PUSHLOCKEX::vUnlock((Gre::PUSHLOCKEX *)&p_Buffer, 0);
              }
              return;
            }
            XCLIPOBJ::cEnumStart((XCLIPOBJ *)v26, 0, 0, 4u, 0x14u);
LABEL_35:
            if ( !v16 )
            {
              goto LABEL_37;
            }
            do
            {
              v16 = XCLIPOBJ::bEnum((XCLIPOBJ *)v26, 0x144u, (char *)&v33, 0LL);
LABEL_37:
              if ( v33 )
              {
                do
                {
                  if ( v34[v5].left < v6->left )
                  {
                    v34[v5].left = v6->left;
                  }
                  v19 = *((_DWORD *)a1 + 22);
                  if ( v34[v5].right > v19 )
                  {
                    v34[v5].right = v19;
                  }
                  v20 = *((_DWORD *)a1 + 21);
                  if ( v34[v5].top < v20 )
                  {
                    v34[v5].top = v20;
                  }
                  v21 = *((_DWORD *)a1 + 23);
                  if ( v34[v5].bottom > v21 )
                  {
                    v34[v5].bottom = v21;
                  }
                  vSpWriteToScreen((struct _SPRITESTATE *)v1, &v23, Composite, &v34[v5++]);
                }
                while ( v5 < v33 );
              }
              v5 = 0;
            }
            while ( v16 );
            goto LABEL_48;
          }
          v18 = *(struct _RECTL *)&v26[4];
        }
        else
        {
          v18 = *v6;
        }
        v34[0] = v18;
        v33 = 1;
        v16 = 0;
        goto LABEL_35;
      }
    }
  }
}

/*
 * XREFs of ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 * Callers:
 *     ?vRedo@UNDOWNDOBJSPRITEOVERLAPCLIP@@QEAAXXZ
 *     ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 *     ?vSpDeviceWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vSpComputeClipEffective@@YAXPEAVSPRITE@@AEAVRGNOBJ@@@Z
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     ?vUpdateDrv@TRACKOBJ@@QEAAXPEAVEWNDOBJ@@K@Z
 */

void __fastcall vSpUpdateWndobjOverlap(struct _SPRITESTATE *a1, struct EWNDOBJ *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 i; // rdi
  char *v7; // rsi
  __int64 v8; // rcx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // r8d
  __int64 j; // rdx
  __int64 k; // rcx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 m; // rcx
  __int64 v17; // rcx
  __int64 v18; // r9
  int v19; // esi
  int v20; // eax
  __int64 *v21; // r8
  int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // [rsp+20h] [rbp-20h] BYREF
  __int64 v25; // [rsp+28h] [rbp-18h] BYREF
  _QWORD v26[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v27; // [rsp+80h] [rbp+40h] BYREF
  int v28; // [rsp+88h] [rbp+48h] BYREF
  int v29; // [rsp+8Ch] [rbp+4Ch]
  __int64 v30; // [rsp+90h] [rbp+50h] BYREF
  __int64 v31; // [rsp+98h] [rbp+58h] BYREF

  if ( _bittest((const signed __int32 *)a2 + 46, 9u) )
  {
    v4 = *(_QWORD *)(*((_QWORD *)a2 + 21) + 32LL);
    v5 = *(_QWORD *)(v4 + 48);
    if ( v5 )
    {
      if ( v4 == *(_QWORD *)(v5 + 2544) && v5 != *(_QWORD *)a1 )
      {
        return;
      }
    }
  }
  v31 = *((_QWORD *)a1 + 89);
  v26[0] = *((_QWORD *)a2 + 24);
  RGNOBJ::vSet((__int64)&v31);
  for ( i = *((_QWORD *)a1 + 1); i; i = *(_QWORD *)(i + 24) )
  {
    v7 = (char *)a2 + 4;
    if ( (unsigned int)bIntersect((__int64)a2 + 4, i + 80) || _bittest((const signed __int32 *)a2 + 46, 9u) )
    {
      if ( (unsigned int)RGNOBJ::bInside((__int64)a2 + 56, i + 80) != 2 )
      {
        if ( !_bittest((const signed __int32 *)a2 + 46, 9u)
          || !v26[0]
          || (unsigned int)RGNOBJ::bInside((__int64)v26, i + 80) != 2 )
        {
          continue;
        }
        v7 = (char *)a2 + 4;
      }
      v8 = *(_QWORD *)(i + 184);
      v9 = *((_DWORD *)a2 + 46);
      v24 = v8;
      if ( (v9 & 0x200) != 0 )
      {
        if ( (*(_DWORD *)i & 1) == 0 && *(_QWORD *)(i + 72) )
        {
          for ( j = *(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 4816LL); j; j = *(_QWORD *)(j + 8) )
          {
            for ( k = *(_QWORD *)(j + 24); k; k = *(_QWORD *)(k + 160) )
            {
              if ( _bittest((const signed __int32 *)(k + 184), 9u) && *(_QWORD *)(k + 176) == *(_QWORD *)(i + 72) )
              {
                goto LABEL_58;
              }
            }
          }
          v14 = *(_QWORD *)(i + 16);
          if ( *(_QWORD *)(i + 72) )
          {
            v15 = *(_QWORD *)(v14 + 8);
            for ( m = *(_QWORD *)(v14 + 1128); v15 != m; v15 = *(_QWORD *)(v15 + 24) )
            {
              if ( *(_QWORD *)(v15 + 72) == *((_QWORD *)a2 + 22) )
              {
                break;
              }
            }
            v17 = 0LL;
            if ( v15 != *(_QWORD *)(v14 + 1128) )
            {
              v17 = v15;
            }
            if ( !v17 || *(_DWORD *)(i + 64) > *(_DWORD *)(v17 + 64) )
            {
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v25);
              RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v27);
              if ( v30 && v25 && v27 )
              {
                RGNOBJ::vSet((__int64)&v25, i + 80);
                v19 = 1;
                if ( !v24 )
                {
                  goto LABEL_52;
                }
                if ( (LOBYTE(v18) = 8, (unsigned int)RGNOBJ::bMerge((__int64)&v30, (__int64)&v24, (__int64)v26, v18))
                  && (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v30) == 1
                  || !(unsigned int)RGNOBJ::bCopy((__int64)&v27, (__int64)&v24)
                  || (v28 = -*(_DWORD *)(i + 80),
                      v29 = -*(_DWORD *)(i + 84),
                      RGNOBJ::bOffset((__int64)&v27, (__int64)&v28),
                      vSpComputeClipEffective((struct SPRITE *)i, (struct RGNOBJ *)&v27),
                      (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v27) == 1) )
                {
                  v19 = 0;
                }
                else
                {
                  v28 = -v28;
                  v29 = -v29;
                  RGNOBJ::bOffset((__int64)&v27, (__int64)&v28);
                }
                if ( v24 )
                {
                  if ( v19 == 1 )
                  {
                    v20 = 1;
                    goto LABEL_53;
                  }
                }
                else
                {
LABEL_52:
                  v20 = 0;
LABEL_53:
                  v21 = &v25;
                  LOBYTE(v18) = 14;
                  if ( v20 )
                  {
                    v21 = &v27;
                  }
                  if ( (unsigned int)RGNOBJ::bMerge((__int64)&v30, (__int64)&v31, (__int64)v21, v18) )
                  {
                    RGNOBJ::vSwap((__int64)&v30, (__int64)&v31);
                    *((_QWORD *)a1 + 89) = v31;
                  }
                }
              }
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v27);
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v25);
              RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v30);
              continue;
            }
          }
        }
      }
      else
      {
        if ( !v8 )
        {
          goto LABEL_18;
        }
        if ( (unsigned int)RGNOBJ::bInside((__int64)&v24, (__int64)v7) == 2 )
        {
          v9 = *((_DWORD *)a2 + 46);
LABEL_18:
          if ( (v9 & 0x2000000) == 0 )
          {
            v10 = v9 | 0x2000000;
            *((_DWORD *)a2 + 46) = v10;
            if ( (v10 & 0x80u) != 0 )
            {
              v11 = 128;
LABEL_62:
              TRACKOBJ::vUpdateDrv(*((TRACKOBJ **)a2 + 21), a2, v11);
              goto LABEL_63;
            }
          }
          goto LABEL_63;
        }
      }
    }
LABEL_58:
    ;
  }
  v22 = *((_DWORD *)a2 + 46);
  if ( (v22 & 0x2000000) != 0 )
  {
    v23 = v22 & 0xFDFFFFFF;
    *((_DWORD *)a2 + 46) = v23;
    if ( (v23 & 0x80u) != 0 )
    {
      v11 = 256;
      goto LABEL_62;
    }
  }
LABEL_63:
  if ( _bittest((const signed __int32 *)a2 + 46, 9u) )
  {
    vUpdateClientRgnOnSpriteOverlap(a2, (struct RGNOBJ *)&v31);
    *((_QWORD *)a1 + 89) = v31;
  }
}

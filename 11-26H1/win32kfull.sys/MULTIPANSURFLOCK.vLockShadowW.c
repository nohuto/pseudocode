/*
 * XREFs of ?vLockShadowW@MULTIPANSURFLOCK@@QEAAXPEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 * Callers:
 *     ??0MULTIPANSURFLOCK@@QEAA@PEAU_PANDEV@@PEAPEAU_SURFOBJ@@1PEAU_RECTL@@2PEAHPEAU_CLIPOBJ@@@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?ShadowUnLockWait@@YAXPEAU_PANDEV@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     memset_0
 */

void __fastcall MULTIPANSURFLOCK::vLockShadowW(MULTIPANSURFLOCK *this, struct _RECTL *a2, struct _CLIPOBJ *a3)
{
  LONG left; // eax
  LONG v6; // r8d
  LONG top; // ecx
  LONG v8; // eax
  LONG right; // eax
  LONG v10; // ecx
  LONG bottom; // eax
  LONG v12; // ecx
  __int64 v13; // rbx
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  signed int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // rcx
  int v24; // r14d
  __int64 v25; // rsi
  int v26; // eax
  int v27; // ebx
  __int64 v28; // rbx
  __int64 v29; // r12
  __int64 v30; // rax
  __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rsi
  __int64 i; // rbx
  __int64 v36; // rcx
  __int64 v37; // rsi
  _BYTE *v38; // rbx
  __int64 v39; // r14
  __int64 v40; // rcx
  struct _PANDEV *v41; // rcx
  __int64 v42; // rcx
  __int128 v43; // [rsp+20h] [rbp-20h] BYREF
  __int64 v44; // [rsp+30h] [rbp-10h] BYREF
  int v45; // [rsp+38h] [rbp-8h]
  int v46; // [rsp+3Ch] [rbp-4h]
  __int64 v47; // [rsp+80h] [rbp+40h]
  __int64 v48; // [rsp+90h] [rbp+50h]
  __int64 v49; // [rsp+98h] [rbp+58h]

  v43 = 0LL;
  if ( a3 && a3->iDComplexity )
  {
    left = a3->rclBounds.left;
    v6 = a2->left;
    top = a2->top;
    if ( left > a2->left )
    {
      v6 = left;
    }
    v8 = a3->rclBounds.top;
    LODWORD(v43) = v6;
    if ( v8 > top )
    {
      top = v8;
    }
    right = a3->rclBounds.right;
    DWORD1(v43) = top;
    v10 = a2->right;
    if ( right < v10 )
    {
      v10 = right;
    }
    bottom = a3->rclBounds.bottom;
    DWORD2(v43) = v10;
    v12 = a2->bottom;
    if ( bottom < v12 )
    {
      v12 = bottom;
    }
    HIDWORD(v43) = v12;
  }
  else
  {
    v43 = (__int128)*a2;
  }
  ERECTL::vOrder((ERECTL *)&v43);
  v13 = *((_QWORD *)this + 4);
  v14 = v13;
  if ( !v13 )
  {
    v14 = *((_QWORD *)this + 5);
  }
  v15 = *(_DWORD *)(*(_QWORD *)(v14 + 64) + 36LL);
  v16 = *((_QWORD *)this + 4);
  if ( !v13 )
  {
    v16 = *((_QWORD *)this + 5);
  }
  v17 = *(_QWORD *)(v16 + 64);
  v46 = v15;
  v44 = 0LL;
  v45 = *(_DWORD *)(v17 + 32);
  ERECTL::operator*=((int *)&v43, (int *)&v44);
  if ( !ERECTL::bEmpty((ERECTL *)&v43) )
  {
    v18 = v13;
    if ( !v13 )
    {
      v18 = *((_QWORD *)this + 5);
    }
    v19 = (unsigned int)v43 / *(_DWORD *)(v18 + 768);
    v20 = v13;
    v21 = v19;
    if ( !v13 )
    {
      v20 = *((_QWORD *)this + 5);
    }
    v22 = DWORD2(v43) / *(_DWORD *)(v20 + 768);
    v23 = v13;
    v24 = v22;
    if ( !v13 )
    {
      v23 = *((_QWORD *)this + 5);
    }
    v25 = DWORD1(v43) / *(_DWORD *)(v23 + 772);
    if ( !v13 )
    {
      v13 = *((_QWORD *)this + 5);
    }
    v26 = HIDWORD(v43) / *(_DWORD *)(v13 + 772);
    *((_BYTE *)this + 49) = 1;
    v27 = v26;
    memset_0((char *)this + 131, 0, 0x51uLL);
    v49 = v21;
    v28 = v27 + 1;
    v29 = v25;
    v48 = v28;
    v30 = v24 + 1;
    v31 = 9 * v25;
    v47 = v30;
    while ( 1 )
    {
      v32 = *((_QWORD *)this + 4);
      if ( !v32 )
      {
        v32 = *((_QWORD *)this + 5);
      }
      GreAcquireFastMutex(*(_QWORD *)(*(_QWORD *)(v32 + 784) + 32LL));
      v33 = v47;
      v34 = v29;
LABEL_30:
      if ( v34 >= v28 )
      {
        break;
      }
      for ( i = v21; ; ++i )
      {
        if ( i >= v33 )
        {
          v28 = v48;
          ++v34;
          v21 = v49;
          v31 += 9LL;
          goto LABEL_30;
        }
        v36 = *((_QWORD *)this + 4);
        if ( !v36 )
        {
          v36 = *((_QWORD *)this + 5);
        }
        if ( !EngAcquireSemaphoreNoWait(*(HSEMAPHORE *)(v36 + 8 * (v31 + i) + 120)) )
        {
          break;
        }
        *((_BYTE *)this + v31 + i + 131) = 1;
        v33 = v47;
      }
      v37 = 760LL;
      v38 = (char *)this + 211;
      do
      {
        v39 = 9LL;
        do
        {
          if ( *v38 == 1 )
          {
            v40 = *((_QWORD *)this + 4);
            if ( !v40 )
            {
              v40 = *((_QWORD *)this + 5);
            }
            EngReleaseSemaphore(*(HSEMAPHORE *)(v37 + v40));
            *v38 = 0;
          }
          v37 -= 8LL;
          --v38;
          --v39;
        }
        while ( v39 );
      }
      while ( v37 >= 184 );
      v41 = (struct _PANDEV *)*((_QWORD *)this + 4);
      if ( !v41 )
      {
        v41 = (struct _PANDEV *)*((_QWORD *)this + 5);
      }
      ShadowUnLockWait(v41);
      memset_0((char *)this + 131, 0, 0x51uLL);
      v28 = v48;
      v31 = 9 * v29;
      v21 = v49;
    }
    v42 = *((_QWORD *)this + 4);
    if ( !v42 )
    {
      v42 = *((_QWORD *)this + 5);
    }
    GreReleaseFastMutex(*(_QWORD *)(*(_QWORD *)(v42 + 784) + 32LL));
  }
}

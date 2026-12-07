/*
 * XREFs of ?bTryLockShadowR@MULTIPANSURFLOCK@@QEAAHPEAU_RECTL@@PEAU_CLIPOBJ@@@Z
 * Callers:
 *     ??0MULTIPANSURFLOCK@@QEAA@PEAU_PANDEV@@PEAPEAU_SURFOBJ@@1PEAU_RECTL@@2PEAHPEAU_CLIPOBJ@@@Z
 * Callees:
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?ShadowUnLockWait@@YAXPEAU_PANDEV@@@Z
 *     ?vOrder@ERECTL@@QEAAXXZ
 *     ?vUnLockShadowR@MULTIPANSURFLOCK@@QEAAXXZ
 *     memset_0
 */

__int64 __fastcall MULTIPANSURFLOCK::bTryLockShadowR(MULTIPANSURFLOCK *this, struct _RECTL *a2, struct _CLIPOBJ *a3)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  signed int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r15
  int v13; // eax
  __int64 v14; // rcx
  int v15; // esi
  __int64 v16; // r14
  int v17; // eax
  int v18; // ebx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rax
  __int64 v22; // r13
  __int64 v23; // r15
  __int64 v24; // rsi
  __int64 v25; // r12
  __int64 i; // rbx
  __int64 v27; // rcx
  __int64 v28; // rsi
  _BYTE *v29; // rbx
  __int64 v30; // r14
  __int64 v31; // rcx
  struct _PANDEV *v32; // rcx
  __int64 result; // rax
  __int64 v34; // rcx
  signed __int32 v35[8]; // [rsp+0h] [rbp-40h] BYREF
  __int128 v36; // [rsp+20h] [rbp-20h] BYREF
  __int64 v37; // [rsp+30h] [rbp-10h] BYREF
  int v38; // [rsp+38h] [rbp-8h]
  int v39; // [rsp+3Ch] [rbp-4h]
  __int64 v40; // [rsp+80h] [rbp+40h]

  v36 = (__int128)*a2;
  ERECTL::vOrder((ERECTL *)&v36);
  v4 = *((_QWORD *)this + 4);
  v5 = v4;
  if ( !v4 )
  {
    v5 = *((_QWORD *)this + 5);
  }
  v6 = *(_DWORD *)(*(_QWORD *)(v5 + 64) + 36LL);
  v7 = *((_QWORD *)this + 4);
  if ( !v4 )
  {
    v7 = *((_QWORD *)this + 5);
  }
  v8 = *(_QWORD *)(v7 + 64);
  v39 = v6;
  v37 = 0LL;
  v38 = *(_DWORD *)(v8 + 32);
  ERECTL::operator*=((int *)&v36, (int *)&v37);
  if ( ERECTL::bEmpty((ERECTL *)&v36) )
  {
    return 1LL;
  }
  v9 = v4;
  if ( !v4 )
  {
    v9 = *((_QWORD *)this + 5);
  }
  v10 = (unsigned int)v36 / *(_DWORD *)(v9 + 768);
  v11 = v4;
  v12 = v10;
  if ( !v4 )
  {
    v11 = *((_QWORD *)this + 5);
  }
  v13 = DWORD2(v36) / *(_DWORD *)(v11 + 768);
  v14 = v4;
  v15 = v13;
  if ( !v4 )
  {
    v14 = *((_QWORD *)this + 5);
  }
  v16 = DWORD1(v36) / *(_DWORD *)(v14 + 772);
  if ( !v4 )
  {
    v4 = *((_QWORD *)this + 5);
  }
  v17 = HIDWORD(v36) / *(_DWORD *)(v4 + 772);
  *((_BYTE *)this + 48) = 1;
  v18 = v17 + 1;
  memset_0((char *)this + 50, 0, 0x51uLL);
  v19 = *((_QWORD *)this + 4);
  v20 = v15 + 1;
  if ( !v19 )
  {
    v19 = *((_QWORD *)this + 5);
  }
  GreAcquireFastMutex(*(_QWORD *)(*(_QWORD *)(v19 + 784) + 32LL));
  v21 = v12;
  v22 = v20;
  v40 = v12;
  v23 = 9 * v16;
  v24 = v16;
  v25 = v18;
LABEL_17:
  if ( v24 >= v25 )
  {
    v34 = *((_QWORD *)this + 4);
    if ( !v34 )
    {
      v34 = *((_QWORD *)this + 5);
    }
    GreReleaseFastMutex(*(_QWORD *)(*(_QWORD *)(v34 + 784) + 32LL));
    return 1LL;
  }
  for ( i = v21; ; ++i )
  {
    if ( i >= v22 )
    {
      v21 = v40;
      ++v24;
      v23 += 9LL;
      goto LABEL_17;
    }
    v27 = *((_QWORD *)this + 4);
    if ( !v27 )
    {
      v27 = *((_QWORD *)this + 5);
    }
    if ( (unsigned int)EngAcquireSemaphoreSharedNoWait(*(_QWORD *)(v27 + 8 * (v23 + i) + 120)) != 1 )
    {
      break;
    }
    *((_BYTE *)this + v23 + i + 50) = 1;
  }
  v28 = 760LL;
  v29 = (char *)this + 211;
  do
  {
    v30 = 9LL;
    do
    {
      if ( *v29 == 1 )
      {
        v31 = *((_QWORD *)this + 4);
        if ( !v31 )
        {
          v31 = *((_QWORD *)this + 5);
        }
        EngReleaseSemaphore(*(HSEMAPHORE *)(v28 + v31));
        *v29 = 0;
      }
      v28 -= 8LL;
      --v29;
      --v30;
    }
    while ( v30 );
  }
  while ( v28 >= 184 );
  memset_0((char *)this + 131, 0, 0x51uLL);
  _InterlockedOr(v35, 0);
  MULTIPANSURFLOCK::vUnLockShadowR(this);
  v32 = (struct _PANDEV *)*((_QWORD *)this + 4);
  if ( !v32 )
  {
    v32 = (struct _PANDEV *)*((_QWORD *)this + 5);
  }
  ShadowUnLockWait(v32);
  memset_0((char *)this + 50, 0, 0x51uLL);
  result = 0LL;
  *((_BYTE *)this + 48) = 0;
  return result;
}

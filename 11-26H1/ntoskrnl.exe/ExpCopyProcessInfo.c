/*
 * XREFs of ExpCopyProcessInfo
 * Callers:
 *     ExpGetProcessInformation
 *     ExProcessCounterSetCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KeQueryValuesThread
 */

__int64 __fastcall ExpCopyProcessInfo(__int64 a1, __int64 a2, char a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r15
  __int64 v6; // rbx
  __int64 v7; // rsi
  unsigned __int64 *v8; // rbp
  void *v9; // rdx
  AutoBoost *v10; // r14
  _QWORD *v11; // r12
  __int64 v12; // r13
  _QWORD *v13; // r14
  __int64 v14; // rbp
  __int64 v15; // rsi
  __int64 v16; // r15
  __int64 v17; // rbx
  __int64 v18; // rcx
  unsigned __int64 v19; // rtt
  signed __int64 v20; // rbp
  unsigned int *v21; // r10
  unsigned int *v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v32; // [rsp+20h] [rbp-88h]
  __int64 v33; // [rsp+28h] [rbp-80h]
  __int64 v34; // [rsp+30h] [rbp-78h]
  __int64 v35; // [rsp+38h] [rbp-70h]
  struct _KTHREAD *v36; // [rsp+40h] [rbp-68h]
  __int128 v37; // [rsp+48h] [rbp-60h] BYREF
  __int128 v38; // [rsp+58h] [rbp-50h]

  CurrentThread = KeGetCurrentThread();
  v36 = CurrentThread;
  v6 = a2;
  v7 = a1;
  v37 = 0LL;
  --CurrentThread->KernelApcDisable;
  v38 = 0LL;
  v8 = (unsigned __int64 *)(a2 + 1504);
  v10 = (AutoBoost *)KeAbPreAcquire(a2 + 1504, 0LL, 0LL, (struct _KLOCK_ENTRIES *)a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0, v10, (struct _KLOCK_ENTRIES *)v8);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = (_QWORD *)(v6 + 880);
  v12 = *(_QWORD *)(v6 + 312);
  v32 = *(_QWORD *)(v6 + 320);
  v33 = *(_QWORD *)(v6 + 328);
  v34 = *(_QWORD *)(v6 + 376);
  v35 = *(_QWORD *)(v6 + 384);
  *(_QWORD *)(a4 + 24) = *(_QWORD *)(v6 + 288);
  *(_QWORD *)(a4 + 32) = *(_QWORD *)(v6 + 296);
  *(_QWORD *)(a4 + 40) = *(_QWORD *)(v6 + 928);
  *(_QWORD *)(a4 + 48) = *(_QWORD *)(v6 + 936);
  *(_QWORD *)(a4 + 56) = *(_QWORD *)(v6 + 944);
  *(_QWORD *)(a4 + 64) = *(_QWORD *)(v6 + 952);
  *(_QWORD *)(a4 + 72) = *(_QWORD *)(v6 + 960);
  *(_QWORD *)(a4 + 80) = *(_QWORD *)(v6 + 968);
  v13 = *(_QWORD **)(v6 + 880);
  if ( v13 != (_QWORD *)(v6 + 880) )
  {
    v14 = v32;
    v15 = v33;
    v16 = v34;
    v17 = v35;
    do
    {
      v12 += *((unsigned int *)v13 - 187);
      v14 += *((unsigned int *)v13 - 167);
      KeQueryValuesThread((PETHREAD)(v13 - 175), &v37);
      *(_QWORD *)(a4 + 24) += *(v13 - 166);
      v16 += v38;
      v15 += DWORD1(v37);
      *(_QWORD *)(a4 + 32) += *((unsigned int *)v13 - 265);
      *(_QWORD *)(a4 + 40) += *(v13 - 63);
      *(_QWORD *)(a4 + 48) += *(v13 - 62);
      *(_QWORD *)(a4 + 56) += *(v13 - 61);
      *(_QWORD *)(a4 + 64) += *(v13 - 60);
      *(_QWORD *)(a4 + 72) += *(v13 - 59);
      *(_QWORD *)(a4 + 80) += *(v13 - 58);
      v13 = (_QWORD *)*v13;
      v17 += *((_QWORD *)&v38 + 1);
    }
    while ( v13 != v11 );
    v35 = v17;
    v6 = a2;
    v34 = v16;
    CurrentThread = v36;
    v33 = v15;
    v7 = a1;
    v32 = v14;
    v8 = (unsigned __int64 *)(a2 + 1504);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  v18 = KeMaximumIncrement;
  *(_QWORD *)a4 = v12 * KeMaximumIncrement;
  *(_QWORD *)(a4 + 8) = v32 * (unsigned int)v18;
  *(_QWORD *)(a4 + 16) = v33 * (unsigned int)v18;
  *(_QWORD *)(a4 + 88) = v34 * (unsigned int)v18;
  *(_QWORD *)(a4 + 96) = v35 * v18;
  _m_prefetchw((const void *)(v6 + 488));
  v19 = *(_QWORD *)(v6 + 488) & 0xFFFFFFFFFFFFFFFEuLL;
  if ( v19 != _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 488), v19 + 2, v19)
    && !ExfAcquireRundownProtection((PEX_RUNDOWN_REF)(v6 + 488)) )
  {
    goto LABEL_14;
  }
  v21 = *(unsigned int **)(v6 + 768);
  if ( !v21 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v6 + 488));
LABEL_14:
    LODWORD(v20) = 0;
    goto LABEL_26;
  }
  v22 = v21 + 16;
  v23 = 0LL;
  v24 = (unsigned __int64)&v21[16 * (unsigned __int64)(unsigned int)ExpFreeListCount + 16];
  if ( (unsigned __int64)(v21 + 16) < v24 )
  {
    do
    {
      v23 += (int)v22[6];
      v22 += 16;
    }
    while ( (unsigned __int64)v22 < v24 );
  }
  v20 = 0LL;
  if ( v23 >= 0 )
  {
    v20 = v23;
  }
  if ( v20 > 0xFFFFFFFFLL )
  {
    v20 = 0xFFFFFFFFLL;
  }
  v25 = (unsigned __int64)*v21 >> 2;
  if ( v20 > (__int64)((255 * v25) >> 8) )
  {
    v20 = (255 * v25) >> 8;
  }
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v6 + 488));
LABEL_26:
  *(_DWORD *)(v7 + 96) = v20;
  *(_QWORD *)(v7 + 32) = *(_QWORD *)(v6 + 504);
  *(_DWORD *)(v7 + 72) = *(char *)(v6 + 144);
  *(_QWORD *)(v7 + 80) = *(_QWORD *)(v6 + 464);
  *(_QWORD *)(v7 + 88) = *(_QWORD *)(v6 + 720);
  *(_DWORD *)(v7 + 20) = *(_DWORD *)(v6 + 1496);
  *(_QWORD *)(v7 + 112) = *(_QWORD *)(v6 + 544);
  *(_QWORD *)(v7 + 120) = *(_QWORD *)(v6 + 552);
  *(_DWORD *)(v7 + 128) = *(_DWORD *)(v6 + 1028);
  *(_DWORD *)(v7 + 16) = *(_DWORD *)(v6 + 1192);
  *(_QWORD *)(v7 + 136) = *(_QWORD *)(v6 + 1032) << 12;
  v26 = *(_QWORD *)(v6 + 1160) << 12;
  v27 = *(_QWORD *)(v6 + 1168) << 12;
  *(_QWORD *)(v7 + 144) = v26;
  if ( v27 >= v26 )
  {
    v27 = v26;
  }
  *(_QWORD *)(v7 + 8) = v27;
  v28 = *(_QWORD *)(v6 + 520);
  *(_QWORD *)(v7 + 152) = *(_QWORD *)(v6 + 536);
  *(_QWORD *)(v7 + 160) = v28;
  v29 = *(_QWORD *)(v6 + 512);
  *(_QWORD *)(v7 + 168) = *(_QWORD *)(v6 + 528);
  *(_QWORD *)(v7 + 176) = v29;
  v30 = *(_QWORD *)(v6 + 984) << 12;
  *(_QWORD *)(v7 + 184) = v30;
  *(_QWORD *)(v7 + 192) = *(_QWORD *)(v6 + 992) << 12;
  *(_QWORD *)(v7 + 200) = v30;
  *(_QWORD *)(v7 + 24) = *(_QWORD *)(a4 + 24);
  *(_QWORD *)(v7 + 40) = *(_QWORD *)(a4 + 8);
  *(_QWORD *)(v7 + 48) = *(_QWORD *)a4;
  *(_QWORD *)(v7 + 208) = *(_QWORD *)(a4 + 40);
  *(_QWORD *)(v7 + 216) = *(_QWORD *)(a4 + 48);
  *(_QWORD *)(v7 + 224) = *(_QWORD *)(a4 + 56);
  *(_QWORD *)(v7 + 232) = *(_QWORD *)(a4 + 64);
  *(_QWORD *)(v7 + 240) = *(_QWORD *)(a4 + 72);
  *(_QWORD *)(v7 + 248) = *(_QWORD *)(a4 + 80);
  if ( a3 )
  {
    *(_QWORD *)(v7 + 104) = *(_QWORD *)(v6 + 464);
  }
  return 0LL;
}

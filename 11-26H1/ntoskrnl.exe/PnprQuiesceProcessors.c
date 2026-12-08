/*
 * XREFs of PnprQuiesceProcessors
 * Callers:
 *     PnprQuiesce
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeEnumerateNextProcessor
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeRemoveProcessorAffinityEx
 *     KeSuspendClockTimerSafe
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 *     PnprGetMillisecondCounter
 */

__int64 PnprQuiesceProcessors()
{
  int v0; // edx
  void *v1; // rbx
  unsigned __int8 CurrentIrql; // cl
  __int64 v3; // r14
  struct _KAFFINITY_EX *v4; // rsi
  struct _KAFFINITY_EX *v5; // rax
  unsigned __int16 *v6; // rcx
  __int64 v7; // rdx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  unsigned __int16 *v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int64 result; // rax
  unsigned int MillisecondCounter; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rbx
  unsigned __int16 *v33; // rcx
  struct _KAFFINITY_EX *v34; // rax
  __int64 v35; // rdx
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rbx
  __int64 v46; // rax
  int v47; // eax
  __int64 v48; // rdx
  int v49; // eax
  __int64 v50; // rbx
  int v51; // edi
  __int64 v52; // rcx
  int v53; // eax
  int v54; // eax
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  unsigned __int16 *v62; // rax
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int64 v70; // rdx
  _BYTE DeferredContext[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int SystemArgument2; // [rsp+24h] [rbp-DCh] BYREF
  unsigned __int16 *SystemArgument2_4[2]; // [rsp+28h] [rbp-D8h] BYREF
  __int16 v74; // [rsp+38h] [rbp-C8h]
  int v75; // [rsp+3Ah] [rbp-C6h]
  __int16 v76; // [rsp+3Eh] [rbp-C2h]
  _KDPC Dpc; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v78; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v79; // [rsp+88h] [rbp-78h]

  memset_0(&v78, 0, 0x108uLL);
  v75 = 0;
  v76 = 0;
  SystemArgument2 = 0;
  memset(&Dpc, 0, 60);
  v1 = (void *)*(unsigned int *)(PnprContext + 176);
  CurrentIrql = KeGetCurrentIrql();
  v3 = 2LL;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v0) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v0);
  }
  KeInitializeDpc(&Dpc, (PKDEFERRED_ROUTINE)PnprQuiesceProcessorDpc, DeferredContext);
  v4 = &KeActiveProcessors;
  Dpc.Importance = 2;
  v5 = &KeActiveProcessors;
  v6 = &v78;
  v7 = 2LL;
  do
  {
    v8 = *(_OWORD *)&v5->StaticBitmap[1];
    *(_OWORD *)v6 = *(_OWORD *)&v5->Count;
    v9 = *(_OWORD *)&v5->StaticBitmap[3];
    *((_OWORD *)v6 + 1) = v8;
    v10 = *(_OWORD *)&v5->StaticBitmap[5];
    *((_OWORD *)v6 + 2) = v9;
    v11 = *(_OWORD *)&v5->StaticBitmap[7];
    *((_OWORD *)v6 + 3) = v10;
    v12 = *(_OWORD *)&v5->StaticBitmap[9];
    *((_OWORD *)v6 + 4) = v11;
    v13 = *(_OWORD *)&v5->StaticBitmap[11];
    *((_OWORD *)v6 + 5) = v12;
    v14 = *(_OWORD *)&v5->StaticBitmap[13];
    v5 = (struct _KAFFINITY_EX *)((char *)v5 + 128);
    *((_OWORD *)v6 + 6) = v13;
    *((_OWORD *)v6 + 7) = v14;
    v6 += 64;
    --v7;
  }
  while ( v7 );
  v15 = PnprContext;
  *(_QWORD *)v6 = *(_QWORD *)&v5->Count;
  KeRemoveProcessorAffinityEx(&v78, *(_DWORD *)(v15 + 180));
  v74 = 0;
  SystemArgument2_4[1] = v79;
  SystemArgument2_4[0] = &v78;
  while ( !(unsigned int)KeEnumerateNextProcessor(&SystemArgument2, SystemArgument2_4) )
  {
    if ( !Dpc.DpcData )
    {
      Dpc.Number = SystemArgument2 + 2048;
    }
    DeferredContext[0] = 0;
    KeInsertQueueDpc(&Dpc, v1, (PVOID)SystemArgument2);
    while ( !DeferredContext[0] )
    {
      _mm_pause();
    }
  }
  v16 = *(unsigned int *)(PnprContext + 64);
  if ( (v16 & 0x20) != 0 && (int)guard_dispatch_icall_no_overrides(v16) < 0 )
  {
    v17 = PnprContext;
    v18 = *(_DWORD *)(PnprContext + 33288);
    if ( !v18 )
    {
      v18 = 2267;
    }
    *(_DWORD *)(PnprContext + 33288) = v18;
    v19 = *(_DWORD *)(v17 + 33292);
    if ( !v19 )
    {
      v19 = 1;
    }
    *(_DWORD *)(v17 + 33292) = v19;
    v20 = &v78;
    do
    {
      v21 = *((_OWORD *)v20 + 1);
      *(_OWORD *)&v4->Count = *(_OWORD *)v20;
      v22 = *((_OWORD *)v20 + 2);
      *(_OWORD *)&v4->StaticBitmap[1] = v21;
      v23 = *((_OWORD *)v20 + 3);
      *(_OWORD *)&v4->StaticBitmap[3] = v22;
      v24 = *((_OWORD *)v20 + 4);
      *(_OWORD *)&v4->StaticBitmap[5] = v23;
      v25 = *((_OWORD *)v20 + 5);
      *(_OWORD *)&v4->StaticBitmap[7] = v24;
      v26 = *((_OWORD *)v20 + 6);
      *(_OWORD *)&v4->StaticBitmap[9] = v25;
      v27 = *((_OWORD *)v20 + 7);
      v20 += 64;
      *(_OWORD *)&v4->StaticBitmap[11] = v26;
      *(_OWORD *)&v4->StaticBitmap[13] = v27;
      v4 = (struct _KAFFINITY_EX *)((char *)v4 + 128);
      --v3;
    }
    while ( v3 );
LABEL_22:
    result = *(_QWORD *)v20;
    *(_QWORD *)&v4->Count = result;
    return result;
  }
  guard_dispatch_icall_no_overrides(0LL, *(_QWORD *)(PnprContext + 33176));
  KeSuspendClockTimerSafe();
  MillisecondCounter = PnprGetMillisecondCounter(0);
  v31 = PnprContext;
  *(_QWORD *)(PnprContext + 33296) = MillisecondCounter;
  _InterlockedAdd((volatile signed __int32 *)(v31 + 184), 1u);
  while ( *(_DWORD *)(PnprContext + 184) < (int)v1 )
  {
    _mm_pause();
  }
  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(PnprContext + 192), 1u);
    while ( *(_DWORD *)(PnprContext + 192) < (int)v1 )
    {
      _mm_pause();
    }
    LOBYTE(v30) = 1;
    guard_dispatch_icall_no_overrides(*(_QWORD *)(PnprContext + 33184), v30);
    v32 = PnprContext;
    *(_DWORD *)(v32 + 33304) = PnprGetMillisecondCounter(0);
  }
  v33 = &v78;
  v34 = &KeActiveProcessors;
  v35 = 2LL;
  do
  {
    v36 = *(_OWORD *)&v34->StaticBitmap[1];
    *(_OWORD *)v33 = *(_OWORD *)&v34->Count;
    v37 = *(_OWORD *)&v34->StaticBitmap[3];
    *((_OWORD *)v33 + 1) = v36;
    v38 = *(_OWORD *)&v34->StaticBitmap[5];
    *((_OWORD *)v33 + 2) = v37;
    v39 = *(_OWORD *)&v34->StaticBitmap[7];
    *((_OWORD *)v33 + 3) = v38;
    v40 = *(_OWORD *)&v34->StaticBitmap[9];
    *((_OWORD *)v33 + 4) = v39;
    v41 = *(_OWORD *)&v34->StaticBitmap[11];
    *((_OWORD *)v33 + 5) = v40;
    v42 = *(_OWORD *)&v34->StaticBitmap[13];
    v34 = (struct _KAFFINITY_EX *)((char *)v34 + 128);
    *((_OWORD *)v33 + 6) = v41;
    *((_OWORD *)v33 + 7) = v42;
    v33 += 64;
    --v35;
  }
  while ( v35 );
  v43 = 0LL;
  *(_QWORD *)v33 = *(_QWORD *)&v34->Count;
  v44 = *(_QWORD *)(PnprContext + 16);
  if ( *(_DWORD *)(v44 + 8) )
  {
    do
    {
      KeActiveProcessors.Bitmap[v43] &= ~*(_QWORD *)(*(_QWORD *)v44 + 8 * v43);
      v43 = (unsigned int)(v43 + 1);
    }
    while ( (unsigned int)v43 < *(_DWORD *)(v44 + 8) );
  }
  v45 = PnprContext;
  v46 = *(_QWORD *)(PnprContext + 16);
  *(_QWORD *)(PnprContext + 200) = 1LL;
  if ( *(_DWORD *)(v46 + 16) )
  {
    v47 = PnprGetMillisecondCounter(0);
    v48 = PnprContext;
    *(_DWORD *)(v45 + 33308) = v47;
    v49 = guard_dispatch_icall_no_overrides(1LL, *(_QWORD *)(v48 + 33176));
    v50 = PnprContext;
    v51 = v49;
    *(_DWORD *)(v50 + 33312) = PnprGetMillisecondCounter(0);
    if ( v51 < 0 )
    {
      v52 = PnprContext;
      v53 = *(_DWORD *)(PnprContext + 33288);
      if ( !v53 )
      {
        v53 = 2352;
      }
      *(_DWORD *)(PnprContext + 33288) = v53;
      v54 = *(_DWORD *)(v52 + 33292);
      if ( !v54 )
      {
        v54 = 1;
      }
      *(_DWORD *)(v52 + 33292) = v54;
      v20 = &v78;
      do
      {
        v55 = *((_OWORD *)v20 + 1);
        *(_OWORD *)&v4->Count = *(_OWORD *)v20;
        v56 = *((_OWORD *)v20 + 2);
        *(_OWORD *)&v4->StaticBitmap[1] = v55;
        v57 = *((_OWORD *)v20 + 3);
        *(_OWORD *)&v4->StaticBitmap[3] = v56;
        v58 = *((_OWORD *)v20 + 4);
        *(_OWORD *)&v4->StaticBitmap[5] = v57;
        v59 = *((_OWORD *)v20 + 5);
        *(_OWORD *)&v4->StaticBitmap[7] = v58;
        v60 = *((_OWORD *)v20 + 6);
        *(_OWORD *)&v4->StaticBitmap[9] = v59;
        v61 = *((_OWORD *)v20 + 7);
        v20 += 64;
        *(_OWORD *)&v4->StaticBitmap[11] = v60;
        *(_OWORD *)&v4->StaticBitmap[13] = v61;
        v4 = (struct _KAFFINITY_EX *)((char *)v4 + 128);
        --v3;
      }
      while ( v3 );
      goto LABEL_22;
    }
  }
  v62 = &v78;
  do
  {
    v63 = *((_OWORD *)v62 + 1);
    *(_OWORD *)&v4->Count = *(_OWORD *)v62;
    v64 = *((_OWORD *)v62 + 2);
    *(_OWORD *)&v4->StaticBitmap[1] = v63;
    v65 = *((_OWORD *)v62 + 3);
    *(_OWORD *)&v4->StaticBitmap[3] = v64;
    v66 = *((_OWORD *)v62 + 4);
    *(_OWORD *)&v4->StaticBitmap[5] = v65;
    v67 = *((_OWORD *)v62 + 5);
    *(_OWORD *)&v4->StaticBitmap[7] = v66;
    v68 = *((_OWORD *)v62 + 6);
    *(_OWORD *)&v4->StaticBitmap[9] = v67;
    v69 = *((_OWORD *)v62 + 7);
    v62 += 64;
    *(_OWORD *)&v4->StaticBitmap[11] = v68;
    *(_OWORD *)&v4->StaticBitmap[13] = v69;
    v4 = (struct _KAFFINITY_EX *)((char *)v4 + 128);
    --v3;
  }
  while ( v3 );
  v70 = PnprContext;
  *(_QWORD *)&v4->Count = *(_QWORD *)v62;
  result = *(unsigned int *)(v70 + 204);
  if ( (int)result < *(_DWORD *)(*(_QWORD *)(v70 + 16) + 16LL) )
  {
    do
    {
      _mm_pause();
      result = PnprContext;
    }
    while ( *(_DWORD *)(PnprContext + 204) < *(_DWORD *)(*(_QWORD *)(PnprContext + 16) + 16LL) );
  }
  return result;
}

/*
 * XREFs of vRemoveAllInactiveRFONTs
 * Callers:
 *     ?vDelayedReclaim@RFONTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall vRemoveAllInactiveRFONTs(__int64 a1)
{
  int v2; // edi
  __int64 v3; // r15
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r14
  _QWORD *v7; // r14
  _QWORD *v8; // rbx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rax
  __int64 v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rbx
  __int64 *v17; // rdi
  _QWORD *v18; // rsi
  __int64 v19; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v20[40]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v21[130]; // [rsp+58h] [rbp-B0h] BYREF

  v2 = 0;
  LODWORD(v19) = 0;
  memset_0(v21, 0, 0x408uLL);
  v3 = 0LL;
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 96);
  *(_QWORD *)v20 = *(_QWORD *)(v5 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    *(__int64 *)v20);
  v19 = *(_QWORD *)(v5 + 20328);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v19);
  if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 3512);
    v2 = 1;
  }
  else
  {
    v6 = a1;
  }
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
  }
  v7 = *(_QWORD **)(v6 + 1536);
  while ( 1 )
  {
    v8 = v7;
    v9 = v7;
    if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 3512);
      v2 |= 2u;
    }
    else
    {
      v10 = a1;
    }
    if ( (v2 & 2) != 0 )
    {
      v2 &= ~2u;
    }
    if ( v7 == (_QWORD *)(v10 + 1536) )
    {
      break;
    }
    v21[v3] = v7 - 84;
    v3 = (unsigned int)(v3 + 1);
    v7 = (_QWORD *)*v7;
    if ( (_QWORD *)v7[1] != v9
      || (v11 = (_QWORD *)v9[1], (_QWORD *)*v11 != v9)
      || (*v11 = v7, v7[1] = v11, v12 = *(v8 - 23), *(_QWORD **)(v12 + 8) != v8 - 23)
      || (v13 = (_QWORD *)*(v8 - 22), (_QWORD *)*v13 != v8 - 23) )
    {
      __fastfail(3u);
    }
    *v13 = v12;
    *(_QWORD *)(v12 + 8) = v13;
    v14 = *(v8 - 68);
    W32GetSessionState(v12);
    --*(_DWORD *)(v14 + 68);
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 3512) + 1552LL) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1552) = 0;
  }
  SEMOBJ<18>::vUnlock(&v19);
  SEMOBJ<17>::vUnlock((__int64 *)v20, v15);
  v16 = (unsigned int)v3;
  v21[v3] = 0LL;
  if ( (_DWORD)v3 )
  {
    v17 = v21;
    v18 = v21;
    do
    {
      v19 = *v17;
      memset(&v20[8], 0, 32);
      PushThreadGuardedObject((__int64)&v20[8], (__int64)v18, (__int64)vRestartRemoveAllInactiveRFONTs);
      RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v19, 0LL, 0LL, 1);
      PopThreadGuardedObject((__int64)&v20[8]);
      v19 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v19);
      ++v18;
      ++v17;
      --v16;
    }
    while ( v16 );
  }
}

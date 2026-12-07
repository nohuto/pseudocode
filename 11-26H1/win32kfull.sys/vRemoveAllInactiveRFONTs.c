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
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r14
  _QWORD *v8; // r14
  _QWORD *v9; // rbx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // rbx
  __int64 *v19; // rdi
  _QWORD *v20; // rsi
  __int64 v21; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v22[40]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v23[130]; // [rsp+58h] [rbp-B0h] BYREF

  v2 = 0;
  LODWORD(v21) = 0;
  memset_0(v23, 0, 0x408uLL);
  v3 = 0LL;
  v6 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96);
  *(_QWORD *)v22 = *(_QWORD *)(v6 + 20320);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>(
    (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
    *(__int64 *)v22);
  v21 = *(_QWORD *)(v6 + 20328);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v21);
  if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 3512);
    v2 = 1;
  }
  else
  {
    v7 = a1;
  }
  if ( (v2 & 1) != 0 )
  {
    v2 &= ~1u;
  }
  v8 = *(_QWORD **)(v7 + 1536);
  while ( 1 )
  {
    v9 = v8;
    v10 = v8;
    if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 3512);
      v2 |= 2u;
    }
    else
    {
      v11 = a1;
    }
    if ( (v2 & 2) != 0 )
    {
      v2 &= ~2u;
    }
    if ( v8 == (_QWORD *)(v11 + 1536) )
    {
      break;
    }
    v23[v3] = v8 - 84;
    v3 = (unsigned int)(v3 + 1);
    v8 = (_QWORD *)*v8;
    if ( (_QWORD *)v8[1] != v10
      || (v12 = (_QWORD *)v10[1], (_QWORD *)*v12 != v10)
      || (*v12 = v8, v13 = v9 - 23, v8[1] = v12, v14 = *(v9 - 23), *(_QWORD **)(v14 + 8) != v9 - 23)
      || (v15 = (_QWORD *)*(v9 - 22), (_QWORD *)*v15 != v13) )
    {
      __fastfail(3u);
    }
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    v16 = *(v9 - 68);
    W32GetSessionState(v14, v13);
    --*(_DWORD *)(v16 + 68);
  }
  if ( (*(_DWORD *)(a1 + 40) & 0x800000) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 3512) + 1552LL) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1552) = 0;
  }
  SEMOBJ<18>::vUnlock(&v21);
  SEMOBJ<17>::vUnlock((__int64 *)v22, v17);
  v18 = (unsigned int)v3;
  v23[v3] = 0LL;
  if ( (_DWORD)v3 )
  {
    v19 = v23;
    v20 = v23;
    do
    {
      v21 = *v19;
      memset(&v22[8], 0, 32);
      PushThreadGuardedObject((__int64)&v22[8], (__int64)v20, (__int64)vRestartRemoveAllInactiveRFONTs);
      RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v21, 0LL, 0LL, 1);
      PopThreadGuardedObject((__int64)&v22[8]);
      v21 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v21);
      ++v20;
      ++v19;
      --v18;
    }
    while ( v18 );
  }
}

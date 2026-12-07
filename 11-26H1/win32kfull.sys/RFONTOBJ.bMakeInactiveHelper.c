/*
 * XREFs of ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 * Callers:
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     vMakeInactiveHelper
 * Callees:
 *     ??$GreAcquirePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleasePushLockShared2@$0BA@$0A@@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

__int64 __fastcall RFONTOBJ::bMakeInactiveHelper(RFONTOBJ *this, struct RFONT **a2)
{
  struct RFONT **v2; // rdi
  unsigned int v4; // r15d
  __int64 v5; // r14
  __int64 SessionState; // rax
  __int64 v7; // rsi
  int v8; // eax
  struct RFONT *v9; // rax
  struct RFONT *v10; // rcx
  struct RFONT *v11; // rcx
  __int64 v12; // rax
  unsigned int i; // edx
  void *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // rdx
  __int64 *v22; // r8
  __int64 v23; // rdx
  int v24; // edx
  _QWORD *v25; // rdx
  __int64 *v26; // rax
  __int64 v27; // rcx
  __int64 v29; // rcx
  __int64 v30; // r9
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  __int64 v33; // rcx
  struct RFONT *v34; // rcx
  void *v35; // [rsp+20h] [rbp-30h] BYREF
  _OWORD v36[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v37; // [rsp+80h] [rbp+30h] BYREF

  v2 = a2;
  v4 = 0;
  if ( !*(_QWORD *)this )
  {
    return 0LL;
  }
  v5 = 0LL;
  SessionState = W32GetSessionState(this, a2);
  v7 = *(_QWORD *)(SessionState + 96) + 4864LL;
  if ( v2 )
  {
    GreAcquirePushLockShared2<16,0>(*(_QWORD *)(SessionState + 96) + 4864LL);
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8636));
    GreReleasePushLockShared2<16,0>(v7);
  }
  v37 = *(_QWORD *)(v7 + 15464);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v37);
  v8 = *(_DWORD *)(*(_QWORD *)this + 668LL);
  if ( v8 <= 0 )
  {
    GreAcquirePushLockShared2<16,0>(v7);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 8636));
    GreReleasePushLockShared2<16,0>(v7);
    SEMOBJ<18>::vUnlock(&v37);
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 668LL) = v8 - 1;
  if ( *(int *)(*(_QWORD *)this + 668LL) > 0 )
  {
    goto LABEL_45;
  }
  if ( v2 )
  {
    v9 = *(struct RFONT **)(*(_QWORD *)this + 728LL);
    if ( v9 )
    {
      *v2++ = v9;
      *(_QWORD *)(*(_QWORD *)this + 728LL) = 0LL;
    }
    v4 = 1;
    v10 = *(struct RFONT **)(*(_QWORD *)this + 736LL);
    if ( v10 )
    {
      *v2++ = v10;
      *(_QWORD *)(*(_QWORD *)this + 736LL) = 0LL;
    }
    v11 = *(struct RFONT **)(*(_QWORD *)this + 744LL);
    if ( v11 )
    {
      *v2++ = v11;
      *(_QWORD *)(*(_QWORD *)this + 744LL) = 0LL;
    }
    v12 = *(_QWORD *)this;
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)this + 848LL); ++i )
    {
      v34 = *(struct RFONT **)(*(_QWORD *)(v12 + 752) + 8LL * i);
      if ( v34 )
      {
        *v2++ = v34;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 752LL) + 8LL * i) = 0LL;
      }
      v12 = *(_QWORD *)this;
    }
    v14 = *(void **)(v12 + 752);
    if ( v14 && v14 != (void *)(v12 + 760) )
    {
      Win32FreePool(v14);
    }
    *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
    *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
    *(_DWORD *)(*(_QWORD *)this + 840LL) = 0;
  }
  v15 = *(_QWORD *)(*(_QWORD *)this + 104LL);
  v16 = *(_QWORD *)this + 672LL;
  v17 = *(_QWORD *)v16;
  if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != v16 )
  {
    goto LABEL_29;
  }
  v18 = *(_QWORD **)(*(_QWORD *)this + 680LL);
  if ( *v18 != v16 )
  {
    goto LABEL_29;
  }
  *v18 = v17;
  *(_QWORD *)(v17 + 8) = v18;
  v19 = *(_QWORD *)(*(_QWORD *)this + 128LL);
  if ( !*(_DWORD *)(v19 + 56) && !*(_DWORD *)(v19 + 60) && !*(_QWORD *)(v19 + 152) )
  {
    v5 = *(_QWORD *)this;
    goto LABEL_45;
  }
  v20 = *(_DWORD *)(v15 + 40) & 0x800000;
  v21 = v20 ? *(_QWORD *)(v15 + 3512) : v15;
  v22 = (__int64 *)(v15 + 3512);
  if ( *(_DWORD *)(v21 + 1552) >= 0x80u )
  {
    if ( v20 )
    {
      v29 = *v22;
    }
    else
    {
      v29 = v15;
    }
    v30 = v29 + 1536;
    v31 = *(_QWORD **)(v29 + 1544);
    if ( *v31 != v29 + 1536 )
    {
      goto LABEL_29;
    }
    v32 = (_QWORD *)v31[1];
    if ( (_QWORD *)*v32 != v31 )
    {
      goto LABEL_29;
    }
    *(_QWORD *)(v30 + 8) = v32;
    *v32 = v30;
    if ( (*(_DWORD *)(v15 + 40) & 0x800000) != 0 )
    {
      v33 = *v22;
    }
    else
    {
      v33 = v15;
    }
    v5 = (__int64)(v31 - 84);
    if ( v31 == (_QWORD *)(v33 + 1536) )
    {
      v5 = 0LL;
    }
  }
  else
  {
    v23 = v20 ? *v22 : v15;
    v24 = *(_DWORD *)(v23 + 1552) + 1;
    if ( v20 )
    {
      *(_DWORD *)(*v22 + 1552) = v24;
    }
    else
    {
      *(_DWORD *)(v15 + 1552) = v24;
    }
  }
  v25 = (_QWORD *)(*(_QWORD *)this + 672LL);
  if ( (*(_DWORD *)(v15 + 40) & 0x800000) != 0 )
  {
    v15 = *v22;
  }
  v26 = (__int64 *)(v15 + 1536);
  v27 = *v26;
  if ( *(__int64 **)(*v26 + 8) != v26 )
  {
LABEL_29:
    __fastfail(3u);
  }
  *v25 = v27;
  v25[1] = v26;
  *(_QWORD *)(v27 + 8) = v25;
  *v26 = (__int64)v25;
LABEL_45:
  SEMOBJ<18>::vUnlock(&v37);
  if ( v2 && !v4 )
  {
    GreAcquirePushLockShared2<16,0>(v7);
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 8636));
    GreReleasePushLockShared2<16,0>(v7);
  }
  if ( v5 )
  {
    v35 = *(void **)(v5 + 128);
    v37 = v5;
    memset(v36, 0, sizeof(v36));
    PushThreadGuardedObject((__int64)v36, v5, (__int64)RestartInactiveHelper);
    RFONTOBJ::vDeleteRFONT((RFONTOBJ *)&v37, 0LL, &v35, 1);
    PopThreadGuardedObject((__int64)v36);
    v37 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v37);
  }
  *(_QWORD *)this = 0LL;
  return v4;
}

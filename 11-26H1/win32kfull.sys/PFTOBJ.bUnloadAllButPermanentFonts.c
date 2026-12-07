/*
 * XREFs of ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 * Callers:
 *     ?bCleanupFontTable@@YAHPEAPEAVPFT@@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BB@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??EPffIterator@@QEAAAEAV0@XZ
 *     ?PffBucket@PFT@@QEBA?AVPffIterator@@K@Z
 *     ?vCleanupFontFile@@YAXPEAVPFFCLEANUP@@@Z
 *     ?vKill@PFFOBJ@@QEAAXXZ
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vRemovePFF@PFF@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     bKillPFFOBJ
 *     PALLOCNOZ
 *     prfntKillList
 *     vKillRFONTList
 */

__int64 __fastcall PFTOBJ::bUnloadAllButPermanentFonts(PFTOBJ *this, __int64 a2)
{
  int v2; // r13d
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 v6; // rdx
  char *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // r15
  char *v10; // rbx
  void *v11; // r10
  _QWORD *v12; // r14
  __int64 v13; // r10
  int v14; // eax
  PFF *v15; // r10
  __int64 v16; // r10
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rbx
  void **v20; // r14
  char *v21; // r15
  void *v23[3]; // [rsp+20h] [rbp-18h] BYREF
  int v24; // [rsp+80h] [rbp+48h]
  int v25; // [rsp+88h] [rbp+50h]
  void *v26; // [rsp+90h] [rbp+58h] BYREF
  __int64 v27; // [rsp+98h] [rbp+60h] BYREF

  v2 = 0;
  v25 = 0;
  v27 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20320LL);
  GreAcquireSemaphoreCommon<17,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v27);
  v5 = 1;
  v6 = *(unsigned int *)(*(_QWORD *)this + 28LL);
  if ( !(_DWORD)v6 )
  {
    goto LABEL_5;
  }
  if ( (unsigned int)v6 <= 0x40 )
  {
    v7 = (char *)(*(_QWORD *)(W32GetSessionState(v4, v6) + 96) + 20416LL);
  }
  else
  {
    v7 = (char *)PALLOCNOZ(56 * (int)v6, 1769367111LL);
    if ( !v7 )
    {
      v5 = 0;
LABEL_5:
      SEMOBJ<17>::vUnlock(&v27, v6);
      return v5;
    }
    v2 = 1;
    v25 = 1;
  }
  v8 = *(_QWORD *)this;
  v9 = 0LL;
  v10 = v7;
  if ( *(_DWORD *)(*(_QWORD *)this + 24LL) )
  {
    do
    {
      PFT::PffBucket(v8, (PffIterator *)&v26, v9);
      v11 = v26;
      if ( v26 )
      {
        v12 = v10 + 8;
        do
        {
          v23[0] = v11;
          PffIterator::operator++((__int64 *)&v26);
          v14 = *(_DWORD *)(v13 + 52) & 0x200;
          *(_QWORD *)(v13 + 56) = 0LL;
          v24 = v14;
          PFFOBJ::vKill((PFFOBJ *)v23);
          if ( *(PFF **)(*(_QWORD *)this + 8 * v9 + 40) == v15 )
          {
            *(_QWORD *)(*(_QWORD *)this + 8 * v9 + 40) = *((_QWORD *)v15 + 1);
          }
          PFF::vRemovePFF(v15);
          *(_QWORD *)v10 = v16;
          PFFOBJ::vRemoveHash((PFFOBJ *)v23, v17);
          v18 = *(_QWORD *)this;
          if ( !v24 )
          {
            ++*(_DWORD *)(v18 + 32);
          }
          --*(_DWORD *)(v18 + 28);
          v12[1] = v12;
          *v12 = v12;
          prfntKillList(v23, (int **)v12);
          if ( (_QWORD *)*v12 == v12 )
          {
            *((_DWORD *)v12 + 10) = bKillPFFOBJ(v23, (struct PFFCLEANUP *)(v12 + 2));
          }
          v11 = v26;
          v10 += 56;
          v12 += 7;
        }
        while ( v26 );
      }
      v8 = *(_QWORD *)this;
      v9 = (unsigned int)(v9 + 1);
    }
    while ( (unsigned int)v9 < *(_DWORD *)(*(_QWORD *)this + 24LL) );
    v2 = v25;
  }
  SEMOBJ<17>::vUnlock(&v27, v6);
  v19 = 0x6DB6DB6DB6DB6DB7LL * ((v10 - v7) >> 3);
  if ( (_DWORD)v19 )
  {
    v20 = (void **)(v7 + 48);
    v19 = (unsigned int)v19;
    v21 = v7 + 8;
    do
    {
      if ( *(v20 - 5) == v21 )
      {
        if ( *(_DWORD *)v20 )
        {
          vCleanupFontFile((struct PFFCLEANUP *)(v21 + 16));
        }
      }
      else
      {
        v23[0] = *(v20 - 6);
        vKillRFONTList(v23, (__int64 *)v21);
      }
      v21 += 56;
      v20 += 7;
      --v19;
    }
    while ( v19 );
  }
  if ( v2 )
  {
    Win32FreePool(v7);
  }
  return v5;
}

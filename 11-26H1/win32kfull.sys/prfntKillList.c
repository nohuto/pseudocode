/*
 * XREFs of prfntKillList
 * Callers:
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@IK@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GrepAcquireLockValidate@$0BE@@@YAXXZ
 *     ??$GrepReleaseLockValidate@$0BE@@@YAXXZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall prfntKillList(_QWORD *a1, int **a2)
{
  int v2; // esi
  Gre::Base *v5; // rcx
  __int64 *v6; // rdi
  __int64 v7; // rbx
  Gre::Base *v8; // rcx
  __int64 v9; // rbp
  __int64 i; // rdi
  int v11; // eax
  struct _GRETHREAD *v12; // rax
  __int64 v14; // r15
  __int64 v15; // rax
  int *v16; // r14
  int *v17; // rdx
  __int64 v18; // rax
  int *v19; // rcx
  __int64 v20; // rax
  int *v21; // r14
  int *v22; // rdx
  __int64 v23; // rax
  int *v24; // rcx
  int *v25; // rax
  __int64 v26; // r8
  int **v27; // rcx
  __int64 v28; // rcx
  int **v29; // rax
  int *v30; // rax
  __int64 v31; // rax
  int v32; // ecx
  int *v33; // rax
  __int64 v34; // r8
  int **v35; // rcx
  __int64 v36; // rcx
  int **v37; // rax
  int *v38; // rax
  __int64 v39; // [rsp+70h] [rbp+18h] BYREF
  __int64 v40; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v39) = 0;
  v40 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(a1, a2) + 96) + 20328LL);
  GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v40);
  v6 = (__int64 *)Gre::Base::Globals(v5);
  v7 = *v6;
  GreAcquireSemaphoreInternal(*v6);
  GrepAcquireLockValidate<19>();
  v9 = *(_QWORD *)Gre::Base::Globals(v8) + 1512LL;
  GreAcquireSemaphoreInternal(v9);
  GrepAcquireLockValidate<20>();
  for ( i = v6[494]; i; i = *(_QWORD *)i )
  {
    v11 = *(_DWORD *)(i + 40);
    if ( (v11 & 1) != 0 )
    {
      v14 = i + 3512;
      if ( (v11 & 0x800000) != 0 )
      {
        v15 = *(_QWORD *)v14;
        v2 |= 1u;
      }
      else
      {
        v15 = i;
      }
      if ( (v2 & 1) != 0 )
      {
        v2 &= ~1u;
      }
      v16 = *(int **)(v15 + 1520);
      while ( 1 )
      {
        v17 = v16;
        if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
        {
          v18 = *(_QWORD *)v14;
          v2 |= 2u;
        }
        else
        {
          v18 = i;
        }
        if ( (v2 & 2) != 0 )
        {
          v2 &= ~2u;
        }
        if ( v16 == (int *)(v18 + 1520) )
        {
          break;
        }
        v19 = v16 - 168;
        v16 = *(int **)v16;
        if ( *((_QWORD *)v19 + 16) == *a1 && *(v17 - 1) <= 0 )
        {
          v33 = v17 - 46;
          v34 = *((_QWORD *)v17 - 23);
          if ( *(int **)(v34 + 8) != v17 - 46 )
          {
            goto LABEL_42;
          }
          v35 = (int **)*((_QWORD *)v33 + 1);
          if ( *v35 != v33
            || (*v35 = (int *)v34,
                *(_QWORD *)(v34 + 8) = v35,
                v36 = *(_QWORD *)v17,
                *(int **)(*(_QWORD *)v17 + 8LL) != v17)
            || (v37 = (int **)*((_QWORD *)v17 + 1), *v37 != v17)
            || (*v37 = (int *)v36, *(_QWORD *)(v36 + 8) = v37, v38 = *a2, *((int ***)*a2 + 1) != a2) )
          {
LABEL_42:
            __fastfail(3u);
          }
          *(_QWORD *)v17 = v38;
          *((_QWORD *)v17 + 1) = a2;
          *((_QWORD *)v38 + 1) = v17;
          *a2 = v17;
        }
        v39 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v39);
      }
      if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
      {
        v20 = *(_QWORD *)v14;
        v2 |= 4u;
      }
      else
      {
        v20 = i;
      }
      if ( (v2 & 4) != 0 )
      {
        v2 &= ~4u;
      }
      v21 = *(int **)(v20 + 1536);
      while ( 1 )
      {
        v22 = v21;
        if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
        {
          v23 = *(_QWORD *)v14;
          v2 |= 8u;
        }
        else
        {
          v23 = i;
        }
        if ( (v2 & 8) != 0 )
        {
          v2 &= ~8u;
        }
        if ( v21 == (int *)(v23 + 1536) )
        {
          break;
        }
        v24 = v21 - 168;
        v21 = *(int **)v21;
        if ( *((_QWORD *)v24 + 16) == *a1 )
        {
          v25 = v22 - 46;
          v26 = *((_QWORD *)v22 - 23);
          if ( *(int **)(v26 + 8) != v22 - 46 )
          {
            goto LABEL_42;
          }
          v27 = (int **)*((_QWORD *)v25 + 1);
          if ( *v27 != v25 )
          {
            goto LABEL_42;
          }
          *v27 = (int *)v26;
          *(_QWORD *)(v26 + 8) = v27;
          v28 = *(_QWORD *)v22;
          if ( *(int **)(*(_QWORD *)v22 + 8LL) != v22 )
          {
            goto LABEL_42;
          }
          v29 = (int **)*((_QWORD *)v22 + 1);
          if ( *v29 != v22 )
          {
            goto LABEL_42;
          }
          *v29 = (int *)v28;
          *(_QWORD *)(v28 + 8) = v29;
          v30 = *a2;
          if ( *((int ***)*a2 + 1) != a2 )
          {
            goto LABEL_42;
          }
          *(_QWORD *)v22 = v30;
          *((_QWORD *)v22 + 1) = a2;
          *((_QWORD *)v30 + 1) = v22;
          *a2 = v22;
          if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
          {
            v31 = *(_QWORD *)v14;
            v2 |= 0x10u;
          }
          else
          {
            v31 = i;
          }
          if ( (v2 & 0x10) != 0 )
          {
            v2 &= ~0x10u;
          }
          v32 = *(_DWORD *)(v31 + 1552) - 1;
          if ( (*(_DWORD *)(i + 40) & 0x800000) != 0 )
          {
            v2 |= 0x20u;
            *(_DWORD *)(*(_QWORD *)v14 + 1552LL) = v32;
          }
          else
          {
            *(_DWORD *)(i + 1552) = v32;
          }
          if ( (v2 & 0x20) != 0 )
          {
            v2 &= ~0x20u;
          }
        }
        v39 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v39);
      }
    }
  }
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Hmgr", v9);
    GrepReleaseLockValidate<20>();
    GreReleaseSemaphoreExclusiveInternal(v9);
  }
  if ( v7 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v7);
    v12 = GreGetCurrentThreadCrossSessionCheck();
    if ( v12 )
    {
      if ( (*((_BYTE *)v12 + 27))-- == 1 )
      {
        *(_QWORD *)v12 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v12 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v7);
  }
  SEMOBJ<18>::vUnlock(&v40);
}

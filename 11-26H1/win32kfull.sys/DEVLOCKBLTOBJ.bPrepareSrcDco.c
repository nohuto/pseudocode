/*
 * XREFs of ?bPrepareSrcDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@HH@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 * Callees:
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bValid@DLODCOBJ@@QEAA_NXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bPrepareSrcDco(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, __int64 a3, int a4)
{
  unsigned int v7; // edi
  __int64 v9; // rdx
  DCOBJ *v10; // rsi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  DC *v14; // rbp
  _DWORD *v15; // r14
  int *v16; // rsi
  __int64 v17; // rbp
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  int v21; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  _QWORD *v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // [rsp+28h] [rbp-30h]
  __int64 v29; // [rsp+68h] [rbp+10h] BYREF

  v7 = 1;
  if ( !a2 )
  {
    goto LABEL_2;
  }
  v9 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(v9 + 36) & 0x200) == 0 )
  {
    goto LABEL_2;
  }
  v10 = (DEVLOCKBLTOBJ *)((char *)this + 184);
  LOBYTE(a3) = 1;
  v11 = HmgLock(*((_QWORD *)this + 25), *(_QWORD *)v9, a3, 0LL);
  *(_QWORD *)v10 = v11;
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v11 + 12));
      *(_QWORD *)v10 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( *(_QWORD *)v10 )
  {
    v12 = DCOBJ::SaveAttributes(v10);
    v13 = *(_QWORD *)v10;
    if ( v12 )
    {
      if ( (*(_DWORD *)(v13 + 520) & 4) != 0 )
      {
        DC::vMarkTransformDirty((DC *)v13);
      }
    }
    else
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v13 + 12));
      *(_QWORD *)v10 = 0LL;
    }
  }
  if ( !*(_QWORD *)v10 || !*((_BYTE *)v10 + 97) )
  {
LABEL_30:
    v7 = 0;
LABEL_2:
    *((_QWORD *)this + 23) = 0LL;
    return v7;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4001) == 1 && *((_QWORD *)this + 36) && !*((_QWORD *)this + 40) )
  {
    *(_DWORD *)(*(_QWORD *)v10 + 36LL) |= 0x4000u;
    DC::pSurface(*(DC **)v10, *((struct SURFACE **)this + 36));
    *((_DWORD *)this + 18) |= 0x20u;
  }
  v14 = *(DC **)v10;
  if ( !*(_QWORD *)v10 )
  {
    return v7;
  }
  if ( !*((_BYTE *)v10 + 97) )
  {
    return v7;
  }
  v15 = (_DWORD *)((char *)this + 72);
  if ( (*((_DWORD *)this + 18) & 0x1000) == 0 )
  {
    return v7;
  }
  v16 = (int *)((char *)this + 72);
  v17 = *((_QWORD *)v14 + 62);
  if ( *((_QWORD *)this + 43) )
  {
    LODWORD(v28) = 0;
    GrepCaptureLiveMemoryDump(400LL, 57LL, 1LL, 0LL, 0LL, v28);
    v16 = (int *)((char *)this + 72);
  }
  *((_QWORD *)this + 43) = v17;
  if ( !v17 )
  {
    return v7;
  }
  v18 = SURFACE::Map(v17);
  if ( v18 != 2 )
  {
    if ( v18 == 1 )
    {
      *v15 |= 0x80u;
    }
    *v16 = *v15 | 0x1000000;
    return v7;
  }
  if ( !a4 )
  {
    if ( (*v16 & 0x1000) != 0 && DLODCOBJ::bValid((DEVLOCKBLTOBJ *)((char *)this + 80)) )
    {
      DEVLOCKBLTOBJ::bUnMapTrgSurfaceView(this);
      v16 = (int *)((char *)this + 72);
    }
    v20 = *((_QWORD *)this + 23);
    if ( v20 )
    {
      if ( (*v16 & 0x1000) != 0
        && (!*((_BYTE *)this + 281)
         || (v27 = (_QWORD *)*((_QWORD *)this + 10)) == 0LL
         || !*((_BYTE *)this + 177)
         || *(_QWORD *)v20 != *v27) )
      {
        v21 = *(_DWORD *)(v20 + 36);
        if ( (v21 & 0x200) != 0 )
        {
          if ( (v21 & 0x4000) == 0 )
          {
            CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v20, v19);
            v23 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
            v24 = v23 + 8;
            v25 = -v23;
            if ( (v24 & -(__int64)(v25 != 0)) != 0 )
            {
              *(_DWORD *)((v24 & -(__int64)(v25 != 0)) + 0x150) &= ~1u;
            }
          }
          v26 = (_QWORD *)*((_QWORD *)this + 10);
          if ( v26 && *((_BYTE *)this + 177) && **((_QWORD **)this + 23) == *v26 && !*((_QWORD *)this + 37)
            || *((_QWORD *)this + 23) && *((_BYTE *)this + 281) && !*((_QWORD *)this + 40) )
          {
            SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v29);
            DC::vClearRendering(*((DC **)this + 23));
            EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v29);
            GrepReleaseLockValidate<3>();
            GreReleaseSemaphoreSharedInternal(v29);
          }
        }
      }
    }
    DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)this + 184));
    goto LABEL_30;
  }
  *(_DWORD *)(*((_QWORD *)this + 23) + 44LL) |= 1u;
  return 0LL;
}

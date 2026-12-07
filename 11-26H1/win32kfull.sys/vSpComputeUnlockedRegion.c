/*
 * XREFs of ?vSpComputeUnlockedRegion@@YAXPEAU_SPRITESTATE@@@Z
 * Callers:
 *     ?bSpTearDownSprites@@YAHPEAUHDEV__@@PEAU_RECTL@@H@Z
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 *     ?vSpDeviceControlSprites@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@K@Z
 *     ?vSpDeviceWndobjChange@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     vSpUnTearDownSprites
 * Callees:
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?DxDdEnumLockedSurfaceRect@@YAPEAXPEAUHDEV__@@PEAXPEAU_RECTL@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?sizl@PDEVOBJ@@QEAA?AUtagSIZE@@XZ
 *     ?vSpComputeSpriteRanges@@YAXPEAU_SPRITESTATE@@W4vSpComputeSpriteRangesOptions@@@Z
 *     __security_check_cookie
 */

void __fastcall vSpComputeUnlockedRegion(HDEV *a1)
{
  HDEV v1; // rbx
  struct Gre::Base::SESSION_GLOBALS *v3; // r12
  __int64 v4; // r15
  int v5; // r14d
  void **i; // rdx
  __int64 v7; // r9
  void **v8; // rsi
  Gre::Base *v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 j; // rsi
  __int64 k; // rbx
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v17; // rax
  bool v18; // zf
  HDEV v19; // [rsp+20h] [rbp-60h] BYREF
  __int64 v20; // [rsp+28h] [rbp-58h] BYREF
  HDEV v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 v22; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v23[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v24; // [rsp+50h] [rbp-30h] BYREF
  struct _RECTL v25; // [rsp+60h] [rbp-20h] BYREF

  v1 = *a1;
  v24 = 0LL;
  v23[0] = v1;
  v3 = Gre::Base::Globals((Gre::Base *)a1);
  if ( a1[130] )
  {
    v21 = a1[130];
    RGNOBJ::vDeleteRGNOBJ((__int64)&v21);
    a1[130] = 0LL;
  }
  v4 = *(_QWORD *)(W32GetSessionState() + 96);
  if ( *(_QWORD *)(v4 + 4816) || a1[131] || *((_DWORD *)v1 + 658) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v19);
    if ( v19 )
    {
      v5 = 0;
      *((_QWORD *)&v24 + 1) = **(_QWORD **)&PDEVOBJ::sizl((PDEVOBJ *)v23, &v22);
      RGNOBJ::vSet((__int64)&v19, (__int64)&v24);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
      if ( !v21 || !v20 )
      {
        goto LABEL_37;
      }
      v25 = 0LL;
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v1);
      for ( i = 0LL; ; i = v8 )
      {
        v8 = DxDdEnumLockedSurfaceRect(v1, i, &v25);
        if ( !v8 )
        {
          break;
        }
        RGNOBJ::vSet((__int64)&v21, (__int64)&v25);
        RGNOBJ::bCopy((__int64)&v20, (__int64)&v19);
        LOBYTE(v7) = 4;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v19, (__int64)&v20, (__int64)&v21, v7) )
        {
          v5 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v19);
        }
      }
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v1);
      v10 = Gre::Base::Globals(v9);
      SEMOBJ<33>::SEMOBJ<33>(&v22, v10);
      for ( j = *(_QWORD *)(v4 + 4816); j; j = *(_QWORD *)(j + 8) )
      {
        for ( k = *(_QWORD *)(j + 24); k; k = *(_QWORD *)(k + 160) )
        {
          UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v23, (struct EWNDOBJ *)k, (struct _SPRITESTATE *)a1);
          if ( (*(_DWORD *)(k + 184) & 0x1000000) != 0 )
          {
            RGNOBJ::bCopy((__int64)&v20, (__int64)&v19);
            LOBYTE(v13) = 4;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v19, (__int64)&v20, k + 56, v13) )
            {
              v5 = 1;
            }
            else
            {
              RGNOBJ::vSet((__int64)&v19);
            }
          }
          UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v23);
        }
      }
      if ( a1[131] )
      {
        v23[0] = a1[131];
        RGNOBJ::bCopy((__int64)&v20, (__int64)&v19);
        LOBYTE(v14) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v19, (__int64)&v20, (__int64)v23, v14) )
        {
          v5 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v19);
        }
      }
      v15 = v22;
      if ( v22 )
      {
        GlobalLockName = GrepGetGlobalLockName(33);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v15);
        v17 = GreGetCurrentThreadCrossSessionCheck();
        if ( v17 )
        {
          v18 = (*(_QWORD *)v17 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
          *(_QWORD *)v17 &= ~0x200000000uLL;
          if ( v18 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v15);
      }
      if ( v5 == 1 )
      {
        REGION::vStamp((__int64)v19);
        a1[130] = v19;
      }
      else
      {
LABEL_37:
        RGNOBJ::vDeleteRGNOBJ((__int64)&v19);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
    }
  }
  *((_DWORD *)a1 + 29) = 0;
  vSpComputeSpriteRanges((__int64)a1);
  ++*((_DWORD *)v3 + 1088);
}

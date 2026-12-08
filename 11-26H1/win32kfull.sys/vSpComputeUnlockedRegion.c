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
  struct Gre::Base::SESSION_GLOBALS *v3; // rax
  HDEV v4; // rcx
  struct Gre::Base::SESSION_GLOBALS *v5; // r12
  __int64 v6; // r15
  int v7; // r14d
  void **i; // rdx
  __int64 v9; // r9
  void **v10; // rsi
  Gre::Base *v11; // rcx
  struct Gre::Base::SESSION_GLOBALS *v12; // rax
  __int64 j; // rsi
  __int64 k; // rbx
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v19; // rax
  bool v20; // zf
  HDEV v21; // [rsp+20h] [rbp-60h] BYREF
  __int64 v22; // [rsp+28h] [rbp-58h] BYREF
  HDEV v23; // [rsp+30h] [rbp-50h] BYREF
  __int64 v24; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v25[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v26; // [rsp+50h] [rbp-30h] BYREF
  struct _RECTL v27; // [rsp+60h] [rbp-20h] BYREF

  v1 = *a1;
  v26 = 0LL;
  v25[0] = v1;
  v3 = Gre::Base::Globals((Gre::Base *)a1);
  v4 = a1[130];
  v5 = v3;
  if ( v4 )
  {
    v23 = a1[130];
    RGNOBJ::vDeleteRGNOBJ((__int64)&v23);
    a1[130] = 0LL;
  }
  v6 = *(_QWORD *)(W32GetSessionState(v4) + 96);
  if ( *(_QWORD *)(v6 + 4816) || a1[131] || *((_DWORD *)v1 + 658) )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v21);
    if ( v21 )
    {
      v7 = 0;
      *((_QWORD *)&v26 + 1) = **(_QWORD **)&PDEVOBJ::sizl((PDEVOBJ *)v25, &v24);
      RGNOBJ::vSet((__int64)&v21, (__int64)&v26);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
      if ( !v23 || !v22 )
      {
        goto LABEL_37;
      }
      v27 = 0LL;
      GreAcquireSemaphore<8,PDEVOBJ>((__int64)v1);
      for ( i = 0LL; ; i = v10 )
      {
        v10 = DxDdEnumLockedSurfaceRect(v1, i, &v27);
        if ( !v10 )
        {
          break;
        }
        RGNOBJ::vSet((__int64)&v23, (__int64)&v27);
        RGNOBJ::bCopy((__int64)&v22, (__int64)&v21);
        LOBYTE(v9) = 4;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v21, (__int64)&v22, (__int64)&v23, v9) )
        {
          v7 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v21);
        }
      }
      GreReleaseSemaphoreExclusive<8,PDEVOBJ>((__int64)v1);
      v12 = Gre::Base::Globals(v11);
      SEMOBJ<33>::SEMOBJ<33>(&v24, v12);
      for ( j = *(_QWORD *)(v6 + 4816); j; j = *(_QWORD *)(j + 8) )
      {
        for ( k = *(_QWORD *)(j + 24); k; k = *(_QWORD *)(k + 160) )
        {
          UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v25, (struct EWNDOBJ *)k, (struct _SPRITESTATE *)a1);
          if ( (*(_DWORD *)(k + 184) & 0x1000000) != 0 )
          {
            RGNOBJ::bCopy((__int64)&v22, (__int64)&v21);
            LOBYTE(v15) = 4;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v21, (__int64)&v22, k + 56, v15) )
            {
              v7 = 1;
            }
            else
            {
              RGNOBJ::vSet((__int64)&v21);
            }
          }
          UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v25);
        }
      }
      if ( a1[131] )
      {
        v25[0] = a1[131];
        RGNOBJ::bCopy((__int64)&v22, (__int64)&v21);
        LOBYTE(v16) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v21, (__int64)&v22, (__int64)v25, v16) )
        {
          v7 = 1;
        }
        else
        {
          RGNOBJ::vSet((__int64)&v21);
        }
      }
      v17 = v24;
      if ( v24 )
      {
        GlobalLockName = GrepGetGlobalLockName(33);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v17);
        v19 = GreGetCurrentThreadCrossSessionCheck();
        if ( v19 )
        {
          v20 = (*(_QWORD *)v19 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
          *(_QWORD *)v19 &= ~0x200000000uLL;
          if ( v20 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v17);
      }
      if ( v7 == 1 )
      {
        REGION::vStamp((__int64)v21);
        a1[130] = v21;
      }
      else
      {
LABEL_37:
        RGNOBJ::vDeleteRGNOBJ((__int64)&v21);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
      RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v23);
    }
  }
  *((_DWORD *)a1 + 29) = 0;
  vSpComputeSpriteRanges((__int64)a1);
  ++*((_DWORD *)v5 + 1088);
}

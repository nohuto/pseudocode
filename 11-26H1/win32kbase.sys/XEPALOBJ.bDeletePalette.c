/*
 * XREFs of ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 * Callers:
 *     ?bGarbageCollect@XEPALOBJ2@@QEAA_NAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     bDeletePalette
 *     GreDeleteObject
 *     NtGdiDeleteObjectApp
 *     vUnreferencePdevWorker
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?TrackHmgrReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@EPEAVOBJECT@@@Z
 *     ?vMakeNoXlate@XEPALOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     GreGetObjectOwner
 *     HmgPentryFromPobj
 *     XEPALOBJ_FreePaletteMemory
 */

__int64 __fastcall XEPALOBJ::bDeletePalette(XEPALOBJ *a1, int a2)
{
  __int64 SessionState; // rax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  bool v8; // r8
  __int64 *v9; // rax
  __int64 v10; // r12
  unsigned int *v11; // r15
  __int64 v12; // rax
  struct OBJECT *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  bool v16; // zf
  __int64 v17; // rdx
  char *v18; // rcx
  _QWORD *v19; // rcx
  __int64 v21; // rax
  unsigned int v22; // eax
  __int64 v23; // rax
  _QWORD *v24; // rcx
  unsigned int *v25; // [rsp+40h] [rbp-20h] BYREF
  int v26; // [rsp+48h] [rbp-18h]
  char v27; // [rsp+4Dh] [rbp-13h]
  __int64 v28; // [rsp+50h] [rbp-10h]
  _ERESOURCE *v29; // [rsp+90h] [rbp+30h] BYREF

  SessionState = W32GetSessionState();
  v5 = *(_QWORD *)a1;
  v6 = 0;
  v7 = *(_QWORD *)(SessionState + 88);
  if ( (*(_QWORD *)a1 == *(_QWORD *)(v7 + 3872) || v5 == *(_QWORD *)(v7 + 3904)) && !*(_DWORD *)(v7 + 3112) )
  {
    return 1LL;
  }
  if ( (*(_DWORD *)(v5 + 24) & 0x100) != 0 )
  {
    if ( *(_DWORD *)(v5 + 56) )
    {
      return 0LL;
    }
    XEPALOBJ::vMakeNoXlate(a1);
  }
  v8 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      v8 = HmgRemoveObjectImpl((unsigned int *)v7, **(_QWORD **)a1, 0, 1, 1, 8, 0LL) != 0;
    }
    v16 = !v8;
    goto LABEL_12;
  }
  v9 = *(__int64 **)a1;
  v29 = (_ERESOURCE *)(*(_QWORD *)v7 + 1512LL);
  v10 = *v9;
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v5, v29);
  HANDLELOCK::HANDLELOCK((__int64 *)&v25, (unsigned int *)v7, v10, 0);
  if ( v26 )
  {
    v11 = v25;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v28 + 8) + 96LL))(*(_QWORD *)(v28 + 8), *v25);
    v13 = (struct OBJECT *)v12;
    if ( *((_BYTE *)v11 + 14) == 8 && *((_WORD *)v11 + 6) == WORD1(v10) )
    {
      if ( !*(_WORD *)(v12 + 12) && *(_DWORD *)(v12 + 8) == 1 && (*((_BYTE *)v11 + 15) & 1) == 0 )
      {
        v23 = HmgPentryFromPobj(v7, v12);
        TrackHmgrReferenceDecrement((struct Gre::Base::SESSION_GLOBALS *)v7, *(_BYTE *)(v23 + 14), v13);
        HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v25);
        goto LABEL_11;
      }
    }
    else
    {
      v27 = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v25);
  }
  v13 = 0LL;
LABEL_11:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v25);
  SEMOBJ<20>::vUnlock(&v29, v14, v15);
  v16 = v13 == 0LL;
LABEL_12:
  v17 = *(_QWORD *)a1;
  if ( v16 )
  {
    v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v7 + 8) + 8LL))(*(_QWORD *)(v7 + 8), v17);
    if ( !a2 )
    {
      v22 = *(_DWORD *)(v21 + 8) & 0xFFFFFFFE;
      if ( v22 )
      {
        if ( v22 != -2147483630 )
        {
          *(_WORD *)(*(_QWORD *)a1 + 14LL) |= 0x10u;
        }
      }
    }
  }
  else
  {
    v18 = *(char **)(v17 + 104);
    if ( v18 )
    {
      if ( v18 != *(char **)(v7 + 3864) )
      {
        GreDeleteFastMutex(v18);
      }
      *(_QWORD *)(*(_QWORD *)a1 + 104LL) = 0LL;
    }
    if ( !*(_DWORD *)(v7 + 3112) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 24LL) & 0x800) != 0 )
      {
        v24 = *(_QWORD **)(*(_QWORD *)a1 + 48LL);
        if ( v24 )
        {
          v29 = *(_ERESOURCE **)(*(_QWORD *)a1 + 48LL);
          if ( (unsigned int)GreGetObjectOwner(*v24, 8) != -2147483646 )
          {
            XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v29);
          }
        }
      }
      v19 = *(_QWORD **)(*(_QWORD *)a1 + 120LL);
      if ( *(_QWORD **)a1 != v19 )
      {
        v29 = *(_ERESOURCE **)(*(_QWORD *)a1 + 120LL);
        if ( (unsigned int)GreGetObjectOwner(*v19, 8) != -2147483646 )
        {
          XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v29);
        }
      }
    }
    XEPALOBJ_FreePaletteMemory((__int64)a1);
    return 1;
  }
  return v6;
}

/*
 * XREFs of HmgRemoveObject
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??1SURFMEM@@QEAA@XZ
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?bDeleteColorSpace@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHCOLORSPACE__@@W4_CLEANUPTYPE@@@Z
 *     ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?vCleanupRegionsAndPaths@@YAXK@Z
 *     ?vUnlock@EPATHOBJ@@QEAAXXZ
 *     bDeleteBrush
 *     EngDeleteDriverObj
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?TrackHmgrReferenceDecrement@@YAXAEAUSESSION_GLOBALS@Base@Gre@@EPEAVOBJECT@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     HmgPentryFromPobj
 *     UMPDGetThreadClientPID
 */

struct OBJECT *__fastcall HmgRemoveObject(
        struct Gre::Base::SESSION_GLOBALS *a1,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        _DWORD *a7)
{
  struct OBJECT *v9; // rbx
  unsigned int v10; // r12d
  __int64 *CurrentThreadWin32ThreadAndEnterCriticalRegion; // rsi
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int *v17; // rdi
  unsigned int v18; // r15d
  __int64 v19; // rax
  struct OBJECT *v20; // rsi
  int v21; // edx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // r8
  _DWORD *v26; // rax
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // edi
  __int64 CurrentThreadProcess; // rax
  __int64 v30; // rdx
  unsigned __int64 i; // rcx
  unsigned int *v32; // [rsp+20h] [rbp-68h] BYREF
  int v33; // [rsp+28h] [rbp-60h]
  __int16 v34; // [rsp+2Ch] [rbp-5Ch]
  struct Gre::Base::SESSION_GLOBALS *v35; // [rsp+30h] [rbp-58h]
  __int64 v36; // [rsp+90h] [rbp+8h] BYREF
  _ERESOURCE *v37; // [rsp+98h] [rbp+10h] BYREF
  int v38; // [rsp+A0h] [rbp+18h]
  int v39; // [rsp+A8h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v37 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>((__int64)a1, v37);
  v34 = 0;
  v9 = 0LL;
  v35 = a1;
  v10 = (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000;
  v36 = 0LL;
  CurrentThreadWin32ThreadAndEnterCriticalRegion = (__int64 *)PsGetCurrentThreadWin32ThreadAndEnterCriticalRegion((__int64)&v36);
  if ( (!(unsigned __int8)KeIsAttachedProcess()
     || (CurrentProcess = PsGetCurrentProcess(),
         ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
         CurrentThreadProcess = PsGetCurrentThreadProcess(),
         ProcessSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)))
    && CurrentThreadWin32ThreadAndEnterCriticalRegion
    && (v12 = *CurrentThreadWin32ThreadAndEnterCriticalRegion) != 0 )
  {
    v13 = v12 + 8;
    if ( v12 != -8 )
    {
      v14 = *(_QWORD *)(v12 + 72);
      goto LABEL_6;
    }
  }
  else
  {
    v13 = 0LL;
  }
  v14 = 0LL;
LABEL_6:
  v15 = *((_QWORD *)a1 + 1);
  v33 = 1;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, v10);
  v32 = (unsigned int *)v16;
  v17 = (unsigned int *)v16;
  if ( !v16 )
  {
    v33 = 0;
    KeLeaveCriticalRegion();
    goto LABEL_26;
  }
  _m_prefetchw((const void *)(v16 + 8));
  v18 = *(_DWORD *)(v16 + 8) & 0xFFFFFFFE;
  if ( v18 == (v36 & 0xFFFFFFFC) || !v18 || v14 && v18 == (unsigned int)UMPDGetThreadClientPID(v13) )
  {
    if ( (*(_BYTE *)((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a1 + 1) + 96LL))(
                       *((_QWORD *)a1 + 1),
                       *v17)
                   + 14) & 0x20) == 0 )
    {
LABEL_9:
      v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)v35 + 1) + 96LL))(*((_QWORD *)v35 + 1), *v17);
      v20 = (struct OBJECT *)v19;
      if ( *((_BYTE *)v17 + 14) != a6 || *((_WORD *)v17 + 6) != HIWORD(a2) )
      {
        HIBYTE(v34) = 1;
LABEL_12:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v32);
        goto LABEL_18;
      }
      v21 = *(_DWORD *)(v19 + 8);
      if ( *(__int16 *)(v19 + 12) == (unsigned __int16)v38 && v21 == v39 )
      {
        if ( a5 || (*((_BYTE *)v17 + 15) & 1) == 0 )
        {
          v22 = HmgPentryFromPobj((__int64)a1, v19);
          TrackHmgrReferenceDecrement(a1, *(_BYTE *)(v22 + 14), v20);
          HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v32);
          v9 = v20;
          goto LABEL_18;
        }
        v26 = a7;
        if ( !a7 )
        {
          goto LABEL_12;
        }
      }
      else
      {
        v26 = a7;
        if ( !a7 )
        {
          goto LABEL_12;
        }
      }
      *v26 = v21;
      HANDLELOCK::vUnlock((HANDLELOCK *)&v32);
      goto LABEL_18;
    }
    if ( v13 )
    {
      v30 = *(_QWORD *)(v13 + 328);
      if ( v30 )
      {
        if ( *(_BYTE *)(v30 + 80) )
        {
          for ( i = 0LL; i < *(_QWORD *)(v30 + 24); ++i )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v30 + 40) + 4 * i) == v10 )
            {
              goto LABEL_9;
            }
          }
        }
      }
    }
    LOBYTE(v34) = 1;
  }
  HANDLELOCK::vUnlock((HANDLELOCK *)&v32);
  if ( v33 )
  {
    v17 = v32;
    goto LABEL_9;
  }
LABEL_26:
  if ( a7 )
  {
    *a7 = 0x7FFFFFFF;
  }
LABEL_18:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v32);
  SEMOBJ<20>::vUnlock(&v37, v23, v24);
  return v9;
}

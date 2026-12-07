/*
 * XREFs of ?bDisposeSrcDco@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ??0?$SEMOBJSHARED@$02@@QEAA@XZ
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bDisposeSrcDco(DEVLOCKBLTOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  _QWORD *v13; // rax
  __int64 v14; // rax
  _QWORD v15[4]; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 23);
  if ( v2 && *((_BYTE *)this + 281) )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( (*((_DWORD *)this + 18) & 0x20) != 0 )
    {
      *(_DWORD *)(v2 + 36) &= ~0x4000u;
      DC::pSurface(*((DC **)this + 23), *(struct SURFACE **)(v3 + 2544));
    }
    v4 = *((_QWORD *)this + 36);
    if ( v4 )
    {
      v14 = *(_QWORD *)(v4 + 72);
      v15[1] = 0LL;
      v15[3] = 0LL;
      v15[0] = 0LL;
      v15[2] = v14;
      v16 = 1;
      Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v15);
    }
    v5 = *((_QWORD *)this + 23);
    if ( v5 )
    {
      if ( (*((_DWORD *)this + 18) & 0x1000) != 0
        && (!*((_BYTE *)this + 281)
         || (v13 = (_QWORD *)*((_QWORD *)this + 10)) == 0LL
         || !*((_BYTE *)this + 177)
         || *(_QWORD *)v5 != *v13) )
      {
        v6 = *(_DWORD *)(v5 + 36);
        if ( (v6 & 0x200) != 0 )
        {
          if ( (v6 & 0x4000) == 0 )
          {
            CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v5, v3);
            v8 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
            v9 = v8 + 8;
            v10 = -v8;
            if ( (v9 & -(__int64)(v10 != 0)) != 0 )
            {
              *(_DWORD *)((v9 & -(__int64)(v10 != 0)) + 0x150) &= ~1u;
            }
          }
          v11 = (_QWORD *)*((_QWORD *)this + 10);
          if ( v11 && *((_BYTE *)this + 177) && **((_QWORD **)this + 23) == *v11 && !*((_QWORD *)this + 37)
            || *((_QWORD *)this + 23) && *((_BYTE *)this + 281) && !*((_QWORD *)this + 40) )
          {
            SEMOBJSHARED<3>::SEMOBJSHARED<3>((Gre::Base *)&v17);
            DC::vClearRendering(*((DC **)this + 23));
            EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v17);
            GrepReleaseLockValidate<3>();
            GreReleaseSemaphoreSharedInternal(v17);
          }
        }
      }
    }
    DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)this + 184));
    *((_QWORD *)this + 23) = 0LL;
  }
  return 1LL;
}

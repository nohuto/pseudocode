/*
 * XREFs of ?bDisposeTrgDco@DEVLOCKBLTOBJ@@QEAAHXZ
 * Callers:
 *     ??1DEVLOCKBLTOBJ@@QEAA@XZ
 *     ?vUnLock@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ??$GrepAcquireLockValidate@$02@@YAXXZ
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bDisposeTrgDco(DEVLOCKBLTOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  _QWORD *v5; // rdx
  int v6; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  Gre::Base *v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rbx

  v2 = *((_QWORD *)this + 10);
  if ( v2 && *((_BYTE *)this + 177) )
  {
    v3 = *(_QWORD *)(v2 + 48);
    if ( (*((_DWORD *)this + 18) & 0x10) != 0 )
    {
      *(_DWORD *)(v2 + 36) &= ~0x4000u;
      DC::pSurface(*((DC **)this + 10), *(struct SURFACE **)(v3 + 2544));
    }
    v4 = *((_QWORD *)this + 10);
    if ( v4 )
    {
      if ( (*((_DWORD *)this + 18) & 0x1000) != 0 )
      {
        v5 = (_QWORD *)*((_QWORD *)this + 23);
        if ( !v5 || !*((_BYTE *)this + 281) || !*((_BYTE *)this + 177) || *v5 != *(_QWORD *)v4 )
        {
          v6 = *(_DWORD *)(v4 + 36);
          if ( (v6 & 0x200) != 0 )
          {
            if ( (v6 & 0x4000) == 0 )
            {
              CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v4, v5);
              v8 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
              v9 = v8 + 8;
              v10 = -v8;
              if ( (v9 & -(__int64)(v10 != 0)) != 0 )
              {
                *(_DWORD *)((v9 & -(__int64)(v10 != 0)) + 0x150) &= ~1u;
              }
            }
            v11 = (Gre::Base *)*((_QWORD *)this + 10);
            if ( v11 && *((_BYTE *)this + 177) && !*((_QWORD *)this + 37)
              || (v12 = (_QWORD *)*((_QWORD *)this + 23)) != 0LL
              && *((_BYTE *)this + 281)
              && *(_QWORD *)v11 == *v12
              && !*((_QWORD *)this + 40) )
            {
              v13 = *(_QWORD *)Gre::Base::Globals(v11) + 728LL;
              GreAcquireSemaphoreSharedInternal(v13);
              GrepAcquireLockValidate<3>();
              DC::vClearRendering(*((DC **)this + 10));
              EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v13);
              GrepReleaseLockValidate<3>();
              GreReleaseSemaphoreSharedInternal(v13);
            }
          }
        }
      }
    }
    DLODCOBJ::vUnlock((DEVLOCKBLTOBJ *)((char *)this + 80));
    *((_QWORD *)this + 10) = 0LL;
  }
  return 1LL;
}

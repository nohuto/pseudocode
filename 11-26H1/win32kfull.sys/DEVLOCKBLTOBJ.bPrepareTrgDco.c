/*
 * XREFs of ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$02@@YAXXZ
 *     ??$GrepReleaseLockValidate@$02@@YAXXZ
 *     ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 *     ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 *     ?bUnMapSrcSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?bValid@DLODCOBJ@@QEAA_NXZ
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 */

__int64 __fastcall DEVLOCKBLTOBJ::bPrepareTrgDco(DEVLOCKBLTOBJ *this, struct XDCOBJ *a2, __int64 a3)
{
  unsigned int v5; // ebp
  __int64 v6; // rdx
  __int64 v7; // rbx
  char *v8; // rsi
  __int64 v9; // rax
  unsigned int CurrentProcessId; // eax
  __int64 v11; // r14
  unsigned int v12; // r12d
  __int64 v13; // r13
  __int64 UserAttr; // rax
  __int64 v15; // r8
  __int64 v16; // rbx
  unsigned int v17; // r14d
  unsigned int v18; // eax
  __int64 v19; // rsi
  unsigned int v20; // r14d
  __int64 v21; // rbp
  __int64 v22; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  int v26; // eax
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  Gre::Base *v31; // rcx
  __int64 v32; // rbx
  __int64 *v33; // rbx
  __int64 v34; // rax
  _QWORD *v35; // rax
  int v36; // [rsp+80h] [rbp+18h]

  v36 = a3;
  v5 = 1;
  if ( !a2 )
  {
    goto LABEL_38;
  }
  v6 = *(_QWORD *)a2;
  if ( (*(_DWORD *)(v6 + 36) & 0x200) == 0 )
  {
    goto LABEL_38;
  }
  v7 = *(_QWORD *)(v6 + 48);
  v8 = (char *)this + 80;
  LOBYTE(a3) = 1;
  v9 = HmgLock(*((_QWORD *)this + 12), *(_QWORD *)v6, a3, 0LL);
  *(_QWORD *)v8 = v9;
  if ( v9 )
  {
    if ( *(_DWORD *)(v9 + 2136) )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v9 + 12));
      *(_QWORD *)v8 = 0LL;
    }
  }
  else if ( (unsigned int)GrepGetCurrentProcessBehaviorRestriction() != 1 )
  {
    GrepAuditBehaviorRestrictionViolations(1LL);
  }
  if ( *(_QWORD *)v8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v8 + 44LL) & 2) == 0 )
    {
      CurrentProcessId = (unsigned int)PsGetCurrentProcessId();
      v11 = *(_QWORD *)v8;
      v12 = CurrentProcessId & 0xFFFFFFFC;
      if ( **(_QWORD **)v8 )
      {
        v13 = HmgPentryFromPobj(*((_QWORD *)v8 + 2), *(_QWORD *)v8);
      }
      else
      {
        v13 = v11 + 2152;
        *(_OWORD *)(v11 + 2152) = 0LL;
        *(_QWORD *)(v11 + 2168) = 0LL;
        *(_DWORD *)(v11 + 2160) = -2147483630;
        *(_QWORD *)(v11 + 2168) = GreEncodeUserModePointer(0LL);
      }
      if ( v12 == (*(_DWORD *)(v13 + 8) & 0xFFFFFFFE) )
      {
        UserAttr = DCOBJ::GetUserAttr((__int64)v8);
        if ( UserAttr )
        {
          if ( !(unsigned int)DC::SaveAttributes(*(_QWORD *)v8, UserAttr) )
          {
            _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)v8 + 12LL));
            *(_QWORD *)v8 = 0LL;
            goto LABEL_16;
          }
        }
      }
      *(_DWORD *)(*(_QWORD *)v8 + 44LL) |= 2u;
      *((_DWORD *)v8 + 2) = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v8 + 520LL) & 4) != 0 )
    {
      DC::vMarkTransformDirty(*(DC **)v8);
    }
  }
LABEL_16:
  v15 = *(_QWORD *)(v7 + 1408);
  if ( !*(_QWORD *)v8 || !v8[97] )
  {
LABEL_37:
    v5 = 0;
LABEL_38:
    *((_QWORD *)this + 10) = 0LL;
    return v5;
  }
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4001) == 1 && v15 && !*((_QWORD *)this + 37) )
  {
    *(_DWORD *)(*(_QWORD *)v8 + 36LL) |= 0x4000u;
    DC::pSurface(*(DC **)v8, (struct SURFACE *)(v15 - 24));
    *((_DWORD *)this + 18) |= 0x10u;
  }
  if ( !*(_QWORD *)v8 )
  {
    return v5;
  }
  if ( !v8[97] )
  {
    return v5;
  }
  if ( !_bittest((const signed __int32 *)this + 18, 0xCu) )
  {
    return v5;
  }
  v16 = *(_QWORD *)(*(_QWORD *)v8 + 496LL);
  if ( !v16 )
  {
    return v5;
  }
  v17 = SURFACE::Map(*(_QWORD *)(*(_QWORD *)v8 + 496LL));
  if ( v17 <= 1 )
  {
    if ( (*(_DWORD *)(v16 + 112) & 0x800) != 0
      && *(_QWORD *)(v16 + 248)
      && (unsigned int)bHookRedir((struct XDCOBJ *)v8) )
    {
      *((_DWORD *)this + 18) |= 0x400u;
    }
    if ( (*(_DWORD *)(v16 + 112) & 0x10) != 0 && (unsigned int)bHookBmpDrv((struct XDCOBJ *)v8) )
    {
      *((_DWORD *)this + 18) |= 0x2000u;
    }
    if ( v17 == 1 )
    {
      *((_DWORD *)this + 18) |= 0x40u;
    }
    return v5;
  }
  if ( v17 != 2 )
  {
    return v5;
  }
  if ( !v36 )
  {
    if ( _bittest((const signed __int32 *)this + 18, 0xCu) && DLODCOBJ::bValid((DEVLOCKBLTOBJ *)((char *)this + 184)) )
    {
      DEVLOCKBLTOBJ::bUnMapSrcSurfaceView(this);
    }
    v24 = *(_QWORD *)v8;
    if ( *(_QWORD *)v8 )
    {
      if ( _bittest((const signed __int32 *)this + 18, 0xCu) )
      {
        v25 = (_QWORD *)*((_QWORD *)this + 23);
        if ( !v25 || !*((_BYTE *)this + 281) || !*((_BYTE *)this + 177) || *v25 != *(_QWORD *)v24 )
        {
          v26 = *(_DWORD *)(v24 + 36);
          if ( (v26 & 0x200) != 0 )
          {
            if ( (v26 & 0x4000) == 0 )
            {
              CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(v24, v25);
              v28 = CurrentThreadWin32Thread ? *CurrentThreadWin32Thread : 0LL;
              v29 = v28 + 8;
              v30 = -v28;
              if ( (v29 & -(__int64)(v30 != 0)) != 0 )
              {
                *(_DWORD *)((v29 & -(__int64)(v30 != 0)) + 0x150) &= ~1u;
              }
            }
            v31 = *(Gre::Base **)v8;
            if ( *(_QWORD *)v8 && v8[97] && !*((_QWORD *)this + 37)
              || (v35 = (_QWORD *)*((_QWORD *)this + 23)) != 0LL
              && *((_BYTE *)this + 281)
              && *(_QWORD *)v31 == *v35
              && !*((_QWORD *)this + 40) )
            {
              v32 = *(_QWORD *)Gre::Base::Globals(v31) + 728LL;
              GreAcquireSemaphoreSharedInternal(v32);
              GrepAcquireLockValidate<3>();
              DC::vClearRendering(*(DC **)v8);
              EtwTraceGreLockReleaseSemaphore((__int64)L"DCVisRgn", v32);
              GrepReleaseLockValidate<3>();
              GreReleaseSemaphoreSharedInternal(v32);
            }
          }
        }
      }
    }
    v33 = (__int64 *)((char *)this + 80);
    v34 = *((_QWORD *)this + 10);
    if ( v34 && *((_BYTE *)this + 176) )
    {
      *(_DWORD *)(v34 + 40) &= ~2u;
      *((_BYTE *)this + 176) = 0;
    }
    if ( *v33 )
    {
      if ( *((_DWORD *)this + 22) && (*(_DWORD *)(*v33 + 44) & 2) != 0 )
      {
        v18 = (unsigned int)PsGetCurrentProcessId();
        v19 = *v33;
        v20 = v18 & 0xFFFFFFFC;
        if ( *(_QWORD *)*v33 )
        {
          v21 = HmgPentryFromPobj(*((_QWORD *)this + 12), *v33);
        }
        else
        {
          v21 = v19 + 2152;
          *(_OWORD *)(v19 + 2152) = 0LL;
          *(_QWORD *)(v19 + 2168) = 0LL;
          *(_DWORD *)(v19 + 2160) = -2147483630;
          *(_QWORD *)(v19 + 2168) = GreEncodeUserModePointer(0LL);
        }
        if ( v20 == (*(_DWORD *)(v21 + 8) & 0xFFFFFFFE) )
        {
          v22 = DCOBJ::GetUserAttr((__int64)this + 80);
          if ( v22 )
          {
            DC::RestoreAttributes(*v33, v22);
          }
        }
        *(_DWORD *)(*v33 + 44) &= ~2u;
        *((_DWORD *)this + 22) = 0;
      }
      _InterlockedDecrement16((volatile signed __int16 *)(*v33 + 12));
    }
    goto LABEL_37;
  }
  *(_DWORD *)(*(_QWORD *)v8 + 44LL) |= 1u;
  return 0LL;
}

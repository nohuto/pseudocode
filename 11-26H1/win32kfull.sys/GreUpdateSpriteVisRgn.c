/*
 * XREFs of GreUpdateSpriteVisRgn
 * Callers:
 *     zzzComposeDesktop
 *     zzzDecomposeDesktop
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??$GreAcquireSemaphore@$05$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepAcquireLockValidate@$07@@YAXXZ
 *     ??$GrepReleaseLockValidate@$01@@YAXXZ
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?_GhostWindowFromHungWindow@@YAPEAUtagWND@@PEBU1@@Z
 *     ?GET_USERCRIT_DISPOSITION@@YA?AW4tagUserCritDisposition@@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?IncrementDWMWindowUniqueness@@YA_JXZ
 *     ?vLockExclusive@SPRITERANGELOCK@@QEAAXXZ
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     _guard_dispatch_icall
 *     CalcVisRgn
 */

__int64 __fastcall GreUpdateSpriteVisRgn(Gre::Base *a1, int a2)
{
  Gre::Base *v2; // rsi
  char v3; // r14
  struct Gre::Base::SESSION_GLOBALS *v4; // r13
  __int64 v5; // rdi
  Gre::Base *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rbx
  struct _GRETHREAD *v11; // rax
  __int64 result; // rax
  Gre::Base **CurrentThreadWin32Thread; // rax
  Gre::Base *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  Gre::Base *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rsi
  __int64 *v24; // r12
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 UserSessionState; // rdi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdi
  const struct tagWND **v35; // r14
  const struct tagWND *v36; // rdi
  int v37; // edi
  bool v38; // zf
  int v39; // esi
  __int64 v40; // r14
  void *v41; // rdi
  __int64 v42; // rdi
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  __int64 v44; // rdi
  const struct BaseRustGlobals *v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r14
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // r12d
  tagObjLock **v57; // r14
  char Prop; // r14
  __int64 v59; // rbx
  struct _GRETHREAD *v60; // rax
  __int64 *v61; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v62[38]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v63; // [rsp+5Eh] [rbp-23h]
  int v64; // [rsp+60h] [rbp-21h]
  __int64 v65; // [rsp+64h] [rbp-1Dh]
  int v66; // [rsp+6Ch] [rbp-15h]
  int v67; // [rsp+70h] [rbp-11h]
  Gre::Base *v68; // [rsp+78h] [rbp-9h] BYREF
  __int64 v69; // [rsp+80h] [rbp-1h]
  __int64 v70; // [rsp+88h] [rbp+7h]
  Gre::Base *v71; // [rsp+90h] [rbp+Fh]
  int v72; // [rsp+98h] [rbp+17h] BYREF
  __int64 v73; // [rsp+A0h] [rbp+1Fh] BYREF
  char v74; // [rsp+A8h] [rbp+27h]

  v2 = a1;
  v3 = a2;
  v67 = a2;
  v68 = a1;
  v4 = Gre::Base::Globals(a1);
  v5 = *(_QWORD *)v4 + 1144LL;
  v70 = v5;
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<2>();
  v9 = 0;
  if ( *((_QWORD *)Gre::Base::Globals(v6) + 28) )
  {
    v71 = v2;
    v72 = 0;
    CurrentThreadWin32Thread = (Gre::Base **)PsGetCurrentThreadWin32Thread(v8, v7);
    if ( !CurrentThreadWin32Thread )
    {
      goto LABEL_24;
    }
    v14 = *CurrentThreadWin32Thread;
    v15 = 0LL;
    v38 = *CurrentThreadWin32Thread == 0LL;
    v16 = (__int64)*CurrentThreadWin32Thread + 8;
    if ( !v38 )
    {
      v15 = v16;
    }
    if ( !v15 || !*(_DWORD *)(v15 + 340) && !*(_DWORD *)(v15 + 344) )
    {
LABEL_24:
      v17 = (__int64 *)Gre::Base::Globals(v14);
      GreAcquireSemaphore<6,>(v17);
      v72 = 1;
    }
    v18 = *(_QWORD *)v4 + 520LL;
    v74 = 0;
    v73 = v18;
    GreAcquireSemaphoreInternal(v18);
    GrepAcquireLockValidate<7>();
    if ( !*((_QWORD *)Gre::Base::Globals(v19) + 28)
      || (v20 = *((_QWORD *)v4 + 28), v21 = *(_QWORD *)(v20 + 80), v21 == v20 + 80) )
    {
LABEL_53:
      SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v73);
      DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v72);
      goto LABEL_2;
    }
    while ( 1 )
    {
      v22 = v21 - 24;
      if ( !v21 )
      {
        v22 = 0LL;
      }
      if ( !v22 )
      {
LABEL_52:
        v5 = v70;
        v2 = v68;
        v3 = v67;
        goto LABEL_53;
      }
      v23 = *(_QWORD *)(v22 + 40);
      if ( v23 )
      {
        break;
      }
LABEL_51:
      v20 = *((_QWORD *)v4 + 28);
      v21 = *(_QWORD *)(v22 + 24);
      if ( v21 == v20 + 80 )
      {
        goto LABEL_52;
      }
    }
    v24 = (__int64 *)(v20 + 184);
    v61 = (__int64 *)(v20 + 184);
    PsGetCurrentThreadWin32Thread(v21, v20);
    v28 = *(_QWORD *)(W32GetUserSessionState(v26, v25) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v23 >= *(_QWORD *)(v28 + 8)
      || (UserSessionState = W32GetUserSessionState(v28, v27),
          v34 = *(_DWORD *)(W32GetUserSessionState(v33, v32) + 21064) * (unsigned int)(unsigned __int16)v23
              + *(_QWORD *)(UserSessionState + 21056),
          v35 = (const struct tagWND **)HMPkheFromPhe(v34),
          LOWORD(v23) = WORD1(v23) & 0x7FFF,
          (WORD1(v23) & 0x7FFF) != *(_WORD *)(v34 + 26))
      && (_WORD)v23 != 0x7FFF
      && ((_WORD)v23 || !PsGetCurrentProcessWow64Process())
      || (*(_BYTE *)(v34 + 25) & 1) != 0
      || *(_BYTE *)(v34 + 24) != 1
      || (v36 = *v35) == 0LL )
    {
      v37 = 0;
LABEL_47:
      v38 = v37 == 0;
LABEL_48:
      LOBYTE(v28) = !v38;
      if ( !v38 != (*(_BYTE *)(v22 + 144) & 1) )
      {
        v39 = (unsigned __int8)v28;
        *(_DWORD *)(v22 + 144) = (unsigned __int8)v28 | *(_DWORD *)(v22 + 144) & 0xFFFFFFFE;
        v40 = *(_QWORD *)v22;
        v41 = (void *)UserReferenceDwmApiPort(v28, v27, v29, v30);
        IncrementDWMWindowUniqueness();
        if ( v41 )
        {
          v63 = 0;
          *(_DWORD *)v62 = 3670032;
          v64 = 1073741831;
          *(_WORD *)&v62[4] = 0x8000;
          v65 = v40;
          memset(&v62[6], 0, 32);
          v66 = v39;
          EtwUpdateEvent(v40, 1073741831LL);
          LpcRequestPort((__int64)v41, (__int64)v62);
          ObfDereferenceObject(v41);
        }
      }
      goto LABEL_51;
    }
    v28 = *(unsigned int *)(*((_QWORD *)v36 + 5) + 232LL);
    if ( (v28 & 2) == 0 || _GhostWindowFromHungWindow(*v35) )
    {
      goto LABEL_37;
    }
    v47 = W32GetUserSessionState(v28, v46);
    v48 = *((_QWORD *)v36 + 18);
    v69 = *(unsigned __int16 *)(v47 + 42544);
    v51 = W32GetUserSessionState(v50, v49);
    v62[8] = 0;
    *(_QWORD *)v62 = v51 + 43528;
    memset(&v62[16], 0, 17);
    LOBYTE(v64) = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION() == 1 )
    {
      LOBYTE(v64) = 1;
      v54 = W32GetUserSessionState(v53, v52);
      v55 = 0LL;
      if ( v48 != v54 + 43624 )
      {
        v55 = v48;
      }
      *(_QWORD *)&v62[16] = v55;
      if ( !v62[32] )
      {
        v56 = 0;
        v57 = (tagObjLock **)&v62[16];
        do
        {
          if ( *v57 )
          {
            tagObjLock::LockExclusive(*v57);
          }
          ++v56;
          ++v57;
        }
        while ( !v56 );
        v24 = v61;
        v62[32] = 1;
      }
    }
    Prop = RealGetProp(*((_QWORD *)v36 + 18), v69, 1LL);
    if ( v62[32] )
    {
      if ( (_BYTE)v64 )
      {
        v28 = *(_QWORD *)&v62[16];
        if ( *(_QWORD *)&v62[16] )
        {
          tagObjLock::UnLockExclusive(*(tagObjLock **)&v62[16]);
        }
      }
    }
    if ( (Prop & 1) != 0 )
    {
LABEL_37:
      v27 = *((_QWORD *)v36 + 5);
      v30 = *(unsigned __int8 *)(v27 + 31);
      if ( (*(_BYTE *)(v27 + 26) & 0x20) != 0 )
      {
        if ( (v30 & 0x10) != 0 )
        {
          SetRectRgnIndirect(*v24, v27 + 88);
          v37 = 1;
        }
        else
        {
          v37 = 0;
        }
      }
      else
      {
        v37 = CalcVisRgn((HRGN *)v24, v36, v36, (4 * (v30 & 4)) | 0x4401);
      }
    }
    else
    {
      SetRectRgnIndirect(*v24, *((_QWORD *)v36 + 5) + 88LL);
      v37 = 1;
    }
    v38 = v37 == 0;
    if ( !v37 )
    {
      goto LABEL_48;
    }
    RGNOBJAPI::RGNOBJAPI((__int64)v62, *(_QWORD *)(*((_QWORD *)v4 + 28) + 184LL), 0LL, 0LL);
    if ( !*(_QWORD *)v62 )
    {
LABEL_42:
      if ( !HIDWORD(v65) )
      {
        RGNOBJ::UpdateUserRgn((__int64)v62);
      }
      if ( *(_QWORD *)v62 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)v62 + 12LL));
      }
      PopThreadGuardedObject((__int64)&v62[8]);
      goto LABEL_47;
    }
    if ( GetBaseRustGlobals() )
    {
      v42 = *(_QWORD *)v62 + 24LL;
      if ( !*(_QWORD *)v62 )
      {
        v42 = 0LL;
      }
      BaseRustGlobals = GetBaseRustGlobals();
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)BaseRustGlobals + 32LL))(v42) != 1 )
      {
LABEL_58:
        v37 = 1;
        goto LABEL_42;
      }
    }
    else
    {
      v44 = *(_QWORD *)v62;
      if ( *(_DWORD *)(*(_QWORD *)v62 + 48LL) != 1 )
      {
        if ( GetBaseRustGlobals() )
        {
          v45 = GetBaseRustGlobals();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 176LL))(v44 + 24);
        }
        goto LABEL_58;
      }
    }
    v37 = 0;
    goto LABEL_42;
  }
LABEL_2:
  v61 = (__int64 *)v2;
  SPRITELOCK::SPRITELOCK((__int64)&v68, (__int64)&v61);
  if ( ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)v2 + 25)) )
  {
    if ( !*((_BYTE *)v2 + 208) )
    {
      v59 = *((_QWORD *)v2 + 25);
      EtwTraceGreLockReleaseSemaphore((__int64)L"SpriteRangeLock", v59);
      v60 = GreGetCurrentThreadCrossSessionCheck();
      if ( v60 )
      {
        v38 = (*((_BYTE *)v60 + 17))-- == 1;
        if ( v38 )
        {
          *(_QWORD *)v60 &= ~0x200uLL;
        }
        if ( !*(_QWORD *)v60 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v59);
    }
    v10 = v61[6];
    GreAcquireSemaphoreInternal(v10);
    GrepAcquireLockValidate<8>();
    SPRITERANGELOCK::vLockExclusive((Gre::Base *)((char *)v2 + 200));
  }
  else
  {
    v10 = v61[6];
    GreAcquireSemaphoreInternal(v10);
    GrepAcquireLockValidate<8>();
  }
  if ( *((_DWORD *)v2 + 35) )
  {
    do
    {
      vSpUpdateSpriteVisRgn(*(HDEV *)(*((_QWORD *)v2 + 18) + 8LL * v9++), v3);
    }
    while ( v9 < *((_DWORD *)v2 + 35) );
  }
  else
  {
    vSpUpdateSpriteVisRgn(*((HDEV *)v2 + 10), v3);
  }
  if ( v10 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DevLock", v10);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      v38 = (*((_BYTE *)v11 + 16))-- == 1;
      if ( v38 )
      {
        *(_QWORD *)v11 &= ~0x100uLL;
      }
      if ( !*(_QWORD *)v11 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v10);
  }
  result = SPRITELOCK::~SPRITELOCK((__int64)&v68);
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", v5);
    GrepReleaseLockValidate<2>();
    return GreReleaseSemaphoreExclusiveInternal(v5);
  }
  return result;
}

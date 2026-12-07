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
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 UserSessionState; // rdi
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // rdi
  const struct tagWND **v39; // r14
  const struct tagWND *v40; // rdi
  int v41; // edi
  bool v42; // zf
  int v43; // esi
  __int64 v44; // r14
  void *v45; // rdi
  __int64 v46; // rdi
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  __int64 v48; // rdi
  const struct BaseRustGlobals *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r9
  __int64 v52; // rax
  __int64 v53; // r14
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rax
  __int64 v66; // rcx
  int v67; // r12d
  tagObjLock **v68; // r14
  char Prop; // r14
  __int64 v70; // rbx
  struct _GRETHREAD *v71; // rax
  __int64 *v72; // [rsp+30h] [rbp-51h] BYREF
  _BYTE v73[38]; // [rsp+38h] [rbp-49h] BYREF
  __int16 v74; // [rsp+5Eh] [rbp-23h]
  int v75; // [rsp+60h] [rbp-21h]
  __int64 v76; // [rsp+64h] [rbp-1Dh]
  int v77; // [rsp+6Ch] [rbp-15h]
  int v78; // [rsp+70h] [rbp-11h]
  Gre::Base *v79; // [rsp+78h] [rbp-9h] BYREF
  __int64 v80; // [rsp+80h] [rbp-1h]
  __int64 v81; // [rsp+88h] [rbp+7h]
  Gre::Base *v82; // [rsp+90h] [rbp+Fh]
  int v83; // [rsp+98h] [rbp+17h] BYREF
  __int64 v84; // [rsp+A0h] [rbp+1Fh] BYREF
  char v85; // [rsp+A8h] [rbp+27h]

  v2 = a1;
  v3 = a2;
  v78 = a2;
  v79 = a1;
  v4 = Gre::Base::Globals(a1);
  v5 = *(_QWORD *)v4 + 1144LL;
  v81 = v5;
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<2>();
  v9 = 0;
  if ( *((_QWORD *)Gre::Base::Globals(v6) + 28) )
  {
    v82 = v2;
    v83 = 0;
    CurrentThreadWin32Thread = (Gre::Base **)PsGetCurrentThreadWin32Thread(v8, v7);
    if ( !CurrentThreadWin32Thread )
    {
      goto LABEL_24;
    }
    v14 = *CurrentThreadWin32Thread;
    v15 = 0LL;
    v42 = *CurrentThreadWin32Thread == 0LL;
    v16 = (__int64)*CurrentThreadWin32Thread + 8;
    if ( !v42 )
    {
      v15 = v16;
    }
    if ( !v15 || !*(_DWORD *)(v15 + 340) && !*(_DWORD *)(v15 + 344) )
    {
LABEL_24:
      v17 = (__int64 *)Gre::Base::Globals(v14);
      GreAcquireSemaphore<6,>(v17);
      v83 = 1;
    }
    v18 = *(_QWORD *)v4 + 520LL;
    v85 = 0;
    v84 = v18;
    GreAcquireSemaphoreInternal(v18);
    GrepAcquireLockValidate<7>();
    if ( !*((_QWORD *)Gre::Base::Globals(v19) + 28)
      || (v20 = *((_QWORD *)v4 + 28), v21 = *(_QWORD *)(v20 + 80), v21 == v20 + 80) )
    {
LABEL_53:
      SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v84);
      DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v83);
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
        v5 = v81;
        v2 = v79;
        v3 = v78;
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
    v72 = (__int64 *)(v20 + 184);
    PsGetCurrentThreadWin32Thread(v21, v20);
    v30 = *(_QWORD *)(W32GetUserSessionState(v26, v25, v27, v28) + 21040);
    if ( (unsigned __int64)(unsigned __int16)v23 >= *(_QWORD *)(v30 + 8)
      || (UserSessionState = W32GetUserSessionState(v30, v29, v31, v32),
          v38 = *(_DWORD *)(W32GetUserSessionState(v35, v34, v36, v37) + 21064) * (unsigned int)(unsigned __int16)v23
              + *(_QWORD *)(UserSessionState + 21056),
          v39 = (const struct tagWND **)HMPkheFromPhe(v38),
          LOWORD(v23) = WORD1(v23) & 0x7FFF,
          (WORD1(v23) & 0x7FFF) != *(_WORD *)(v38 + 26))
      && (_WORD)v23 != 0x7FFF
      && ((_WORD)v23 || !PsGetCurrentProcessWow64Process())
      || (*(_BYTE *)(v38 + 25) & 1) != 0
      || *(_BYTE *)(v38 + 24) != 1
      || (v40 = *v39) == 0LL )
    {
      v41 = 0;
LABEL_47:
      v42 = v41 == 0;
LABEL_48:
      LOBYTE(v30) = !v42;
      if ( !v42 != (*(_BYTE *)(v22 + 144) & 1) )
      {
        v43 = (unsigned __int8)v30;
        *(_DWORD *)(v22 + 144) = (unsigned __int8)v30 | *(_DWORD *)(v22 + 144) & 0xFFFFFFFE;
        v44 = *(_QWORD *)v22;
        v45 = (void *)UserReferenceDwmApiPort(v30, v29, v31, v32);
        IncrementDWMWindowUniqueness();
        if ( v45 )
        {
          v74 = 0;
          *(_DWORD *)v73 = 3670032;
          v75 = 1073741831;
          *(_WORD *)&v73[4] = 0x8000;
          v76 = v44;
          memset(&v73[6], 0, 32);
          v77 = v43;
          EtwUpdateEvent(v44, 1073741831LL);
          LpcRequestPort((__int64)v45, (__int64)v73);
          ObfDereferenceObject(v45);
        }
      }
      goto LABEL_51;
    }
    v30 = *(unsigned int *)(*((_QWORD *)v40 + 5) + 232LL);
    if ( (v30 & 2) == 0 || _GhostWindowFromHungWindow(*v39, v29, v31, v32) )
    {
      goto LABEL_37;
    }
    v52 = W32GetUserSessionState(v30, v50, v31, v51);
    v53 = *((_QWORD *)v40 + 18);
    v80 = *(unsigned __int16 *)(v52 + 42544);
    v58 = W32GetUserSessionState(v55, v54, v56, v57);
    v73[8] = 0;
    *(_QWORD *)v73 = v58 + 43528;
    memset(&v73[16], 0, 17);
    LOBYTE(v75) = 0;
    if ( (unsigned int)GET_USERCRIT_DISPOSITION(v60, v59) == 1 )
    {
      LOBYTE(v75) = 1;
      v65 = W32GetUserSessionState(v62, v61, v63, v64);
      v66 = 0LL;
      if ( v53 != v65 + 43624 )
      {
        v66 = v53;
      }
      *(_QWORD *)&v73[16] = v66;
      if ( !v73[32] )
      {
        v67 = 0;
        v68 = (tagObjLock **)&v73[16];
        do
        {
          if ( *v68 )
          {
            tagObjLock::LockExclusive(*v68);
          }
          ++v67;
          ++v68;
        }
        while ( !v67 );
        v24 = v72;
        v73[32] = 1;
      }
    }
    Prop = RealGetProp(*((_QWORD *)v40 + 18), v80, 1LL);
    if ( v73[32] )
    {
      if ( (_BYTE)v75 )
      {
        v30 = *(_QWORD *)&v73[16];
        if ( *(_QWORD *)&v73[16] )
        {
          tagObjLock::UnLockExclusive(*(tagObjLock **)&v73[16]);
        }
      }
    }
    if ( (Prop & 1) != 0 )
    {
LABEL_37:
      v29 = *((_QWORD *)v40 + 5);
      v32 = *(unsigned __int8 *)(v29 + 31);
      if ( (*(_BYTE *)(v29 + 26) & 0x20) != 0 )
      {
        if ( (v32 & 0x10) != 0 )
        {
          SetRectRgnIndirect(*v24, v29 + 88);
          v41 = 1;
        }
        else
        {
          v41 = 0;
        }
      }
      else
      {
        v41 = CalcVisRgn((HRGN *)v24, v40, v40, (4 * (v32 & 4)) | 0x4401);
      }
    }
    else
    {
      SetRectRgnIndirect(*v24, *((_QWORD *)v40 + 5) + 88LL);
      v41 = 1;
    }
    v42 = v41 == 0;
    if ( !v41 )
    {
      goto LABEL_48;
    }
    RGNOBJAPI::RGNOBJAPI((__int64)v73, *(_QWORD *)(*((_QWORD *)v4 + 28) + 184LL), 0LL, 0LL);
    if ( !*(_QWORD *)v73 )
    {
LABEL_42:
      if ( !HIDWORD(v76) )
      {
        RGNOBJ::UpdateUserRgn((__int64)v73);
      }
      if ( *(_QWORD *)v73 )
      {
        _InterlockedDecrement16((volatile signed __int16 *)(*(_QWORD *)v73 + 12LL));
      }
      PopThreadGuardedObject((__int64)&v73[8]);
      goto LABEL_47;
    }
    if ( GetBaseRustGlobals() )
    {
      v46 = *(_QWORD *)v73 + 24LL;
      if ( !*(_QWORD *)v73 )
      {
        v46 = 0LL;
      }
      BaseRustGlobals = GetBaseRustGlobals();
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)BaseRustGlobals + 32LL))(v46) != 1 )
      {
LABEL_58:
        v41 = 1;
        goto LABEL_42;
      }
    }
    else
    {
      v48 = *(_QWORD *)v73;
      if ( *(_DWORD *)(*(_QWORD *)v73 + 48LL) != 1 )
      {
        if ( GetBaseRustGlobals() )
        {
          v49 = GetBaseRustGlobals();
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 176LL))(v48 + 24);
        }
        goto LABEL_58;
      }
    }
    v41 = 0;
    goto LABEL_42;
  }
LABEL_2:
  v72 = (__int64 *)v2;
  SPRITELOCK::SPRITELOCK((__int64)&v79, (__int64)&v72);
  if ( ExIsResourceAcquiredExclusiveLite(*((PERESOURCE *)v2 + 25)) )
  {
    if ( !*((_BYTE *)v2 + 208) )
    {
      v70 = *((_QWORD *)v2 + 25);
      EtwTraceGreLockReleaseSemaphore((__int64)L"SpriteRangeLock", v70);
      v71 = GreGetCurrentThreadCrossSessionCheck();
      if ( v71 )
      {
        v42 = (*((_BYTE *)v71 + 17))-- == 1;
        if ( v42 )
        {
          *(_QWORD *)v71 &= ~0x200uLL;
        }
        if ( !*(_QWORD *)v71 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v70);
    }
    v10 = v72[6];
    GreAcquireSemaphoreInternal(v10);
    GrepAcquireLockValidate<8>();
    SPRITERANGELOCK::vLockExclusive((Gre::Base *)((char *)v2 + 200));
  }
  else
  {
    v10 = v72[6];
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
      v42 = (*((_BYTE *)v11 + 16))-- == 1;
      if ( v42 )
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
  result = SPRITELOCK::~SPRITELOCK((__int64)&v79);
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", v5);
    GrepReleaseLockValidate<2>();
    return GreReleaseSemaphoreExclusiveInternal(v5);
  }
  return result;
}

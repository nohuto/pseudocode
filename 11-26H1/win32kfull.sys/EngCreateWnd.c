/*
 * XREFs of EngCreateWnd
 * Callers:
 *     VerifierEngCreateWnd
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1WO_CLEANUP@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?vSetClip@EWNDOBJ@@QEAAXPEAVREGION@@VERECTL@@@Z
 *     __security_check_cookie
 *     UserAssociateHwnd
 */

WNDOBJ *__stdcall EngCreateWnd(SURFOBJ *pso, HWND hwnd, WNDOBJCHANGEPROC pfn, FLONG fl, INT iPixelFormat)
{
  __int64 v5; // rdi
  unsigned __int64 v6; // r15
  __int64 v9; // r14
  Gre::Base *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r13
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 i; // rcx
  __int64 v16; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v18; // rax
  __int64 v19; // rax
  SURFOBJ *v20; // rcx
  bool v21; // zf
  __int64 p_sizlBitmap; // rax
  __int64 p_cy; // rax
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // rbx
  const wchar_t *v27; // rax
  struct _GRETHREAD *v28; // rax
  __int64 Semaphore; // rax
  __int64 v31; // rbx
  const wchar_t *v32; // rax
  struct _GRETHREAD *v33; // rax
  FLONG v34; // r12d
  unsigned __int64 v35; // rax
  SURFOBJ *v36; // rcx
  __int64 p_hdev; // rax
  __int64 v38; // rbx
  const wchar_t *v39; // rax
  struct _GRETHREAD *v40; // rax
  struct Gre::Base::SESSION_GLOBALS *v41; // [rsp+20h] [rbp-A1h]
  __int64 v42; // [rsp+28h] [rbp-99h] BYREF
  __int64 v43; // [rsp+30h] [rbp-91h] BYREF
  __int64 v44; // [rsp+38h] [rbp-89h] BYREF
  __int64 v45; // [rsp+40h] [rbp-81h] BYREF
  HWND v46; // [rsp+48h] [rbp-79h]
  SURFOBJ *v47; // [rsp+50h] [rbp-71h]
  __int64 v48; // [rsp+58h] [rbp-69h] BYREF
  __int128 v49; // [rsp+60h] [rbp-61h] BYREF
  int v50; // [rsp+70h] [rbp-51h] BYREF
  __int64 v51; // [rsp+78h] [rbp-49h]
  __int128 v52; // [rsp+80h] [rbp-41h]
  __int128 v53; // [rsp+90h] [rbp-31h]
  __int128 v54; // [rsp+A0h] [rbp-21h]
  __int128 v55; // [rsp+B0h] [rbp-11h] BYREF
  __int128 v56; // [rsp+C0h] [rbp-1h] BYREF

  v5 = 0LL;
  v47 = pso;
  v46 = hwnd;
  v50 = 0;
  v51 = 0LL;
  v52 = 0LL;
  v54 = 0LL;
  v53 = 0LL;
  v6 = (unsigned __int64)&pso[-1].pvScan0 & -(__int64)(pso != 0LL);
  v9 = 0LL;
  if ( (unsigned int)UserIsUserCritSecIn() && (fl & 0xF7FFFC00) == 0 )
  {
    v41 = Gre::Base::Globals(v10);
    SEMOBJ<33>::SEMOBJ<33>(&v42, v41);
    v12 = *(_QWORD *)(W32GetSessionState(v11) + 96);
    v13 = *(_QWORD *)(v12 + 4816);
    v14 = v13;
LABEL_4:
    if ( v14 )
    {
      for ( i = *(_QWORD *)(v14 + 24); ; i = *(_QWORD *)(i + 160) )
      {
        if ( !i )
        {
          v14 = *(_QWORD *)(v14 + 8);
          goto LABEL_4;
        }
        if ( *(HWND *)(i + 176) == v46 )
        {
          break;
        }
      }
      if ( *(WNDOBJCHANGEPROC *)(v14 + 40) == pfn && *(_DWORD *)(i + 188) == iPixelFormat )
      {
        v16 = v42;
        if ( v42 )
        {
          GlobalLockName = GrepGetGlobalLockName(33);
          EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v16);
          v18 = GreGetCurrentThreadCrossSessionCheck();
          if ( v18 )
          {
            v21 = (*(_QWORD *)v18 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
            *(_QWORD *)v18 &= ~0x200000000uLL;
            if ( v21 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v16);
        }
        v5 = -1LL;
LABEL_36:
        WO_CLEANUP::~WO_CLEANUP((WO_CLEANUP *)&v50);
        return (WNDOBJ *)v5;
      }
      goto LABEL_43;
    }
    if ( !v13 )
    {
      goto LABEL_23;
    }
    do
    {
      if ( *(_QWORD *)(v13 + 32) == v6 && *(WNDOBJCHANGEPROC *)(v13 + 40) == pfn )
      {
        break;
      }
      v13 = *(_QWORD *)(v13 + 8);
    }
    while ( v13 );
    if ( !v13 )
    {
LABEL_23:
      v19 = Win32AllocPoolZInit(72LL, 1684961095LL);
      v9 = v19;
      v13 = v19;
      if ( !v19 )
      {
        goto LABEL_43;
      }
      v20 = v47;
      v51 = v19;
      v21 = v47 == 0LL;
      *(_DWORD *)v19 = 1128354388;
      *(_QWORD *)(v19 + 16) = 0LL;
      *(_QWORD *)(v19 + 24) = 0LL;
      *(_QWORD *)(v19 + 32) = v6;
      *(_QWORD *)(v19 + 40) = pfn;
      *(_DWORD *)(v19 + 48) = fl;
      *(_QWORD *)(v19 + 52) = 0LL;
      p_sizlBitmap = (__int64)&v20->sizlBitmap;
      if ( v21 )
      {
        p_sizlBitmap = 56LL;
      }
      *(_DWORD *)(v13 + 60) = *(_DWORD *)p_sizlBitmap;
      p_cy = (__int64)&v20->sizlBitmap.cy;
      if ( v21 )
      {
        p_cy = 60LL;
      }
      *(_DWORD *)(v13 + 64) = *(_DWORD *)p_cy;
      if ( (fl & 0xC) != 0 )
      {
        v24 = Win32AllocPoolZInit(208LL, 1684961095LL);
        v25 = v24;
        if ( !v24 || (*(_QWORD *)&v52 = v24, RGNMEMOBJ::RGNMEMOBJ((__int64)&v43), !v43) )
        {
          v26 = v42;
          if ( v42 )
          {
            v27 = GrepGetGlobalLockName(33);
            EtwTraceGreLockReleaseSemaphore((__int64)v27, v26);
            v28 = GreGetCurrentThreadCrossSessionCheck();
            if ( v28 )
            {
              v21 = (*(_QWORD *)v28 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
              *(_QWORD *)v28 &= ~0x200000000uLL;
              if ( v21 )
              {
                GrepOnAllLocksReleased();
              }
            }
            GreReleaseSemaphoreExclusiveInternal(v26);
          }
          goto LABEL_36;
        }
        *(_QWORD *)&v53 = v43;
        RGNOBJ::vSet((__int64)&v43, v9 + 52);
        *(_QWORD *)(v25 + 168) = v9;
        REGION::vStamp(v43);
        v49 = *(_OWORD *)(v9 + 52);
        EWNDOBJ::vSetClip(v25, v43, &v49);
        *(_QWORD *)(v25 + 24) = 0LL;
        *(_DWORD *)(v25 + 152) = 1145984837;
        *(_QWORD *)(v25 + 160) = 0LL;
        *(_QWORD *)(v25 + 176) = 0LL;
        *(_DWORD *)(v25 + 188) = 0;
        *(_QWORD *)(v25 + 48) = (v6 + 24) & -(__int64)(v6 != 0);
        *(_DWORD *)(v25 + 184) = fl | 0x20000000;
        *(_QWORD *)(v9 + 16) = v25;
      }
    }
    if ( (*(_DWORD *)(v13 + 48) & 0x87FFFFF) != fl )
    {
      goto LABEL_43;
    }
    if ( Win32AllocPoolZInit(208LL, 1684961095LL) )
    {
      goto LABEL_43;
    }
    v55 = 0LL;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v44);
    if ( !v44 )
    {
      goto LABEL_43;
    }
    *((_QWORD *)&v53 + 1) = v44;
    RGNOBJ::vSet((__int64)&v44, (__int64)&v55);
    v56 = 0LL;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v45);
    if ( !v45
      || (*(_QWORD *)&v54 = v45,
          RGNOBJ::vSet((__int64)&v45, (__int64)&v56),
          Semaphore = GreCreateSemaphore(),
          (MEMORY[0xC8] = Semaphore) == 0LL) )
    {
LABEL_43:
      v31 = v42;
      if ( v42 )
      {
        v32 = GrepGetGlobalLockName(33);
        EtwTraceGreLockReleaseSemaphore((__int64)v32, v31);
        v33 = GreGetCurrentThreadCrossSessionCheck();
        if ( v33 )
        {
          v21 = (*(_QWORD *)v33 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
          *(_QWORD *)v33 &= ~0x200000000uLL;
          if ( v21 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v31);
      }
      goto LABEL_64;
    }
    MEMORY[0xA8] = v13;
    v34 = fl | 0x10000000;
    *((_QWORD *)&v54 + 1) = Semaphore;
    REGION::vStamp(v44);
    v49 = v55;
    EWNDOBJ::vSetClip(0LL, v44, &v49);
    MEMORY[0xC0] = v45;
    v35 = v6 + 24;
    MEMORY[0x18] = 0LL;
    if ( !v6 )
    {
      v35 = 0LL;
    }
    MEMORY[0x30] = v35;
    MEMORY[0x98] = 1145984837;
    MEMORY[0xB0] = v46;
    MEMORY[0xB8] = v34;
    MEMORY[0xBC] = iPixelFormat;
    if ( v46 )
    {
      if ( !(unsigned int)UserAssociateHwnd((__int64)v46, 0LL) )
      {
        goto LABEL_43;
      }
    }
    else
    {
      *(_QWORD *)(v6 + 136) = 0LL;
    }
    MEMORY[0xA0] = *(_QWORD *)(v13 + 24);
    *(_QWORD *)(v13 + 24) = 0LL;
    if ( v9 )
    {
      *(_QWORD *)(v13 + 8) = *(_QWORD *)(v12 + 4816);
      *(_QWORD *)(v12 + 4816) = v13;
    }
    v36 = v47;
    *(_DWORD *)(v13 + 48) |= 0x40000000u;
    MEMORY[0xB8] |= 0x40000000u;
    *(_DWORD *)(v12 + 4808) = 1;
    p_hdev = (__int64)&v36->hdev;
    if ( !v36 )
    {
      p_hdev = 48LL;
    }
    v48 = *(_QWORD *)p_hdev;
    PDEVOBJ::vReferencePdev((__int64)&v48, (__int64)v41);
    v50 = 1;
    v38 = v42;
    if ( v42 )
    {
      v39 = GrepGetGlobalLockName(33);
      EtwTraceGreLockReleaseSemaphore((__int64)v39, v38);
      v40 = GreGetCurrentThreadCrossSessionCheck();
      if ( v40 )
      {
        v21 = (*(_QWORD *)v40 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
        *(_QWORD *)v40 &= ~0x200000000uLL;
        if ( v21 )
        {
          GrepOnAllLocksReleased();
        }
      }
      GreReleaseSemaphoreExclusiveInternal(v38);
    }
  }
LABEL_64:
  WO_CLEANUP::~WO_CLEANUP((WO_CLEANUP *)&v50);
  return 0LL;
}

/*
 * XREFs of ?SpSaveScreenBits@@YA_KPEAU_SURFOBJ@@K_KPEAU_RECTL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0CB@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?GreTearDownSprites@@YAHPEAUHDEV__@@PEAU_RECTL@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall SpSaveScreenBits(struct _SURFOBJ *a1, unsigned int a2, __int64 a3, struct _RECTL *a4)
{
  HDEV hdev; // r13
  __int64 v5; // rbx
  int v6; // esi
  __int64 SessionState; // rax
  Gre::Base *v11; // rcx
  __int64 v12; // rdi
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  __int64 v14; // rdi
  __int64 i; // rbx
  __int64 v16; // rbx
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v18; // rax
  bool v19; // zf
  struct _RECTL v20; // xmm0
  __int64 v21; // rbx
  __int64 v23; // rbx
  const wchar_t *v24; // rax
  struct _GRETHREAD *v25; // rax
  __int64 v26; // [rsp+30h] [rbp-39h] BYREF
  __int64 v27; // [rsp+38h] [rbp-31h]
  _BYTE v28[16]; // [rsp+40h] [rbp-29h] BYREF
  int v29; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-11h]
  struct _RECTL v31; // [rsp+60h] [rbp-9h]
  __int64 v32; // [rsp+70h] [rbp+7h]

  hdev = a1->hdev;
  v5 = a3;
  v6 = 0;
  v27 = a3;
  v32 = 0LL;
  v29 = 0;
  SessionState = W32GetSessionState(a1);
  if ( *((_QWORD *)hdev + 173) )
  {
    v12 = *(_QWORD *)(SessionState + 96);
    if ( *(_QWORD *)(v12 + 4816) )
    {
      if ( a2 )
      {
        if ( a2 == 2 )
        {
          goto LABEL_22;
        }
        goto LABEL_21;
      }
      v13 = Gre::Base::Globals(v11);
      SEMOBJ<33>::SEMOBJ<33>(&v26, v13);
      v14 = *(_QWORD *)(v12 + 4816);
      if ( v14 )
      {
        while ( !v6 )
        {
          for ( i = *(_QWORD *)(v14 + 24); i; i = *(_QWORD *)(i + 160) )
          {
            UNDODESKTOPCOORD::UNDODESKTOPCOORD(
              (UNDODESKTOPCOORD *)v28,
              (struct EWNDOBJ *)i,
              (struct _SPRITESTATE *)(hdev + 20));
            if ( (*(_DWORD *)(i + 184) & 0x1000000) != 0
              && (unsigned int)bIntersect(i + 4, (__int64)a4)
              && (unsigned int)RGNOBJ::bInside(i + 56, (__int64)a4) == 2 )
            {
              v6 = 1;
              UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v28);
              break;
            }
            UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v28);
          }
          v14 = *(_QWORD *)(v14 + 8);
          if ( !v14 )
          {
            if ( !v6 )
            {
              goto LABEL_23;
            }
            break;
          }
        }
        v16 = v26;
        if ( v26 )
        {
          GlobalLockName = GrepGetGlobalLockName(33);
          EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v16);
          v18 = GreGetCurrentThreadCrossSessionCheck();
          if ( v18 )
          {
            v19 = (*(_QWORD *)v18 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
            *(_QWORD *)v18 &= ~0x200000000uLL;
            if ( v19 )
            {
              GrepOnAllLocksReleased();
            }
          }
          GreReleaseSemaphoreExclusiveInternal(v16);
        }
        v5 = v27;
LABEL_21:
        v20 = *a4;
        v30 = a1->hdev;
        v31 = v20;
        v29 = GreTearDownSprites(v30, a4);
LABEL_22:
        v21 = (*((__int64 (__fastcall **)(struct _SURFOBJ *, _QWORD, __int64, struct _RECTL *))hdev + 173))(
                a1,
                a2,
                v5,
                a4);
        DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)&v29);
        return v21;
      }
LABEL_23:
      v23 = v26;
      if ( v26 )
      {
        v24 = GrepGetGlobalLockName(33);
        EtwTraceGreLockReleaseSemaphore((__int64)v24, v23);
        v25 = GreGetCurrentThreadCrossSessionCheck();
        if ( v25 )
        {
          v19 = (*(_QWORD *)v25 & 0xFFFFFFFDFFFFFFFFuLL) == 0;
          *(_QWORD *)v25 &= ~0x200000000uLL;
          if ( v19 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v23);
      }
    }
  }
  DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)&v29);
  return 0LL;
}

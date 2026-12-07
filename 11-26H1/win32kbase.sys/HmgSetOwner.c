/*
 * XREFs of HmgSetOwner
 * Callers:
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?GrepCloseCurrentProcessPreserveObjectReference@@YAHXZ
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     bInitBMOBJ
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     bInitICM
 *     bInitPALOBJ
 *     GreSetBitmapOwner
 *     GreSetPaletteOwner
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?Pid@HANDLELOCK@@QEAAXK@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     _guard_dispatch_icall
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCount
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall HmgSetOwner(__int64 a1, int a2, char a3)
{
  unsigned __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned int v6; // r14d
  int v7; // esi
  unsigned int *v8; // r12
  __int64 v9; // rcx
  unsigned int *v10; // rbp
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v16; // ebp
  unsigned int *v17; // [rsp+20h] [rbp-48h] BYREF
  int v18; // [rsp+28h] [rbp-40h]
  char v19; // [rsp+2Dh] [rbp-3Bh]
  __int64 v20; // [rsp+30h] [rbp-38h]
  _ERESOURCE *v21; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(v4) = a2;
  v5 = a1;
  v6 = 0;
  v7 = 0;
  if ( a2 == -2147483646 )
  {
    v4 = (unsigned __int64)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  v8 = *(unsigned int **)(W32GetSessionState(a1) + 88);
  v21 = (_ERESOURCE *)(*(_QWORD *)v8 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v9, v21);
  HANDLELOCK::HANDLELOCK((__int64 *)&v17, v8, v5, 1);
  if ( v18 )
  {
    v10 = v17;
    if ( *((_BYTE *)v17 + 14) != a3 || *((_WORD *)v17 + 6) != HIWORD(v5) )
    {
      goto LABEL_6;
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v20 + 8) + 96LL))(*(_QWORD *)(v20 + 8), *v17);
    CurrentThread = GreGetCurrentThread();
    if ( CurrentThread && *((_QWORD *)CurrentThread + 8) && (_DWORD)v4 )
    {
      v7 = 1;
    }
    if ( !*(_WORD *)(v14 + 12) || *(struct _KTHREAD **)(v14 + 16) == KeGetCurrentThread() || v7 )
    {
      v6 = 1;
      v16 = v10[2] & 0xFFFFFFFE;
      if ( v7 )
      {
        LODWORD(v4) = (unsigned int)UMPDGetThreadClientPID((__int64)CurrentThread);
      }
      if ( v16 != (_DWORD)v4 )
      {
        v6 = HmgIncProcessHandleCount((unsigned int)v4);
        if ( v6 )
        {
          HmgDecProcessHandleCount(v8, v16);
          HANDLELOCK::Pid((HANDLELOCK *)&v17, v4);
          if ( !(_DWORD)v4 || (_DWORD)v4 == -2147483630 )
          {
            *(_WORD *)(v14 + 14) &= ~0x10u;
          }
          else if ( *(_WORD *)(v14 + 12) || *(_DWORD *)(v14 + 8) )
          {
            *(_WORD *)(v14 + 14) |= 0x10u;
          }
        }
      }
    }
    else
    {
LABEL_6:
      v19 = 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v17);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v17);
  SEMOBJ<20>::vUnlock(&v21, v11, v12);
  return v6;
}

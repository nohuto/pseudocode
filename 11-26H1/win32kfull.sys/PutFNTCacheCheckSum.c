/*
 * XREFs of ?PutFNTCacheCheckSum@@YAXKK@Z
 * Callers:
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BJ@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     SearchFntCacheNewLink
 */

void __fastcall PutFNTCacheCheckSum(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _GRETHREAD *v8; // rax
  bool v9; // zf
  __int64 v10; // rax

  v2 = a2;
  v3 = a1;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v5 = *(_QWORD *)(v4 + 20312);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<25>();
  v7 = *(_QWORD *)(v4 + 19592);
  if ( v7 && v3 )
  {
    if ( (*(_DWORD *)(v4 + 19584) & 2) != 0 )
    {
      v10 = SearchFntCacheNewLink(v3, v6);
      if ( v10 )
      {
        if ( *(_DWORD *)(v10 + 4) )
        {
          *(_DWORD *)(v10 + 24) |= 1u;
        }
        else
        {
          *(_DWORD *)(v10 + 4) = v2;
        }
        *(_DWORD *)(*(_QWORD *)(v4 + 19592) + 28LL) = 1;
      }
    }
    else
    {
      *(_DWORD *)(v7 + 24) |= 2u;
    }
  }
  if ( v5 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"FntCache", v5);
    v8 = GreGetCurrentThreadCrossSessionCheck();
    if ( v8 )
    {
      v9 = (*(_QWORD *)v8 & 0xFFFFFFFFFDFFFFFFuLL) == 0;
      *(_QWORD *)v8 &= ~0x2000000uLL;
      if ( v9 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v5);
  }
}

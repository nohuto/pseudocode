/*
 * XREFs of VerifierEngFreeMem
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BN@@@QEAA@AEAUSESSION_GLOBALS@Full@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 */

void __fastcall VerifierEngFreeMem(_QWORD *a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rbx
  struct _GRETHREAD *v6; // rax
  bool v7; // zf
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v1 = a1;
    v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
    if ( (*(_DWORD *)(v2 + 4760) & 8) != 0 )
    {
      v1 -= 4;
      SEMOBJ<29>::SEMOBJ<29>(&v8, v2);
      v3 = *v1;
      if ( *(_QWORD **)(*v1 + 8LL) != v1 || (v4 = (_QWORD *)v1[1], (_QWORD *)*v4 != v1) )
      {
        __fastfail(3u);
      }
      v5 = v8;
      *v4 = v3;
      *(_QWORD *)(v3 + 8) = v4;
      if ( v5 )
      {
        EtwTraceGreLockReleaseSemaphore((__int64)L"PoolTracker", v5);
        v6 = GreGetCurrentThreadCrossSessionCheck();
        if ( v6 )
        {
          v7 = (*(_QWORD *)v6 & 0xFFFFFFFFDFFFFFFFuLL) == 0;
          *(_QWORD *)v6 &= ~0x20000000uLL;
          if ( v7 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreExclusiveInternal(v5);
      }
    }
    MultiUserGreTrackRemoveEngResource((__int64)(v1 - 4));
    Win32FreePool(v1 - 4);
  }
}

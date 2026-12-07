/*
 * XREFs of ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 * Callers:
 *     xxxTimersProc
 *     xxxTimersProc_Old
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall xxxReadyTimer(struct tagTIMER *a1, int a2)
{
  __int64 v2; // rax
  int v4; // edx
  int v6; // eax
  __int64 v7; // r8
  int v8; // ecx
  __int64 v9; // rax
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 **v12; // rdx
  __int64 v13; // rdi
  unsigned int v14; // eax
  int v15; // ecx

  v2 = *((_QWORD *)a1 + 3);
  v4 = *((_DWORD *)a1 + 10);
  *((_DWORD *)a1 + 13) = v4;
  v6 = *(_DWORD *)(*(_QWORD *)(v2 + 456) + 1012LL);
  if ( v6 )
  {
    v14 = v4 + v6;
    v15 = 0x7FFFFFFF;
    if ( v14 < 0x7FFFFFFF )
    {
      v15 = v14;
    }
    *((_DWORD *)a1 + 13) = v15;
  }
  EtwTraceTimerProc((__int64)a1);
  v8 = *((_DWORD *)a1 + 12);
  if ( (v8 & 1) == 0 )
  {
    if ( (v8 & 0x10) != 0 )
    {
      v8 |= 0x20u;
      *((_DWORD *)a1 + 12) = v8;
    }
    if ( *((_DWORD *)a1 + 34) == *((_DWORD *)a1 + 35) )
    {
      *((_DWORD *)a1 + 35) = a2;
    }
    if ( (v8 & 4) != 0 )
    {
      (*((void (__fastcall **)(_QWORD, __int64, _QWORD, struct tagTIMER *))a1 + 4))(
        0LL,
        280LL,
        *((_QWORD *)a1 + 14),
        a1);
      *((_DWORD *)a1 + 34) = *((_DWORD *)a1 + 35);
    }
    else
    {
      v9 = *((_QWORD *)a1 + 3);
      *((_DWORD *)a1 + 12) = v8 | 1;
      v10 = (__int64 *)((char *)a1 + 56);
      ++*(_DWORD *)(v9 + 636);
      v11 = *((_QWORD *)a1 + 3) + 1344LL;
      v12 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 1352LL);
      if ( *v12 != (__int64 *)v11 )
      {
        __fastfail(3u);
      }
      *v10 = v11;
      *((_QWORD *)a1 + 8) = v12;
      *v12 = v10;
      *(_QWORD *)(v11 + 8) = v10;
      v13 = *((_QWORD *)a1 + 3);
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v13 + 520), 0, 0) & 1) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v13 + 480) + 8LL), 0x10u);
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v13 + 480) + 4LL), 0x10u);
        W32GetUserSessionState(0, (_DWORD)v12, v7);
        if ( (*(_DWORD *)(*(_QWORD *)(v13 + 480) + 16LL) & 0x10) != 0 )
        {
          KeSetEvent(*(PRKEVENT *)(v13 + 760), 2, 0);
        }
      }
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 3) + 456LL) + 1024LL);
    }
  }
}

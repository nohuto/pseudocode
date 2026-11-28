/*
 * XREFs of NtfsUpdateCcbsForLcbMove @ 0x140014FF4
 * Callers:
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLcb @ 0x1401837B0 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

void __fastcall NtfsUpdateCcbsForLcbMove(__int64 a1, __int64 a2, const void **a3, const void **a4)
{
  __int64 v4; // rax
  __int64 v8; // r14
  __int64 v9; // rdi
  _QWORD *v10; // r15
  _QWORD *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  char *v15; // rcx
  char *v16; // rbx
  __int64 v17; // rax

  v4 = *(_QWORD *)(a1 + 400);
  if ( v4 )
    v8 = *(_QWORD *)(v4 + 232);
  else
    v8 = 0LL;
  v9 = 0LL;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
  v10 = (_QWORD *)(a2 + 120);
  while ( 1 )
  {
    if ( v9 )
    {
      v11 = *(_QWORD **)(v9 + 56);
      if ( v11 == v10 )
        break;
      v9 = (__int64)(v11 - 7);
    }
    else
    {
      v9 = 0LL;
      if ( (_QWORD *)*v10 != v10 )
        v9 = *v10 - 56LL;
    }
    if ( !v9 )
      break;
    if ( (*(_DWORD *)(v9 + 4) & 0x80008) == 0 )
    {
      v12 = *(_QWORD *)(v9 + 80);
      if ( v12 )
        v12 = *(_QWORD *)(v12 + 56);
      if ( v12 == v8 )
      {
        if ( a3 )
        {
          v16 = *(char **)(v9 + 24);
          *(_WORD *)(v9 + 16) = *(_WORD *)a4 + *(_WORD *)a3 + 2;
          memmove(v16, a3[1], *(unsigned __int16 *)a3);
          v17 = *(unsigned __int16 *)a3;
          v15 = &v16[v17];
          if ( (_WORD)v17 == 2 )
          {
            *(_WORD *)(v9 + 16) -= 2;
          }
          else
          {
            *(_WORD *)v15 = 92;
            v15 += 2;
          }
          *(_WORD *)(v9 + 32) = *(_WORD *)(v9 + 16) - *(_WORD *)a4;
        }
        else
        {
          v13 = *(_QWORD *)(v9 + 24);
          v14 = (unsigned __int64)*(unsigned __int16 *)(v9 + 32) >> 1;
          *(_WORD *)(v9 + 16) = *(_WORD *)a4 + *(_WORD *)(v9 + 32);
          v15 = (char *)(v13 + 2 * v14);
        }
        memmove(v15, a4[1], *(unsigned __int16 *)a4);
      }
      else
      {
        SetFlagInterlocked(v9 + 8, 32LL);
      }
    }
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 104LL) + 8LL));
}

/*
 * XREFs of PspMakeSessionVisible
 * Callers:
 *     PsSessionCreate
 * Callees:
 *     PspLockProcessListExclusive
 *     PspUnlockProcessListExclusive
 *     RtlAvlInsertNodeEx
 */

_QWORD *__fastcall PspMakeSessionVisible(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *v3; // rcx
  bool v4; // r8
  _QWORD *v5; // rdx
  _QWORD *v6; // rax

  CurrentThread = KeGetCurrentThread();
  PspLockProcessListExclusive((__int64)CurrentThread);
  *(_DWORD *)(a1 + 4) |= 1u;
  v3 = (_QWORD *)qword_140F0B398;
  if ( *(__int64 **)qword_140F0B398 != &PsActiveSessionHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 88) = qword_140F0B398;
  *(_QWORD *)(a1 + 80) = &PsActiveSessionHead;
  v4 = 0;
  *v3 = a1 + 80;
  v5 = (_QWORD *)PspSessionIdNodes;
  qword_140F0B398 = a1 + 80;
  if ( PspSessionIdNodes )
  {
    while ( 1 )
    {
      if ( *(_DWORD *)(a1 + 8) >= *((_DWORD *)v5 - 22) )
      {
        v6 = (_QWORD *)v5[1];
        if ( !v6 )
        {
          v4 = 1;
          break;
        }
      }
      else
      {
        v6 = (_QWORD *)*v5;
        if ( !*v5 )
        {
          break;
        }
      }
      v5 = v6;
    }
  }
  RtlAvlInsertNodeEx(&PspSessionIdNodes, (unsigned __int64)v5, v4, (_QWORD *)(a1 + 96));
  return PspUnlockProcessListExclusive((__int64)CurrentThread);
}

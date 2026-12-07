/*
 * XREFs of MiWakeCommitRequest
 * Callers:
 *     MiDeleteCachedSubsections
 *     MiRemoveUnusedSegments
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 */

void __fastcall MiWakeCommitRequest(__int64 a1, int a2)
{
  LONG *v2; // rdi
  _QWORD *v4; // r14
  KIRQL v6; // si
  _QWORD *v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // r8
  unsigned __int64 v12; // r9
  _BYTE *v13; // rdx
  bool v14; // zf

  v2 = (LONG *)(a1 + 2112);
  v4 = (_QWORD *)(a1 + 2320);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 2112));
  while ( 1 )
  {
    v7 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 == v4 )
    {
      break;
    }
    v8 = *(_QWORD *)(a1 + 23104);
    v9 = *(_QWORD *)(a1 + 23448);
    if ( v8 >= v9 || (v12 = v7[3], v12 > v9 - v8) )
    {
      if ( a2 )
      {
        break;
      }
      v13 = (char *)v7 + 79;
      if ( (*((_BYTE *)v7 + 79) & 0x44) == 0 )
      {
        break;
      }
    }
    else
    {
      v13 = (char *)v7 + 79;
      v7[4] = 1LL;
      if ( (*((_BYTE *)v7 + 79) & 0x40) != 0 )
      {
        *(_QWORD *)(a1 + 3184) -= v12;
      }
    }
    v10 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v11 = (_QWORD *)v7[1], (_QWORD *)*v11 != v7) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    *(_QWORD *)(v10 + 8) = v11;
    v14 = (*v13 & 4) == 0;
    v7[10] = 1LL;
    if ( v14 )
    {
      KeSetEvent((PRKEVENT)v7 + 2, 0, 0);
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)v7 + 18, 0);
    }
  }
  if ( v6 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v6);
  }
}

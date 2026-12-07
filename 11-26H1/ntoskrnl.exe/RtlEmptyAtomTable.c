/*
 * XREFs of RtlEmptyAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFreeAtom
 *     RtlpFreeHandleForAtom
 *     RtlpLockAtomTable
 *     RtlpUnlockAtomTable
 */

NTSTATUS RtlEmptyAtomTable(PVOID AtomTableHandle, BOOLEAN IncludePinnedAtoms)
{
  int v5; // ebp
  __int64 *v6; // rsi
  __int64 v7; // rbx
  __int64 *v8; // r15
  _QWORD **v9; // r14
  _QWORD *v10; // rcx
  _QWORD *v11; // rax

  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = 0;
  v6 = (__int64 *)((char *)AtomTableHandle + 32);
  if ( *((_DWORD *)AtomTableHandle + 7) )
  {
    while ( 1 )
    {
      v7 = *v6;
      v8 = v6;
      while ( v7 )
      {
        if ( IncludePinnedAtoms || (*(_BYTE *)(v7 + 38) & 1) == 0 )
        {
          *v8 = *(_QWORD *)v7;
          *(_QWORD *)v7 = 0LL;
          RtlpFreeHandleForAtom((__int64)AtomTableHandle, v7);
          v9 = (_QWORD **)(v7 + 16);
          while ( 1 )
          {
            v10 = *v9;
            if ( *v9 == v9 )
            {
              break;
            }
            if ( (_QWORD **)v10[1] != v9 || (v11 = (_QWORD *)*v10, *(_QWORD **)(*v10 + 8LL) != v10) )
            {
              __fastfail(3u);
            }
            *v9 = v11;
            v11[1] = v9;
            RtlpFreeAtom((__int64)v10);
          }
          RtlpFreeAtom(v7);
        }
        else
        {
          v8 = (__int64 *)v7;
        }
        v7 = *v8;
      }
      if ( (unsigned int)++v5 >= *((_DWORD *)AtomTableHandle + 7) )
      {
        break;
      }
      ++v6;
    }
  }
  RtlpUnlockAtomTable((__int64)AtomTableHandle);
  return 0;
}

/*
 * XREFs of RtlDestroyAtomTable
 * Callers:
 *     RtlDereferenceAtomTable
 *     SeCaptureAtomTableCallout
 * Callees:
 *     ExDestroyHandleTable
 *     RtlpFreeAtom
 *     RtlpLockAtomTable
 *     RtlpUnlockAtomTable
 */

NTSTATUS RtlDestroyAtomTable(PVOID AtomTableHandle)
{
  int v2; // ebp
  _QWORD **v3; // rsi
  _QWORD *v4; // rdi
  _QWORD *v5; // r15
  _QWORD **v6; // r14
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)AtomTableHandle + 1, 0xFFFFFFFF) != 1 )
  {
    return 0;
  }
  if ( RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    v2 = 0;
    v3 = (_QWORD **)((char *)AtomTableHandle + 32);
    if ( *((_DWORD *)AtomTableHandle + 7) )
    {
      while ( 1 )
      {
        v4 = *v3;
        *v3 = 0LL;
        if ( v4 )
        {
          do
          {
            v5 = (_QWORD *)*v4;
            v6 = (_QWORD **)(v4 + 2);
            *v4 = 0LL;
            while ( 1 )
            {
              v7 = *v6;
              if ( *v6 == v6 )
              {
                break;
              }
              if ( (_QWORD **)v7[1] != v6 || (v8 = (_QWORD *)*v7, *(_QWORD **)(*v7 + 8LL) != v7) )
              {
                __fastfail(3u);
              }
              *v6 = v8;
              v8[1] = v6;
              RtlpFreeAtom((__int64)v7);
            }
            RtlpFreeAtom((__int64)v4);
            v4 = v5;
          }
          while ( v5 );
        }
        if ( (unsigned int)++v2 >= *((_DWORD *)AtomTableHandle + 7) )
        {
          break;
        }
        ++v3;
      }
    }
    *(_DWORD *)AtomTableHandle = 0;
    RtlpUnlockAtomTable((__int64)AtomTableHandle);
    ExDestroyHandleTable(*((_QWORD **)AtomTableHandle + 2));
    *(_OWORD *)AtomTableHandle = 0LL;
    *((_OWORD *)AtomTableHandle + 1) = 0LL;
    *((_QWORD *)AtomTableHandle + 4) = 0LL;
    RtlpFreeAtom((__int64)AtomTableHandle);
    return 0;
  }
  return STATUS_INVALID_PARAMETER;
}

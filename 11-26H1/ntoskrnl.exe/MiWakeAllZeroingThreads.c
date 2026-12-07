/*
 * XREFs of MiWakeAllZeroingThreads
 * Callers:
 *     MiWakeZeroingThreads
 * Callees:
 *     KeSetActualBasePriorityThread
 *     MiIncrementZeroEngineThread
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

char __fastcall MiWakeAllZeroingThreads(__int64 a1)
{
  __int64 i; // rdi
  __int64 v3; // rax
  _QWORD **v4; // r14
  _QWORD *j; // rbx
  int v6; // esi
  void *v7; // r15

  for ( i = 0LL; i != 3; ++i )
  {
    v3 = 504 * i;
    if ( *(_BYTE *)(504 * i + a1 + 266) )
    {
      v4 = (_QWORD **)(v3 + a1 + 400);
      for ( j = *v4; j != v4; j = (_QWORD *)*j )
      {
        v6 = *((_DWORD *)j - 8);
        if ( (v6 & 1) != 0 )
        {
          if ( (v6 & 4) == 0 )
          {
            v7 = (void *)*(j - 11);
            LOBYTE(v3) = ObReferenceObjectSafeWithTag(v7, 'eZmM');
            if ( (_BYTE)v3 )
            {
              *((_DWORD *)j - 8) |= 8u;
              KeSetActualBasePriorityThread((ULONG_PTR)v7, 12);
              LOBYTE(v3) = ObfDereferenceObjectWithTag(v7, 'eZmM');
            }
          }
          if ( (v6 & 2) != 0 )
          {
            LOBYTE(v3) = MiIncrementZeroEngineThread((__int64)(j - 20), 0);
          }
        }
        else
        {
          LODWORD(v3) = *((_DWORD *)j - 8) | 0x10;
          *((_DWORD *)j - 8) = v3;
        }
      }
    }
  }
  return v3;
}

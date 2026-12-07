/*
 * XREFs of SmpWaitForSubSysStartup
 * Callers:
 *     SmpLoadSubSystem
 *     wmain
 * Callees:
 *     SmpCheckSubSysStatus
 *     SmpDereferenceKnownSubSys
 *     SmpWaitForStatusChange
 */

void __fastcall SmpWaitForSubSysStartup(int a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v8; // r8
  _RTL_SRWLOCK *v9; // rcx
  _QWORD **v10; // rdi
  _QWORD *j; // rax
  __int64 v12; // rbp
  _RTL_SRWLOCK *i; // rbx
  __int64 v14; // r8
  _QWORD *v15; // rdx
  __int64 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx

  v8 = SmpKnownSubSysTable + 24LL * (a1 & 0x1F);
  if ( a4 )
  {
    *(_QWORD *)(a4 + 8) = v8;
    *(_DWORD *)a4 = (a2 & 2) != 0;
  }
  v9 = (_RTL_SRWLOCK *)(v8 + 16);
  if ( (a2 & 2) != 0 )
  {
    RtlAcquireSRWLockShared(v9);
    for ( i = *(_RTL_SRWLOCK **)(a4 + 8);
          i->Ptr == i;
          RtlSleepConditionVariableSRW(&SmpSubSysReadyCondition, i + 2, 0LL, 1u) )
    {
      ;
    }
  }
  else
  {
    RtlAcquireSRWLockExclusive(v9);
    v10 = *(_QWORD ***)(a4 + 8);
LABEL_5:
    for ( j = *v10; j != v10; j = (_QWORD *)*j )
    {
      if ( *((_DWORD *)j - 2) == a1 )
      {
        v12 = (__int64)(j - 9);
        if ( j == (_QWORD *)72 )
        {
          return;
        }
        while ( 1 )
        {
          if ( (a2 & 1) == 0 || (*(_BYTE *)(v12 + 8) & 1) != 0 )
          {
            if ( !(unsigned int)SmpCheckSubSysStatus(v12) )
            {
              _InterlockedIncrement((volatile signed __int32 *)v12);
              SmpWaitForStatusChange(v17, 0, (int *)a4);
              if ( (*(_BYTE *)(v12 + 8) & 4) != 0 )
              {
                SmpDereferenceKnownSubSys((volatile signed __int32 *)v12);
                goto LABEL_5;
              }
              SmpDereferenceKnownSubSys((volatile signed __int32 *)v12);
            }
            j = *(_QWORD **)(v12 + 72);
            v18 = v12 + 72;
            if ( a3 )
            {
              _InterlockedOr((volatile signed __int32 *)(v12 + 8), 4u);
              v14 = *(_QWORD *)v18;
              if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18
                || (v15 = *(_QWORD **)(v12 + 80), *v15 != v18)
                || (*v15 = v14, *(_QWORD *)(v14 + 8) = v15, v16 = *(__int64 **)(a3 + 8), *v16 != a3) )
              {
                __fastfail(3u);
              }
              *(_QWORD *)v18 = a3;
              *(_QWORD *)(v12 + 80) = v16;
              *v16 = v18;
              *(_QWORD *)(a3 + 8) = v18;
            }
          }
          else
          {
            j = (_QWORD *)*j;
          }
          if ( j == v10 || *((_DWORD *)j - 2) != a1 )
          {
            return;
          }
          v12 = (__int64)(j - 9);
        }
      }
    }
  }
}

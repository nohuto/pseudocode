/*
 * XREFs of KiDowngradeIsolationUnitLockHandle
 * Callers:
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 *     KiSearchForNewThread
 * Callees:
 *     <none>
 */

void __fastcall KiDowngradeIsolationUnitLockHandle(unsigned __int64 *a1, int a2)
{
  __int64 v2; // r10
  unsigned __int64 v3; // r9
  __int64 v4; // r8
  int v5; // esi
  __int64 *v6; // r14
  unsigned __int8 *v7; // rax
  unsigned int v8; // r8d
  _QWORD *v9; // rdi
  unsigned __int8 *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rbx
  __int64 i; // rax
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+0h] [rbp-18h] BYREF

  v2 = a2;
  v3 = *a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v4 = *a1 & 1;
  v15[0] = v3;
  if ( (_DWORD)v4 != a2 )
  {
    v5 = 0;
    v6 = 0LL;
    if ( (_DWORD)v4 )
    {
      v7 = *(unsigned __int8 **)(v3 + 36632);
      v8 = *v7;
      v9 = v7 + 8;
    }
    else
    {
      v9 = v15;
      v8 = 1;
    }
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v10 = *(unsigned __int8 **)(v3 + 36632);
        v5 = *v10;
        v6 = (__int64 *)(v10 + 8);
      }
    }
    else
    {
      v6 = v15;
      v5 = 1;
    }
    v11 = *v6;
    LODWORD(v12) = 0;
    for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
    {
      v14 = v9[i];
      if ( v11 == v14 )
      {
        v12 = (unsigned int)(v12 + 1);
        if ( (_DWORD)v12 == v5 )
        {
          v11 = -1LL;
        }
        else
        {
          v11 = v6[v12];
        }
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)(v14 + 48), 0LL);
      }
    }
    *a1 = v2 ^ (*a1 ^ v2) & 0xFFFFFFFFFFFFFFFEuLL;
  }
}

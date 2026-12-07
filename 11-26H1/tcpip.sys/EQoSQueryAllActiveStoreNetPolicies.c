/*
 * XREFs of EQoSQueryAllActiveStoreNetPolicies
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal
 * Callees:
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlReleaseReadLock
 */

__int64 __fastcall EQoSQueryAllActiveStoreNetPolicies(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        unsigned int *a6,
        _DWORD *a7)
{
  unsigned int *v7; // r15
  unsigned int v8; // ebx
  char v9; // r14
  char *v10; // r13
  unsigned int v11; // esi
  int v12; // r12d
  PVOID *v13; // rdi
  char *v14; // r15
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // r14
  __int64 v18; // rsi
  char *v19; // rax
  _DWORD *v20; // rsi
  __int64 i; // r14
  char *v22; // rax
  __int64 result; // rax
  KIRQL v24[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v25; // [rsp+38h] [rbp-20h] BYREF
  __int64 v26; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v27; // [rsp+48h] [rbp-10h]
  unsigned int v28; // [rsp+4Ch] [rbp-Ch]

  v7 = a6;
  v8 = 0;
  v24[0] = 0;
  v9 = a4;
  v28 = 0;
  v10 = 0LL;
  v25 = 0LL;
  v11 = *a6;
  v12 = 0;
  v27 = *a6;
  v26 = a5;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v24);
  v13 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    do
    {
      if ( !v9 || !*((_DWORD *)v13 + 6) )
      {
        v14 = (char *)(v13 + 5);
        v15 = (__int64)v13[5];
        if ( (PVOID *)v15 != v13 + 5 )
        {
          v16 = a1;
          do
          {
            if ( !v16 || v16 == *(_QWORD *)(v15 + 16) )
            {
              v17 = 0LL;
              if ( *(_DWORD *)(v15 + 32) )
              {
                do
                {
                  v18 = 144 * v17;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v15 + 144 * v17 + 176) + 16LL));
                  if ( !a4 || (*(_DWORD *)(v15 + v18 + 56) & 4) != 0 )
                  {
                    v19 = EQoSpReturnNetPolicy(
                            (__int64)v13,
                            v15,
                            (unsigned __int16 *)(v18 + v15 + 40),
                            a3,
                            (__int64)&v26,
                            &v25);
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + v18 + 176) + 24LL));
                    if ( v10 )
                    {
                      *((_QWORD *)v10 + 1) = v25;
                    }
                    v10 = v19;
                    ++v12;
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + v18 + 176) + 24LL));
                  }
                  v17 = (unsigned int)(v17 + 1);
                }
                while ( (unsigned int)v17 < *(_DWORD *)(v15 + 32) );
                v16 = a1;
                v14 = (char *)(v13 + 5);
              }
            }
            v15 = *(_QWORD *)v15;
          }
          while ( (char *)v15 != v14 );
          v9 = a4;
        }
        if ( a2 )
        {
          if ( !v9 )
          {
            v20 = v13[7];
            if ( v20 )
            {
              for ( i = 0LL; (unsigned int)i < *v20; v10 = v22 )
              {
                RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v20[24 * i + 24] + 16LL));
                v22 = EQoSpReturnUrlPolicy((__int64)v13, (unsigned __int16 *)&v20[24 * i + 2], (__int64)&v26, &v25);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v20[24 * i + 24] + 24LL));
                if ( v10 )
                {
                  *((_QWORD *)v10 + 1) = v25;
                }
                ++v12;
                i = (unsigned int)(i + 1);
              }
            }
          }
        }
      }
      v13 = (PVOID *)*v13;
      v9 = a4;
    }
    while ( v13 != &EQoSPolicyTableList );
    v8 = v28;
    v11 = v27;
    v7 = a6;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v24[0]);
  if ( v8 > v11 )
  {
    result = 3221225507LL;
  }
  else
  {
    result = 0LL;
    if ( a7 )
    {
      *a7 = v12;
    }
  }
  *v7 = v8;
  return result;
}

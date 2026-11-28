/*
 * XREFs of EQoSQueryAllActiveStoreNetPolicies @ 0x14018080C
 * Callers:
 *     UQoSEnumerateAllPoliciesInternal @ 0x140182CD0 (UQoSEnumerateAllPoliciesInternal.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     EQoSpReturnNetPolicy @ 0x1401818A0 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x140181DC8 (EQoSpReturnUrlPolicy.c)
 */

__int64 __fastcall EQoSQueryAllActiveStoreNetPolicies(
        void *a1,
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
  __int64 v10; // r13
  unsigned int v11; // esi
  int v12; // r12d
  PVOID *v13; // rdi
  PVOID *v14; // r15
  PVOID *v15; // rbx
  PVOID v16; // rax
  __int64 v17; // r14
  __int64 v18; // rsi
  int v19; // r9d
  __int64 v20; // rax
  _DWORD *v21; // rsi
  __int64 i; // r14
  __int64 v23; // rax
  __int64 result; // rax
  KIRQL v25[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v26; // [rsp+38h] [rbp-20h] BYREF
  __int64 v27; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v28; // [rsp+48h] [rbp-10h]
  unsigned int v29; // [rsp+4Ch] [rbp-Ch]

  v7 = a6;
  v8 = 0;
  v25[0] = 0;
  v9 = a4;
  v29 = 0;
  v10 = 0LL;
  v26 = 0LL;
  v11 = *a6;
  v12 = 0;
  v28 = *a6;
  v27 = a5;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, v25);
  v13 = (PVOID *)EQoSPolicyTableList;
  if ( EQoSPolicyTableList != &EQoSPolicyTableList )
  {
    do
    {
      if ( !v9 || !*((_DWORD *)v13 + 6) )
      {
        v14 = v13 + 5;
        v15 = (PVOID *)v13[5];
        if ( v15 != v13 + 5 )
        {
          v16 = a1;
          do
          {
            if ( !v16 || v16 == v15[2] )
            {
              v17 = 0LL;
              if ( *((_DWORD *)v15 + 8) )
              {
                do
                {
                  v18 = 18 * v17;
                  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v15[18 * v17 + 22] + 4);
                  if ( !a4 || ((__int64)v15[v18 + 7] & 4) != 0 )
                  {
                    LOBYTE(v19) = a3;
                    v20 = EQoSpReturnNetPolicy(
                            (_DWORD)v13,
                            (_DWORD)v15,
                            (int)(v18 * 8) + (int)v15 + 40,
                            v19,
                            (__int64)&v27,
                            (__int64)&v26);
                    _InterlockedDecrement((volatile signed __int32 *)v15[v18 + 22] + 6);
                    if ( v10 )
                      *(_QWORD *)(v10 + 8) = v26;
                    v10 = v20;
                    ++v12;
                  }
                  else
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v15[v18 + 22] + 6);
                  }
                  v17 = (unsigned int)(v17 + 1);
                }
                while ( (unsigned int)v17 < *((_DWORD *)v15 + 8) );
                v16 = a1;
                v14 = v13 + 5;
              }
            }
            v15 = (PVOID *)*v15;
          }
          while ( v15 != v14 );
          v9 = a4;
        }
        if ( a2 )
        {
          if ( !v9 )
          {
            v21 = v13[7];
            if ( v21 )
            {
              for ( i = 0LL; (unsigned int)i < *v21; v10 = v23 )
              {
                RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v21[24 * i + 24] + 16LL));
                v23 = EQoSpReturnUrlPolicy(v13, &v21[24 * i + 2], &v27, &v26);
                _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v21[24 * i + 24] + 24LL));
                if ( v10 )
                  *(_QWORD *)(v10 + 8) = v26;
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
    v8 = v29;
    v11 = v28;
    v7 = a6;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v25[0]);
  if ( v8 > v11 )
  {
    result = 3221225507LL;
  }
  else
  {
    result = 0LL;
    if ( a7 )
      *a7 = v12;
  }
  *v7 = v8;
  return result;
}

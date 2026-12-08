/*
 * XREFs of EQoSQueryActiveStoreNetPolicy
 * Callers:
 *     UQoSQueryPolicy
 *     UQoSQueryPolicyByNameInternal
 * Callees:
 *     EQoSEqualUnicodeString
 *     EQoSpLookupNetPolicyByCookie
 *     EQoSpLookupNetPolicyInNetBlockListByName
 *     EQoSpReturnNetPolicy
 *     EQoSpReturnUrlPolicy
 *     RtlAcquireReadLock
 *     RtlAcquireReadLockAtDpcLevel
 *     RtlReleaseReadLock
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        _QWORD *a1,
        const void **a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        unsigned int *a7)
{
  char v7; // r14
  __int64 v8; // rdi
  unsigned int v12; // esi
  __int64 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  _DWORD *v16; // rdi
  __int64 i; // r14
  __int64 v18; // r13
  __int64 v19; // rax
  __int64 v20; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v22; // [rsp+48h] [rbp-8h]
  unsigned int v23; // [rsp+4Ch] [rbp-4h]
  KIRQL v24; // [rsp+90h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+50h]
  char v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  v25 = a3;
  v24 = 0;
  v7 = a4;
  v23 = 0;
  v8 = a3;
  v20 = 0LL;
  if ( __PAIR128__((unsigned __int64)a1, (unsigned __int64)a2) == 0 )
  {
    return 3221225485LL;
  }
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v24);
  v13 = (__int64 *)EQoSPolicyTableList;
  v21 = a6;
  v22 = *a7;
  while ( v13 != (__int64 *)&EQoSPolicyTableList )
  {
    if ( a1 )
    {
      v14 = (__int64)EQoSpLookupNetPolicyByCookie((__int64)v13, v8, a1);
    }
    else
    {
      v14 = EQoSpLookupNetPolicyInNetBlockListByName((__int64 **)v13 + 5, v8, a2);
    }
    v15 = v14;
    if ( v14 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
      EQoSpReturnNetPolicy((__int64)v13, v15 - 40, (unsigned __int16 *)v15, a5, (__int64)&v21, &v20);
      v19 = *(_QWORD *)(v15 + 136);
LABEL_20:
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      v12 = v22 < v23 ? 0xC0000023 : 0;
      *a7 = v23;
      break;
    }
    if ( v7 )
    {
      v16 = (_DWORD *)v13[7];
      if ( v16 )
      {
        if ( a2 )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= *v16 )
            {
              v7 = v26;
              goto LABEL_17;
            }
            v18 = 24 * i;
            if ( EQoSEqualUnicodeString(a2, (__int64)&v16[24 * i + 2]) )
            {
              break;
            }
          }
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v16[v18 + 24] + 16LL));
          EQoSpReturnUrlPolicy((__int64)v13, (unsigned __int16 *)&v16[v18 + 2], (__int64)&v21, &v20);
          v19 = *(_QWORD *)&v16[v18 + 24];
          goto LABEL_20;
        }
      }
    }
LABEL_17:
    v13 = (__int64 *)*v13;
    v8 = v25;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v24);
  return v12;
}

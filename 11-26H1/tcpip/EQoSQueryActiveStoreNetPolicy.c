/*
 * XREFs of EQoSQueryActiveStoreNetPolicy @ 0x140180654
 * Callers:
 *     UQoSQueryPolicy @ 0x140182D90 (UQoSQueryPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x140182E78 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x140060F50 (RtlAcquireReadLock.c)
 *     RtlReleaseReadLock @ 0x140086770 (RtlReleaseReadLock.c)
 *     EQoSEqualUnicodeString @ 0x14017F520 (EQoSEqualUnicodeString.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1401810C8 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1401810F4 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSpReturnNetPolicy @ 0x1401818A0 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x140181DC8 (EQoSpReturnUrlPolicy.c)
 */

__int64 __fastcall EQoSQueryActiveStoreNetPolicy(
        __int64 a1,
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
  PVOID *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdi
  _DWORD *v16; // rdi
  __int64 i; // r14
  __int64 v18; // r13
  __int64 v19; // rax
  int v20; // r9d
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-8h]
  unsigned int v24; // [rsp+4Ch] [rbp-4h]
  KIRQL v25; // [rsp+90h] [rbp+40h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+50h]
  char v27; // [rsp+A8h] [rbp+58h]

  v27 = a4;
  v26 = a3;
  v25 = 0;
  v7 = a4;
  v24 = 0;
  v8 = a3;
  v21 = 0LL;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &v25);
  v13 = (PVOID *)EQoSPolicyTableList;
  v22 = a6;
  v23 = *a7;
  while ( v13 != &EQoSPolicyTableList )
  {
    if ( a1 )
      v14 = EQoSpLookupNetPolicyByCookie(v13, v8, a1);
    else
      v14 = EQoSpLookupNetPolicyInNetBlockListByName(v13 + 5, v8, a2);
    v15 = v14;
    if ( v14 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
      LOBYTE(v20) = a5;
      EQoSpReturnNetPolicy((_DWORD)v13, v15 - 40, v15, v20, (__int64)&v22, (__int64)&v21);
      v19 = *(_QWORD *)(v15 + 136);
LABEL_21:
      _InterlockedDecrement((volatile signed __int32 *)(v19 + 24));
      v12 = v23 < v24 ? 0xC0000023 : 0;
      *a7 = v24;
      break;
    }
    if ( v7 )
    {
      v16 = v13[7];
      if ( v16 )
      {
        if ( a2 )
        {
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            if ( (unsigned int)i >= *v16 )
            {
              v7 = v27;
              goto LABEL_18;
            }
            v18 = 24 * i;
            if ( EQoSEqualUnicodeString(a2, (__int64)&v16[24 * i + 2]) )
              break;
          }
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)&v16[v18 + 24] + 16LL));
          EQoSpReturnUrlPolicy(v13, &v16[v18 + 2], &v22, &v21);
          v19 = *(_QWORD *)&v16[v18 + 24];
          goto LABEL_21;
        }
      }
    }
LABEL_18:
    v13 = (PVOID *)*v13;
    v8 = v26;
  }
  RtlReleaseReadLock((__int64)&EQoSPolicyTableListLock, v25);
  return v12;
}

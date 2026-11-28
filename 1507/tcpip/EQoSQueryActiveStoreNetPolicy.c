/*
 * XREFs of EQoSQueryActiveStoreNetPolicy @ 0x1C014E998
 * Callers:
 *     UQoSQueryPolicy @ 0x1C0151350 (UQoSQueryPolicy.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0151448 (UQoSQueryPolicyByNameInternal.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireReadLock @ 0x1C006F054 (RtlAcquireReadLock.c)
 *     EQoSpLookupNetPolicyInNetBlockListByName @ 0x1C00B1C58 (EQoSpLookupNetPolicyInNetBlockListByName.c)
 *     EQoSEqualUnicodeString @ 0x1C00B1CF0 (EQoSEqualUnicodeString.c)
 *     EQoSpLookupNetPolicyByCookie @ 0x1C014F364 (EQoSpLookupNetPolicyByCookie.c)
 *     EQoSpReturnNetPolicy @ 0x1C014FF88 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C015050C (EQoSpReturnUrlPolicy.c)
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
  char v7; // r15
  __int64 v8; // rsi
  unsigned int v12; // edi
  __int64 *v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rsi
  unsigned int *v16; // r15
  unsigned int *v17; // r13
  __int64 v18; // rax
  int v19; // r9d
  unsigned int v20; // [rsp+30h] [rbp-20h] BYREF
  __int64 v21; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-10h]
  unsigned int v23; // [rsp+44h] [rbp-Ch]
  KIRQL NewIrql; // [rsp+90h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+50h]
  char v26; // [rsp+A8h] [rbp+58h]

  v26 = a4;
  v25 = a3;
  v21 = 0LL;
  v7 = a4;
  v22 = 0;
  v8 = a3;
  v23 = 0;
  if ( !a1 && !a2 )
    return 3221225485LL;
  v12 = -1073741275;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  v13 = (__int64 *)EQoSPolicyTableList;
  v21 = a6;
  v22 = *a7;
  if ( (__int64 *)EQoSPolicyTableList == &EQoSPolicyTableList )
    goto LABEL_21;
  while ( 1 )
  {
    if ( a1 )
      v14 = EQoSpLookupNetPolicyByCookie(v13, v8, a1);
    else
      v14 = EQoSpLookupNetPolicyInNetBlockListByName(v13 + 5, v8, (__int64)a2);
    v15 = v14;
    if ( v14 )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*(_QWORD *)(v14 + 136) + 16LL));
      LOBYTE(v19) = a5;
      EQoSpReturnNetPolicy((_DWORD)v13, v15 - 40, v15, v19, (__int64)&v21, (__int64)&v20);
      v18 = *(_QWORD *)(v15 + 136);
      goto LABEL_20;
    }
    if ( v7 )
      break;
LABEL_16:
    v13 = (__int64 *)*v13;
    if ( v13 == &EQoSPolicyTableList )
      goto LABEL_21;
    v8 = v25;
  }
  v16 = (unsigned int *)v13[7];
  if ( !v16 || !a2 || (v20 = *v16) == 0 )
  {
LABEL_15:
    v7 = v26;
    goto LABEL_16;
  }
  while ( 1 )
  {
    v17 = &v16[24 * v15];
    if ( EQoSEqualUnicodeString(a2, (__int64)(v17 + 2)) )
      break;
    v15 = (unsigned int)(v15 + 1);
    if ( (unsigned int)v15 >= v20 )
      goto LABEL_15;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(*((_QWORD *)v17 + 12) + 16LL));
  EQoSpReturnUrlPolicy(v13, v17 + 2, &v21, &v20);
  v18 = *((_QWORD *)v17 + 12);
LABEL_20:
  _InterlockedDecrement((volatile signed __int32 *)(v18 + 24));
  v12 = v22 < v23 ? 0xC0000023 : 0;
  *a7 = v23;
LABEL_21:
  _InterlockedDecrement(&dword_1C01C32A8);
  KeLowerIrql(NewIrql);
  return v12;
}

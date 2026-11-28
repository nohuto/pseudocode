/*
 * XREFs of EQoSpMergePolicyTableNetPolicies @ 0x140152120
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1401527D8 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     EQoSLookupPolicyTableEx @ 0x140115230 (EQoSLookupPolicyTableEx.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x14015231C (EQoSpDeleteNetPolicyBlock.c)
 *     EQoSpTransplantNetBlock @ 0x1401523F4 (EQoSpTransplantNetBlock.c)
 *     EQoSInsertNetPolicyBlock @ 0x140152A74 (EQoSInsertNetPolicyBlock.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x140180D9C (EQoSpCleanupPolicyTableIfEmpty.c)
 */

PVOID *__fastcall EQoSpMergePolicyTableNetPolicies(PSID Sid1, PVOID a2, _QWORD *a3, __int64 a4)
{
  PVOID *v4; // rbx
  PVOID v9; // rdx
  PVOID *v10; // rax
  PVOID **v11; // rcx
  PVOID **v12; // r8
  PVOID *v13; // r8
  _QWORD *v14; // rbx
  _QWORD *v15; // r12
  _QWORD **v16; // rdi
  _QWORD *v17; // r15
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  _QWORD *i; // rbx
  _QWORD *v23; // rsi
  _QWORD *v24; // rax
  PVOID *result; // rax
  __int64 v26; // [rsp+20h] [rbp-28h] BYREF
  PVOID P; // [rsp+28h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+30h] [rbp-18h]

  v4 = (PVOID *)EQoSPolicyTableList;
  p_P = &P;
  P = &P;
  while ( v4 != &EQoSPolicyTableList )
  {
    if ( !Sid1 || (v9 = v4[4]) != 0LL && RtlEqualSid(Sid1, v9) )
    {
      v10 = (PVOID *)v4[5];
      if ( v10 != v4 + 5 )
      {
        do
        {
          v11 = (PVOID **)*v10;
          if ( v10[2] == a2 )
          {
            if ( v11[1] != v10
              || (v12 = (PVOID **)v10[1], *v12 != v10)
              || (*v12 = (PVOID *)v11, v11[1] = (PVOID *)v12, v13 = p_P, *p_P != &P) )
            {
LABEL_33:
              __fastfail(3u);
            }
            v10[1] = p_P;
            *v10 = &P;
            *v13 = v10;
            p_P = v10;
          }
          v10 = (PVOID *)v11;
        }
        while ( v11 != (PVOID **)(v4 + 5) );
      }
    }
    v4 = (PVOID *)*v4;
  }
  if ( a3 )
  {
    v14 = (_QWORD *)*a3;
    if ( (_QWORD *)*a3 != a3 )
    {
      do
      {
        v15 = (_QWORD *)*v14;
        v16 = (_QWORD **)(v14 + 5);
        v26 = 0LL;
        if ( *v16 != v16 )
        {
          v17 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v14[4], &v26);
          if ( v17 )
          {
            while ( 1 )
            {
              v23 = *v16;
              if ( *v16 == v16 )
                break;
              if ( (_QWORD **)v23[1] != v16 )
                goto LABEL_33;
              v24 = (_QWORD *)*v23;
              if ( *(_QWORD **)(*v23 + 8LL) != v23 )
                goto LABEL_33;
              *v16 = v24;
              v24[1] = v16;
              EQoSInsertNetPolicyBlock(v17, v23);
              EQoSpTransplantNetBlock(v23, &P, a4);
            }
            EQoSpCleanupPolicyTableIfEmpty(v14);
          }
          else
          {
            v18 = (_QWORD *)*v14;
            if ( *(_QWORD **)(*v14 + 8LL) != v14 )
              goto LABEL_33;
            v19 = (_QWORD *)v14[1];
            if ( (_QWORD *)*v19 != v14 )
              goto LABEL_33;
            *v19 = v18;
            v18[1] = v19;
            v20 = v26;
            v21 = *(_QWORD **)(v26 + 8);
            if ( *v21 != v26 )
              goto LABEL_33;
            *v14 = v26;
            v14[1] = v21;
            *v21 = v14;
            *(_QWORD *)(v20 + 8) = v14;
            for ( i = *v16; i != v16; i = (_QWORD *)*i )
              EQoSpTransplantNetBlock(i, &P, a4);
          }
        }
        v14 = v15;
      }
      while ( v15 != a3 );
    }
  }
  while ( 1 )
  {
    result = &P;
    if ( P == &P )
      break;
    EQoSpDeleteNetPolicyBlock(P);
  }
  return result;
}

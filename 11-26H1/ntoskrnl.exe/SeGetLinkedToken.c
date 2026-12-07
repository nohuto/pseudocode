/*
 * XREFs of SeGetLinkedToken
 * Callers:
 *     <none>
 * Callees:
 *     SepDeReferenceLogonSessionDirect
 *     SepDuplicateToken
 *     SepReferenceLogonSessionSilo
 */

__int64 __fastcall SeGetLinkedToken(int a1, __int64 a2, char **a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // r10
  __int64 v6; // rdx
  int v7; // eax
  int v8; // eax
  unsigned int v9; // edi
  _BYTE v11[48]; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v12; // [rsp+B0h] [rbp+38h] BYREF

  v3 = 0LL;
  *a3 = 0LL;
  v12 = 0LL;
  v5 = a2;
  memset(v11, 0, 44);
  if ( (unsigned int)(a1 - 2) > 1 )
  {
    return 3221225485LL;
  }
  v6 = *(_QWORD *)(a2 + 216);
  v7 = *(_DWORD *)(v6 + 40);
  if ( ((v7 & 4) == 0 || a1 != 2) && ((v7 & 2) == 0 || a1 != 3) )
  {
    goto LABEL_6;
  }
  v8 = SepReferenceLogonSessionSilo((_DWORD *)(v6 + 16), *(_QWORD *)(v6 + 192), (__int64 *)&v12);
  v3 = v12;
  v9 = v8;
  if ( v8 >= 0 )
  {
    v5 = v12[7];
LABEL_6:
    *(_DWORD *)v11 = 48;
    memset(&v11[8], 0, 20);
    *(_OWORD *)&v11[32] = 0LL;
    v9 = SepDuplicateToken(v5, v11, 0, 1, 0, 0, 0, a3);
  }
  if ( v3 )
  {
    SepDeReferenceLogonSessionDirect(v3);
  }
  return v9;
}

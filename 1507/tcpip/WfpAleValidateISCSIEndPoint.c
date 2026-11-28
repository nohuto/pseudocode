/*
 * XREFs of WfpAleValidateISCSIEndPoint @ 0x1C01446E0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C002E830 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     NetioAllocateAndGetIbftTable @ 0x1C0082120 (NetioAllocateAndGetIbftTable.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InternalGetIfEntry2 @ 0x1C018B628 (InternalGetIfEntry2.c)
 */

void __fastcall WfpAleValidateISCSIEndPoint(__int64 a1, __int64 a2, void *a3, __int16 a4)
{
  __int64 v7; // rax
  char v8; // si
  bool v9; // zf
  bool v10; // r14
  int IbftTable; // eax
  char *v12; // rbx
  const void *v13; // rdx
  unsigned int v14; // r14d
  unsigned int v15; // edi
  __int64 v16; // r12
  unsigned int v17; // r14d
  unsigned int v18; // edi
  __int64 v19; // r12
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  void *Source2; // [rsp+40h] [rbp-C0h]
  _QWORD v23[170]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v23, 0, 1352);
  Source2 = a3;
  v7 = *(_QWORD *)(a2 + 8);
  P = 0LL;
  v8 = 0;
  v20 = 0;
  v9 = *(_WORD *)(a1 + 40) == 2;
  LODWORD(v23[1]) = *(_DWORD *)(v7 + 8);
  v10 = v9;
  if ( (int)InternalGetIfEntry2(LODWORD(v23[1]), v23) < 0 )
    goto LABEL_22;
  IbftTable = NetioAllocateAndGetIbftTable((__int64)&v23[132] + 4, LODWORD(v23[132]), &P, &v20);
  v12 = (char *)P;
  if ( IbftTable < 0 )
    goto LABEL_18;
  if ( !P )
    goto LABEL_22;
  v13 = **(const void ***)(a2 + 16);
  if ( v10 )
  {
    if ( RtlCompareMemory((char *)P + 18, v13, 4uLL) != 4 )
      goto LABEL_18;
    v14 = v20;
    v15 = 0;
    if ( !v20 )
      goto LABEL_18;
    while ( 1 )
    {
      v16 = 54LL * v15;
      if ( RtlCompareMemory(&v12[v16 + 120], Source2, 4uLL) == 4 && *(_WORD *)&v12[v16 + 124] == __ROR2__(a4, 8) )
        break;
      if ( ++v15 >= v14 )
        goto LABEL_18;
    }
  }
  else
  {
    if ( RtlCompareMemory((char *)P + 6, v13, 0x10uLL) != 16 )
      goto LABEL_18;
    v17 = v20;
    v18 = 0;
    if ( !v20 )
      goto LABEL_18;
    while ( 1 )
    {
      v19 = 54LL * v18;
      if ( RtlCompareMemory(&v12[v19 + 108], Source2, 0x10uLL) == 16 && *(_WORD *)&v12[v19 + 124] == __ROR2__(a4, 8) )
        break;
      if ( ++v18 >= v17 )
        goto LABEL_18;
    }
  }
  v8 = 1;
LABEL_18:
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
  if ( v8 )
  {
    *(_DWORD *)(a1 + 640) = 1;
    return;
  }
LABEL_22:
  *(_DWORD *)(a1 + 640) = 0;
}

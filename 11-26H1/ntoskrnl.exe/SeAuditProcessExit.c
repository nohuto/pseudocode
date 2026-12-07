/*
 * XREFs of SeAuditProcessExit
 * Callers:
 *     PspExitLastThread
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObfDereferenceObject
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsReferencePrimaryTokenWithTag
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 */

void __fastcall SeAuditProcessExit(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  signed int AllocatedFullProcessImageName; // eax
  ULONG_PTR v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  PVOID P[2]; // [rsp+20h] [rbp-E0h] BYREF
  int Src; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+34h] [rbp-CCh]
  int v13; // [rsp+40h] [rbp-C0h]
  int v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+4Ch] [rbp-B4h]
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+68h] [rbp-98h]
  int v18; // [rsp+6Ch] [rbp-94h]
  const int *v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+8Ch] [rbp-74h]
  __int64 v22; // [rsp+90h] [rbp-70h]
  int v23; // [rsp+A8h] [rbp-58h]
  int v24; // [rsp+ACh] [rbp-54h]
  __int64 v25; // [rsp+B0h] [rbp-50h]
  int v26; // [rsp+C8h] [rbp-38h]
  int v27; // [rsp+CCh] [rbp-34h]
  __int64 v28; // [rsp+D0h] [rbp-30h]
  int v29; // [rsp+E8h] [rbp-18h]
  int v30; // [rsp+ECh] [rbp-14h]
  PVOID v31; // [rsp+100h] [rbp+0h]

  v2 = a2;
  P[0] = 0LL;
  memset_0(&Src, 0, 0x418uLL);
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx(a1, P);
  if ( AllocatedFullProcessImageName < 0 )
  {
    SepAuditFailed(AllocatedFullProcessImageName);
  }
  else
  {
    v5 = PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
    v6 = **(_QWORD **)(v5 + 152);
    v7 = *(_QWORD *)(v5 + 24);
    v12 = 4689LL;
    Src = 5;
    v13 = 524423;
    v14 = 4;
    v8 = *(unsigned __int8 *)(v6 + 1);
    v22 = v7;
    HIDWORD(v12) = 5;
    v16 = v6;
    v15 = 4 * v8 + 8;
    v19 = &SeSubsystemName;
    v28 = *(_QWORD *)(a1 + 464);
    v17 = 1;
    v18 = 32;
    v20 = 5;
    v21 = 8;
    v23 = 10;
    v24 = 4;
    v25 = v2;
    v26 = 11;
    v27 = 8;
    v29 = 2;
    v9 = *(unsigned __int16 *)P[0] + 16;
    v31 = P[0];
    v30 = v9;
    HIDWORD(v12) = 6;
    SepAdtLogAuditRecord(&Src);
    ObfDereferenceObject((PVOID)v5);
  }
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
}

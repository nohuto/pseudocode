/*
 * XREFs of RtlpCreateServerAcl
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlCreateAcl
 *     RtlFreeHeap_0
 *     RtlUShortAdd
 */

NTSTATUS __fastcall RtlpCreateServerAcl(__int64 a1, char a2, unsigned __int8 *a3, ACL **a4, _BYTE *a5)
{
  USHORT v6; // cx
  char v8; // r12
  _BYTE *v9; // rax
  __int16 v10; // r14
  unsigned __int16 *v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // r10
  USHORT v14; // r9
  bool i; // cf
  NTSTATUS result; // eax
  USHORT v17; // dx
  __int16 v18; // r8
  __int64 v19; // r10
  int v20; // r11d
  SIZE_T v21; // rsi
  ACL *Heap_0; // rax
  _BYTE *v23; // r14
  NTSTATUS Acl; // eax
  ACL *v25; // rsi
  NTSTATUS v26; // r15d
  char *v27; // rbx
  unsigned int v28; // r14d
  unsigned __int8 *v29; // rsi
  char v30; // al
  char *v31; // r13
  unsigned __int16 *v32; // r12
  unsigned __int8 *v33; // r15
  __int64 v34; // rax
  char *v35; // rbx
  __int64 v36; // rax
  __int16 v37; // cx
  unsigned int v38; // eax
  ACL *v39; // [rsp+20h] [rbp-48h]
  USHORT pusResult; // [rsp+70h] [rbp+8h] BYREF
  char v41; // [rsp+78h] [rbp+10h]
  void *Src; // [rsp+80h] [rbp+18h]

  Src = a3;
  v41 = a2;
  v6 = 8;
  pusResult = 8;
  v8 = a2;
  if ( !a1 )
  {
    v9 = a5;
    *a4 = 0LL;
    *v9 = 0;
    return 0;
  }
  v10 = a3[1];
  v11 = (unsigned __int16 *)(a1 + 8);
  v12 = *(unsigned __int16 *)(a1 + 4);
  v13 = a1 + 8;
  v14 = 4 * v10 + 8;
  for ( i = (_WORD)v12 != 0; i; i = v20 + 1 < v12 )
  {
    if ( *(_BYTE *)v13 )
    {
      if ( !v8 || *(_BYTE *)v13 != 4 )
      {
        goto LABEL_15;
      }
      v18 = 4 * *(unsigned __int8 *)(v13 + 13);
      if ( (unsigned __int16)(v18 + 8) <= v14 )
      {
        v17 = v14 - v18 - 8;
      }
      else
      {
        v17 = 4 * (*(unsigned __int8 *)(v13 + 13) - v10);
      }
    }
    else
    {
      result = RtlUShortAdd(v6, v14, &pusResult);
      if ( result < 0 )
      {
        return result;
      }
      v6 = pusResult;
      v17 = 4;
    }
    result = RtlUShortAdd(v6, v17, &pusResult);
    if ( result < 0 )
    {
      return result;
    }
    v6 = pusResult;
LABEL_15:
    result = RtlUShortAdd(v6, *(_WORD *)(v13 + 2), &pusResult);
    if ( result < 0 )
    {
      return result;
    }
    v6 = pusResult;
    v13 = *(unsigned __int16 *)(v19 + 2) + v19;
  }
  v21 = (v6 + 3) & 0xFFFFFFFC;
  Heap_0 = (ACL *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, NtdllBaseTag + 1310720, v21);
  *a4 = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v23 = a5;
  *a5 = 1;
  Acl = RtlCreateAcl(Heap_0, v21, 3u);
  v25 = *a4;
  v26 = Acl;
  v39 = *a4;
  if ( Acl < 0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v25);
    result = v26;
    *a4 = 0LL;
    *v23 = 0;
    return result;
  }
  v27 = (char *)&v25[1];
  v28 = 0;
  if ( *(_WORD *)(a1 + 4) )
  {
    v29 = (unsigned __int8 *)Src;
    do
    {
      v30 = *(_BYTE *)v11;
      if ( !*(_BYTE *)v11 || v8 && v30 == 4 )
      {
        v31 = v27;
        if ( v30 )
        {
          v34 = *((unsigned __int8 *)v11 + 13);
          v32 = &v11[2 * v34 + 10];
          v33 = (unsigned __int8 *)&v11[2 * v34 + 10] + 1;
        }
        else
        {
          v32 = v11 + 4;
          v33 = (unsigned __int8 *)v11 + 9;
        }
        *(_QWORD *)v27 = *(_QWORD *)v11;
        memmove(v27 + 12, v29, 4LL * v29[1] + 8);
        v35 = &v27[(unsigned __int8)(4 * v29[1] + 8)];
        memmove(v35 + 12, v32, 4LL * *v33 + 8);
        v36 = *v33;
        v8 = v41;
        v37 = 4 * (v36 + v29[1]);
        *v31 = 4;
        v27 = &v35[4 * v36 + 20];
        *((_WORD *)v31 + 4) = 1;
        *((_WORD *)v31 + 1) = v37 + 28;
      }
      else
      {
        memmove(v27, v11, v11[1]);
        v27 += v11[1];
      }
      ++v28;
      v11 = (unsigned __int16 *)((char *)v11 + v11[1]);
      v38 = *(unsigned __int16 *)(a1 + 4);
    }
    while ( v28 < v38 );
    v25 = v39;
  }
  else
  {
    LOWORD(v38) = 0;
  }
  v25->AceCount = v38;
  return 0;
}

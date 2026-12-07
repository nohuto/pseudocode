/*
 * XREFs of RtlpCreateServerAcl
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlCreateAcl
 *     RtlLengthSid
 *     RtlUShortAdd
 */

NTSTATUS __fastcall RtlpCreateServerAcl(__int64 a1, char a2, unsigned __int8 *a3, ACL **a4, _BYTE *a5)
{
  USHORT v6; // cx
  char v8; // r12
  _BYTE *v9; // rax
  __int16 v10; // r15
  unsigned __int16 *v11; // rdi
  unsigned int v12; // r14d
  unsigned int v13; // esi
  __int64 v14; // r10
  USHORT v15; // r9
  NTSTATUS result; // eax
  USHORT v17; // dx
  __int16 v18; // r8
  __int64 v19; // r10
  __int64 v20; // r11
  SIZE_T v21; // rsi
  ACL *Pool2; // rax
  _BYTE *v23; // r14
  NTSTATUS Acl; // eax
  ACL *v25; // rsi
  NTSTATUS v26; // r15d
  char *v27; // rbx
  unsigned int v28; // r14d
  unsigned __int8 *v29; // rsi
  char v30; // al
  char *v31; // r13
  char *v32; // r12
  unsigned __int8 *v33; // r15
  ULONG v34; // eax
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
  v13 = 0;
  v14 = a1 + 8;
  v15 = 4 * v10 + 8;
  if ( (_WORD)v12 )
  {
    while ( *(_BYTE *)v14 )
    {
      if ( v8 && *(_BYTE *)v14 == 4 )
      {
        v18 = 4 * *(unsigned __int8 *)(v14 + 13);
        if ( (unsigned __int16)(v18 + 8) <= v15 )
        {
          v17 = v15 - v18 - 8;
        }
        else
        {
          v17 = 4 * (*(unsigned __int8 *)(v14 + 13) - v10);
        }
LABEL_12:
        result = RtlUShortAdd(v6, v17, &pusResult);
        if ( result < 0 )
        {
          return result;
        }
        v6 = pusResult;
      }
      result = RtlUShortAdd(v6, *(_WORD *)(v14 + 2), &pusResult);
      if ( result < 0 )
      {
        return result;
      }
      v6 = pusResult;
      ++v13;
      v14 = v20 + v19;
      if ( v13 >= v12 )
      {
        goto LABEL_16;
      }
    }
    result = RtlUShortAdd(v6, v15, &pusResult);
    if ( result < 0 )
    {
      return result;
    }
    v6 = pusResult;
    v17 = 4;
    goto LABEL_12;
  }
LABEL_16:
  v21 = (v6 + 3) & 0xFFFFFFFC;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v21, 'cAeS');
  *a4 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v23 = a5;
  *a5 = 1;
  Acl = RtlCreateAcl(Pool2, v21, 3u);
  v25 = *a4;
  v26 = Acl;
  v39 = *a4;
  if ( Acl < 0 )
  {
    ExFreePoolWithTag(v25, 0);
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
          v34 = RtlLengthSid(v11 + 6);
          v32 = (char *)v11 + v34 + 12;
          v33 = (unsigned __int8 *)v11 + v34 + 13;
        }
        else
        {
          v32 = (char *)(v11 + 4);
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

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

NTSTATUS __fastcall RtlpCreateServerAcl(ACL *a1, char a2, unsigned __int8 *a3, ACL **a4, _BYTE *a5)
{
  USHORT v6; // cx
  char v8; // r12
  _BYTE *v9; // rax
  __int16 v10; // r15
  ACL *v11; // rdi
  unsigned int AceCount; // r14d
  unsigned int v13; // esi
  ACL *v14; // r10
  USHORT v15; // r9
  NTSTATUS result; // eax
  USHORT v17; // dx
  __int64 v18; // r8
  __int64 v19; // r10
  __int64 v20; // r11
  SIZE_T v21; // rsi
  ACL *Pool2; // rax
  _BYTE *v23; // r14
  NTSTATUS Acl; // eax
  ACL *v25; // rsi
  NTSTATUS v26; // r15d
  ACL *v27; // rbx
  unsigned int v28; // r14d
  unsigned __int8 *v29; // rsi
  UCHAR AclRevision; // al
  ACL *v31; // r13
  ACL *v32; // r12
  UCHAR *p_Sbz1; // r15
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
  v11 = a1 + 1;
  AceCount = a1->AceCount;
  v13 = 0;
  v14 = a1 + 1;
  v15 = 4 * v10 + 8;
  if ( (_WORD)AceCount )
  {
    while ( v14->AclRevision )
    {
      if ( v8 && v14->AclRevision == 4 )
      {
        v18 = (unsigned __int16)(4 * HIBYTE(v14[1].AceCount));
        if ( (unsigned __int16)(v18 + 8) <= v15 )
        {
          v17 = v15 - v18 - 8;
        }
        else
        {
          v17 = 4 * (HIBYTE(v14[1].AceCount) - v10);
        }
LABEL_12:
        result = RtlUShortAdd(v6, v17, &pusResult);
        if ( result < 0 )
        {
          return result;
        }
        v6 = pusResult;
      }
      result = RtlUShortAdd(v6, v14->AclSize, &pusResult);
      if ( result < 0 )
      {
        return result;
      }
      v6 = pusResult;
      ++v13;
      v14 = (ACL *)(v20 + v19);
      if ( v13 >= AceCount )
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
  v27 = v25 + 1;
  v28 = 0;
  if ( a1->AceCount )
  {
    v29 = (unsigned __int8 *)Src;
    do
    {
      AclRevision = v11->AclRevision;
      if ( !v11->AclRevision || v8 && AclRevision == 4 )
      {
        v31 = v27;
        if ( AclRevision )
        {
          v34 = RtlLengthSid(&v11[1].AceCount);
          v32 = (ACL *)((char *)v11 + v34 + 12);
          p_Sbz1 = (UCHAR *)&v11[1].AceCount + v34 + 1;
        }
        else
        {
          v32 = v11 + 1;
          p_Sbz1 = &v11[1].Sbz1;
        }
        *v27 = *v11;
        memmove(&v27[1].AceCount, v29, 4LL * v29[1] + 8);
        v35 = (char *)v27 + (unsigned __int8)(4 * v29[1] + 8);
        memmove(v35 + 12, v32, 4LL * *p_Sbz1 + 8);
        v36 = *p_Sbz1;
        v8 = v41;
        v37 = 4 * (v36 + v29[1]);
        v31->AclRevision = 4;
        v27 = (ACL *)&v35[4 * v36 + 20];
        *(_WORD *)&v31[1].AclRevision = 1;
        v31->AclSize = v37 + 28;
      }
      else
      {
        memmove(v27, v11, v11->AclSize);
        v27 = (ACL *)((char *)v27 + v11->AclSize);
      }
      ++v28;
      v11 = (ACL *)((char *)v11 + v11->AclSize);
      v38 = a1->AceCount;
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

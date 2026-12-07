/*
 * XREFs of sxsisol_RespectDotLocal
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 * Callees:
 *     memmove
 *     RtlComputePrivatizedDllName_U
 *     RtlDoesFileExists_UstrEx
 *     RtlpEnsureBufferSize
 *     RtlpSysVolFree
 */

__int64 __fastcall sxsisol_RespectDotLocal(const UNICODE_STRING *a1, unsigned __int16 *a2, _DWORD *a3)
{
  NTSTATUS v5; // ebx
  unsigned __int16 Length; // cx
  _UNICODE_STRING *p_LocalName; // r14
  wchar_t **p_Buffer; // r15
  SIZE_T v10; // r8
  __int64 *v11; // rbx
  __int64 v12; // rcx
  size_t v13; // r8
  wchar_t *v14; // rdx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int64 v17; // rdx
  _UNICODE_STRING RealName; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING LocalName; // [rsp+30h] [rbp-18h] BYREF

  RealName = 0LL;
  LocalName = 0LL;
  if ( !a2 )
  {
    v5 = STATUS_INVALID_PARAMETER;
    goto LABEL_7;
  }
  v5 = RtlComputePrivatizedDllName_U(a1, &RealName, &LocalName);
  if ( v5 < 0 )
  {
    goto LABEL_7;
  }
  if ( LocalName.Buffer && RtlDoesFileExists_UstrEx((int)&LocalName, 1) )
  {
    Length = LocalName.Length;
    p_LocalName = &LocalName;
    p_Buffer = &LocalName.Buffer;
  }
  else
  {
    if ( !RealName.Buffer || !RtlDoesFileExists_UstrEx((int)&RealName, 1) )
    {
      goto LABEL_5;
    }
    Length = RealName.Length;
    p_LocalName = &RealName;
    p_Buffer = &RealName.Buffer;
  }
  v10 = Length + 2LL;
  *a2 = 0;
  if ( v10 <= 0xFFFE )
  {
    v11 = (__int64 *)(a2 + 8);
    if ( (a2 == (unsigned __int16 *)-16LL || v10 > *((_QWORD *)a2 + 4))
      && (int)RtlpEnsureBufferSize(0, (__int64)(a2 + 8), v10) < 0 )
    {
      v5 = STATUS_NO_MEMORY;
      goto LABEL_7;
    }
    v12 = *v11;
    v13 = p_LocalName->Length;
    v14 = *p_Buffer;
    v15 = (unsigned __int64)*a2 >> 1;
    *((_QWORD *)a2 + 1) = *v11;
    memmove((void *)(v12 + 2 * v15), v14, v13);
    v16 = *((_QWORD *)a2 + 1);
    v17 = (unsigned __int16)(p_LocalName->Length + *a2);
    *a2 = v17;
    a2[1] = v17 + 2;
    *(_WORD *)(v16 + 2 * (v17 >> 1)) = 0;
    if ( a3 )
    {
      *a3 |= 1u;
    }
LABEL_5:
    v5 = 0;
    goto LABEL_7;
  }
  v5 = STATUS_NAME_TOO_LONG;
LABEL_7:
  if ( RealName.Buffer )
  {
    RtlpSysVolFree(RealName.Buffer);
    RealName = 0LL;
  }
  if ( LocalName.Buffer )
  {
    RtlpSysVolFree(LocalName.Buffer);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of RtlComputePrivatizedDllName_U
 * Callers:
 *     sxsisol_RespectDotLocal
 * Callees:
 *     memmove
 *     RtlpAllocateAtom
 */

NTSTATUS RtlComputePrivatizedDllName_U(PCUNICODE_STRING DllName, PUNICODE_STRING RealName, PUNICODE_STRING LocalName)
{
  wchar_t *Buffer; // r9
  unsigned __int64 Length; // r10
  wchar_t *v5; // rdx
  wchar_t *v6; // r12
  wchar_t *v7; // r14
  int v8; // r15d
  unsigned __int64 v9; // rdi
  wchar_t *v10; // rcx
  wchar_t *k; // rdx
  __int64 v12; // rcx
  unsigned int v13; // ecx
  unsigned int v14; // esi
  unsigned int v15; // ecx
  int v16; // ebx
  wchar_t *Atom; // rax
  wchar_t *v18; // r13
  unsigned int j; // ebp
  int v20; // edi
  wchar_t *v21; // rsi
  unsigned __int64 v22; // rbx
  int v23; // ecx
  unsigned __int16 v24; // si
  wchar_t *v25; // rax
  wchar_t *v26; // r15
  wchar_t *v27; // rbx
  unsigned __int64 v28; // rbp
  wchar_t *i; // rcx
  wchar_t *v31; // rax
  unsigned int v32; // [rsp+20h] [rbp-78h]
  wchar_t *Src; // [rsp+28h] [rbp-70h]
  size_t Size; // [rsp+30h] [rbp-68h]
  __int64 v35; // [rsp+38h] [rbp-60h]
  int v36; // [rsp+A0h] [rbp+8h]
  int v39; // [rsp+B8h] [rbp+20h]

  Buffer = DllName->Buffer;
  Length = DllName->Length;
  v5 = Buffer;
  v6 = 0LL;
  Src = Buffer;
  if ( (_WORD)Length )
  {
    for ( i = &Buffer[(Length >> 1) - 1]; i > Buffer; --i )
    {
      if ( *i == 46 )
      {
        v31 = i;
        if ( v6 )
        {
          v31 = v6;
        }
        v6 = v31;
      }
      else if ( *i == 47 || *i == 92 )
      {
        v5 = i + 1;
        Src = i + 1;
        break;
      }
    }
  }
  v7 = (wchar_t *)*((_QWORD *)&LdrpOriginalAppPackagesPath + 1);
  v39 = v6 == 0LL ? 8 : 0;
  v8 = Length - 2 * (v5 - Buffer);
  v32 = v8 + 2;
  if ( *((_QWORD *)&LdrpOriginalAppPackagesPath + 1) )
  {
    v18 = 0LL;
    v36 = 92;
    v20 = 0;
    for ( j = 0; j < (unsigned __int16)LdrpOriginalAppPackagesPath; j += 2 )
    {
      if ( *(_WORD *)(*((_QWORD *)&LdrpOriginalAppPackagesPath + 1) + 2 * ((unsigned __int64)j >> 1)) == 59 )
      {
        break;
      }
    }
    v23 = 108;
    Size = 92LL;
    v35 = 92LL;
  }
  else
  {
    v9 = NtCurrentPeb()->ProcessParameters->ImagePathName.Length;
    v7 = NtCurrentPeb()->ProcessParameters->ImagePathName.Buffer;
    if ( (NtCurrentPeb()->ProcessParameters->Flags & 1) == 0 )
    {
      v7 = (wchar_t *)((char *)v7 + (unsigned __int64)NtCurrentPeb()->ProcessParameters);
    }
    v10 = v7;
    for ( k = &v7[(v9 >> 1) - 1]; k > v7; --k )
    {
      if ( *k == 47 || *k == 92 )
      {
        v10 = k + 1;
        break;
      }
    }
    v12 = v10 - v7;
    if ( (unsigned __int64)(2 * v12) > 0xFFFFFFFF )
    {
      return STATUS_NAME_TOO_LONG;
    }
    v13 = 2 * v12;
    if ( v13 > 0xFFFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    if ( (unsigned __int16)Length > 0xFFFCu )
    {
      return STATUS_NAME_TOO_LONG;
    }
    v14 = (unsigned __int16)v13;
    v15 = v6 != 0LL ? 0xFFFFFFF8 : 0;
    if ( v14 + v8 + v15 + 10 > 0xFFFE )
    {
      return STATUS_NAME_TOO_LONG;
    }
    v16 = (unsigned __int16)(v14 + v8 + v15 + 10);
    Atom = (wchar_t *)RtlpAllocateAtom((unsigned __int16)(v14 + v8 + v15 + 10));
    v18 = Atom;
    if ( !Atom )
    {
      return STATUS_NO_MEMORY;
    }
    j = v9;
    v36 = 0;
    v20 = v16;
    memmove(Atom, v7, v14);
    v21 = &v18[(unsigned __int64)v14 >> 1];
    memmove(v21, Src, (unsigned int)(v8 + 2) - 2LL);
    v22 = ((unsigned __int64)(unsigned int)(v8 + 2) - 2) >> 1;
    if ( v6 )
    {
      v21[v22] = 0;
    }
    else
    {
      *(_QWORD *)&v21[v22] = *(_QWORD *)L".DLL";
      v21[v22 + 4] = aDll[4];
    }
    v23 = 16;
    Size = 0LL;
    v35 = 0LL;
  }
  if ( v23 + j + v8 + v39 > 0xFFFE )
  {
    return STATUS_NAME_TOO_LONG;
  }
  v24 = v23 + j + v8 + v39;
  v25 = (wchar_t *)RtlpAllocateAtom(v24);
  v26 = v25;
  if ( !v25 )
  {
    return STATUS_NO_MEMORY;
  }
  memmove(v25, v7, j);
  v27 = &v26[(unsigned __int64)j >> 1];
  if ( v36 )
  {
    memmove(v27, L"\\microsoft.system.package.metadata\\Application", Size);
    v27 = (wchar_t *)((char *)v27 + v35);
  }
  *(_QWORD *)v27 = *(_QWORD *)L".Local";
  *((_DWORD *)v27 + 2) = *(_DWORD *)L"al";
  v27[6] = 92;
  memmove(v27 + 7, Src, v32 - 2LL);
  v28 = ((unsigned __int64)v32 - 2) >> 1;
  if ( v6 )
  {
    v27[v28 + 7] = 0;
  }
  else
  {
    *(_QWORD *)&v27[v28 + 7] = *(_QWORD *)L".DLL";
    v27[v28 + 11] = aDll[4];
  }
  RealName->Buffer = v18;
  RealName->MaximumLength = v20;
  RealName->Length = v20;
  if ( v20 )
  {
    RealName->Length = v20 - 2;
  }
  LocalName->MaximumLength = v24;
  LocalName->Length = v24 - 2;
  LocalName->Buffer = v26;
  return 0;
}

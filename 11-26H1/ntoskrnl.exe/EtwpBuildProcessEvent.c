/*
 * XREFs of EtwpBuildProcessEvent
 * Callers:
 *     EtwpTraceProcessRundown
 *     EtwpWriteProcessEvent
 * Callees:
 *     EtwpQueryProcessCommandLine
 *     EtwpQueryProcessOtherInfo
 *     EtwpQueryTokenPackageInfo
 *     ObFastDereferenceObject
 *     PsGetSessionIdEx
 *     PsReferencePrimaryTokenWithTag
 *     RtlInitAnsiString
 *     RtlUnicodeStringToAnsiString
 *     SeQueryInformationToken
 */

_DWORD *__fastcall EtwpBuildProcessEvent(
        __int64 a1,
        __int16 a2,
        char a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        WCHAR *PackageSize,
        PSTRING DestinationString,
        unsigned __int16 *a10,
        PVOID *a11)
{
  PSTRING v11; // r13
  PVOID *v14; // r12
  int v15; // eax
  int *v16; // r15
  int v17; // r14d
  unsigned __int64 v18; // rax
  int v19; // ecx
  _QWORD *v20; // rsi
  void *v21; // rax
  WCHAR *v22; // r15
  void *v23; // rdi
  NTSTATUS v24; // ebx
  __int64 *v25; // rdx
  int v26; // ecx
  __int64 v27; // rbx
  __int64 v28; // rdi
  char v29; // r12
  unsigned int v30; // ebx
  UNICODE_STRING *v31; // rdi
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // edx
  unsigned int v35; // edx
  __int64 v36; // rcx
  __int64 v37; // rcx
  _DWORD *result; // rax
  const UNICODE_STRING *v39; // rdx
  char *Buffer; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  int Length; // ecx
  __int16 v45; // ax
  PVOID TokenInformation; // [rsp+60h] [rbp+8h] BYREF
  __int16 v47; // [rsp+68h] [rbp+10h]
  char v48; // [rsp+70h] [rbp+18h]

  v48 = a3;
  v47 = a2;
  v11 = DestinationString;
  TokenInformation = 0LL;
  RtlInitAnsiString(DestinationString, 0LL);
  v14 = a11;
  *(_QWORD *)a4 = a1;
  *(_DWORD *)(a4 + 8) = *(_DWORD *)(a1 + 464);
  v15 = *(_DWORD *)(a1 + 720);
  *v14 = 0LL;
  *(_DWORD *)(a4 + 12) = v15;
  *(_DWORD *)(a4 + 16) = PsGetSessionIdEx(a1);
  v16 = (int *)(a4 + 32);
  v17 = 4;
  *(_DWORD *)(a4 + 20) = *(_DWORD *)(a1 + 1364);
  v18 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFFFF000uLL;
  *(_DWORD *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 24) = v18;
  if ( *(_QWORD *)(a1 + 784) && ((v45 = *(_WORD *)(a1 + 1772), v45 == 332) || v45 == 452) )
  {
    *v16 = 2;
    v19 = 6;
  }
  else
  {
    v19 = 4;
  }
  if ( (*(_BYTE *)(a1 + 1530) & 7) != 0 )
  {
    *v16 = v19;
  }
  v20 = a6;
  *a6 = a4;
  v20[1] = 36LL;
  v21 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  v22 = PackageSize;
  v23 = v21;
  EtwpQueryTokenPackageInfo(v21, PackageSize, (_DWORD *)(a4 + 32));
  v24 = SeQueryInformationToken(v23, TokenUser, &TokenInformation);
  ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v23, 0x746C6644u);
  if ( v24 < 0 )
  {
    v25 = &EtwpNull;
    v26 = 4;
    TokenInformation = &EtwpNull;
  }
  else
  {
    v25 = (__int64 *)TokenInformation;
    *v14 = TokenInformation;
    v26 = 4 * *(unsigned __int8 *)(*v25 + 1) + 24;
  }
  v20[2] = v25;
  v27 = a1 + 824;
  *((_DWORD *)v20 + 6) = v26;
  v28 = -1LL;
  *((_DWORD *)v20 + 7) = 0;
  do
  {
    ++v28;
  }
  while ( *(_BYTE *)(v27 + v28) );
  if ( (_DWORD)v28 == 14 )
  {
    v39 = *(const UNICODE_STRING **)(a1 + 848);
    if ( v39 )
    {
      if ( v39->Length && RtlUnicodeStringToAnsiString(v11, v39, 1u) >= 0 )
      {
        Buffer = v11->Buffer;
        v27 = (__int64)&Buffer[v11->Length];
        v41 = v27;
        while ( (char *)v41 != Buffer )
        {
          v27 = v41 - 1;
          v42 = v41;
          if ( *(_BYTE *)--v41 == 92 )
          {
            v27 = v42;
            break;
          }
        }
        LODWORD(v28) = LODWORD(v11->Buffer) - v27 + v11->Length;
      }
    }
  }
  v29 = v48;
  v20[4] = v27;
  *((_DWORD *)v20 + 11) = 0;
  v30 = 4;
  *((_DWORD *)v20 + 10) = v28;
  v20[6] = &EtwpNull;
  v20[7] = 1LL;
  if ( v29 )
  {
    EtwpQueryProcessOtherInfo(a1, (__int64)a5);
  }
  else
  {
    *a5 = 0LL;
  }
  v31 = (UNICODE_STRING *)a10;
  *a10 = 0;
  if ( *(_QWORD *)(a1 + 736) )
  {
    if ( v29 )
    {
      EtwpQueryProcessCommandLine(a1, v31);
      Length = v31->Length;
      if ( (_WORD)Length )
      {
        v30 = 5;
        v20[8] = v31->Buffer;
        *((_DWORD *)v20 + 18) = Length;
        *((_DWORD *)v20 + 19) = 0;
      }
    }
  }
  v32 = 2LL * v30;
  v20[v32] = &EtwpNull;
  v20[v32 + 1] = 2LL;
  v33 = 2LL * (v30 + 1);
  v34 = *(_DWORD *)v22;
  v20[v33] = v22 + 12;
  LODWORD(v20[v33 + 1]) = v34;
  HIDWORD(v20[v33 + 1]) = 0;
  v35 = *((_DWORD *)v22 + 2);
  v36 = 2LL * (v30 + 2);
  v20[v36] = v22 + 140;
  v20[v36 + 1] = v35;
  if ( v47 == 807 )
  {
    v37 = 2LL * (v30 + 3);
    v20[v37] = a1 + 1472;
    v20[v37 + 1] = 8LL;
  }
  else
  {
    v17 = 3;
  }
  result = a7;
  *a7 = v17 + v30;
  return result;
}

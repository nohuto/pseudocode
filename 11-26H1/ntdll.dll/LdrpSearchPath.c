/*
 * XREFs of LdrpSearchPath
 * Callers:
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllInternal
 *     LdrpMapDllSearchPath
 * Callees:
 *     __security_check_cookie
 *     EtwEventWriteNoRegistration
 *     LdrpAllocateUnicodeString
 *     LdrpComputeLazyDllPath
 *     LdrpIsSecurityEtwLoggingEnabled
 *     LdrpLogInternal
 *     LdrpResolveDllName
 *     RtlAllocateHeap_0
 *     RtlAppendUnicodeStringToString
 *     RtlCompareUnicodeStrings
 *     RtlCopyUnicodeString
 *     RtlFreeHeap_0
 *     RtlpLookupSafeCurDirList
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpSearchPath(
        const UNICODE_STRING *a1,
        __int64 a2,
        char a3,
        wchar_t **a4,
        UNICODE_STRING *a5,
        __int64 a6,
        UNICODE_STRING *a7,
        bool *a8,
        __int64 a9)
{
  PCUNICODE_STRING v12; // rbx
  PCWCH *v13; // r14
  unsigned int v14; // r8d
  wchar_t *v15; // rdx
  wchar_t *i; // rcx
  int v17; // r9d
  unsigned int v18; // eax
  int UnicodeString; // ebx
  wchar_t *Buffer; // rdx
  wchar_t *v21; // r13
  wchar_t *v22; // r15
  char v23; // al
  PCWCH *v24; // rsi
  wchar_t *v25; // rax
  bool v26; // bl
  wchar_t v27; // cx
  UNICODE_STRING *v28; // r14
  int v29; // eax
  int v30; // edi
  _DWORD *v31; // rdi
  wchar_t **v33; // rdi
  unsigned int v34; // r9d
  __int64 v35; // rdx
  int v36; // r8d
  int v37; // eax
  __int64 *v38; // rax
  __int64 *v39; // r14
  __int64 *j; // rbx
  unsigned __int16 v41; // cx
  const UNICODE_STRING *Heap_0; // rax
  int Length; // eax
  const EVENT_DESCRIPTOR *v44; // rdx
  _UNICODE_STRING Destination; // [rsp+40h] [rbp-89h] BYREF
  PCUNICODE_STRING Source; // [rsp+50h] [rbp-79h]
  UNICODE_STRING *v48; // [rsp+58h] [rbp-71h]
  __int64 v49; // [rsp+60h] [rbp-69h]
  wchar_t *v50; // [rsp+68h] [rbp-61h]
  wchar_t **v51; // [rsp+78h] [rbp-51h]
  bool *v52; // [rsp+80h] [rbp-49h]
  __int64 v53; // [rsp+88h] [rbp-41h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-39h] BYREF
  PCWCH v55; // [rsp+A0h] [rbp-29h]
  int v56; // [rsp+A8h] [rbp-21h]
  int v57; // [rsp+ACh] [rbp-1Dh]
  wchar_t *v58; // [rsp+B0h] [rbp-19h]
  int v59; // [rsp+B8h] [rbp-11h]
  int v60; // [rsp+BCh] [rbp-Dh]

  v48 = a5;
  v12 = a1;
  v49 = a6;
  v52 = a8;
  v53 = a9;
  v51 = a4;
  Source = a1;
  Destination = 0LL;
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1212LL, "LdrpSearchPath", 3, "DLL name: %wZ\n", a1);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1213LL, "LdrpSearchPath", 5, "%wZ\n", v12);
  v13 = 0LL;
  if ( !*(_QWORD *)a2 )
  {
    UnicodeString = LdrpComputeLazyDllPath(a2);
    if ( UnicodeString < 0 )
    {
      goto LABEL_36;
    }
    v12 = Source;
  }
  v14 = 0;
  if ( !a4 || (v15 = *a4) == 0LL )
  {
    v15 = *(wchar_t **)(a2 + 16);
    if ( !v15 )
    {
      goto LABEL_56;
    }
    goto LABEL_4;
  }
  for ( i = a4[1]; ; i = v15 )
  {
    while ( *i )
    {
      v17 = (int)i;
      while ( *i && *i != 59 )
      {
        ++i;
      }
      v18 = (_DWORD)i - v17;
      if ( (int)i - v17 <= v14 )
      {
        v18 = v14;
      }
      v14 = v18;
      if ( *i == 59 )
      {
        ++i;
      }
    }
    if ( v15 != *(wchar_t **)(a2 + 16) || a3 )
    {
      break;
    }
LABEL_56:
    v15 = *(wchar_t **)a2;
LABEL_4:
    ;
  }
  UnicodeString = LdrpAllocateUnicodeString((__int64)&Destination, v14 + 2 + v12->Length);
  if ( UnicodeString >= 0 )
  {
    Buffer = Destination.Buffer;
    v50 = Destination.Buffer;
    if ( a4 && (v21 = *a4) != 0LL )
    {
      v22 = a4[1];
    }
    else
    {
      v21 = *(wchar_t **)(a2 + 16);
      if ( !v21 )
      {
        v21 = *(wchar_t **)a2;
      }
      v22 = v21;
    }
    v23 = a3;
LABEL_21:
    while ( 2 )
    {
      v24 = v13;
      while ( 1 )
      {
        if ( !*v22 )
        {
          if ( v21 != *(wchar_t **)(a2 + 16) || v23 )
          {
            UnicodeString = -1073741515;
            goto LABEL_45;
          }
          v21 = *(wchar_t **)a2;
          v22 = *(wchar_t **)a2;
          goto LABEL_21;
        }
        if ( *v22 != 59 )
        {
          break;
        }
        ++v22;
      }
      v25 = Buffer;
      v26 = v22 == *(wchar_t **)(a2 + 8);
      do
      {
        v27 = *v22++;
        if ( v27 == 59 )
        {
          break;
        }
        *v25++ = v27;
      }
      while ( *v22 );
      if ( v25 != Buffer )
      {
        if ( *(v25 - 1) != 92 && *(v25 - 1) != 47 )
        {
          *v25 = 92;
          LOWORD(v25) = (_WORD)v25 + 2;
        }
        Destination.Length = (_WORD)v25 - (_WORD)Buffer;
        RtlAppendUnicodeStringToString(&Destination, Source);
        v28 = a7;
        v29 = LdrpResolveDllName((__m128i *)&Destination, v48, v49, a7, 0);
        v30 = v29;
        if ( !v26 )
        {
          UnicodeString = v29;
          if ( v29 >= 0 )
          {
            goto LABEL_31;
          }
LABEL_37:
          v13 = v24;
          switch ( v29 )
          {
            case -1073741515:
              goto LABEL_41;
            case -1073741790:
              goto LABEL_41;
            case -1073741757:
              goto LABEL_41;
          }
          UnicodeString = v29;
          if ( v29 == -1073741715 )
          {
            goto LABEL_41;
          }
LABEL_45:
          v28 = a7;
LABEL_31:
          if ( v24 )
          {
            if ( UnicodeString < 0
              || RtlCompareUnicodeStrings(
                   v28->Buffer,
                   (unsigned __int64)v28->Length >> 1,
                   v24[1],
                   (unsigned __int64)*(unsigned __int16 *)v24 >> 1,
                   1u) )
            {
              UserData.Reserved = 0;
              v57 = 0;
              UserData.Ptr = *(_QWORD *)(LdrpImageEntry + 80);
              UserData.Size = *(unsigned __int16 *)(LdrpImageEntry + 72) + 2;
              v55 = v24[1];
              v56 = *(unsigned __int16 *)v24 + 2;
              if ( UnicodeString >= 0 )
              {
                v58 = v28->Buffer;
                Length = v28->Length;
                v60 = 0;
                v59 = Length + 2;
              }
              v44 = (const EVENT_DESCRIPTOR *)&CurDirDllLoadFailureWarning;
              if ( UnicodeString < 0 )
              {
                v44 = &CurDirDllLoadFailureError;
              }
              EtwEventWriteNoRegistration(&UserLoaderGuid, v44, (UnicodeString >> 31) + 3, &UserData);
            }
            RtlFreeHeap_0(LdrpHeap, 0, v24);
          }
          if ( Destination.Buffer )
          {
            RtlpSysVolFree(Destination.Buffer);
            Destination.Buffer = 0LL;
          }
          *(_DWORD *)&Destination.Length = 0;
          if ( UnicodeString >= 0 )
          {
            v33 = v51;
            if ( v51 )
            {
              *v51 = v21;
              v33[1] = v22;
            }
            if ( v52 )
            {
              *v52 = v21 == *(wchar_t **)(a2 + 16);
            }
          }
          v31 = (_DWORD *)v53;
          if ( v53 && LdrpIsSecurityEtwLoggingEnabled() )
          {
            v34 = *(unsigned __int16 *)(a2 + 112);
            v35 = 0LL;
            v36 = 0;
            if ( (_WORD)v34 )
            {
              do
              {
                if ( (unsigned __int64)v22 <= *(_QWORD *)(a2 + 8 * v35 + 64) )
                {
                  break;
                }
                v37 = 16 << *(_DWORD *)(a2 + 4 * v35 + 40);
                v35 = (unsigned int)(v35 + 1);
                v36 |= v37;
              }
              while ( (unsigned int)v35 < v34 );
            }
            *v31 = v36;
          }
          break;
        }
        if ( v29 < 0 )
        {
          goto LABEL_37;
        }
        v38 = (__int64 *)RtlpLookupSafeCurDirList();
        v39 = v38;
        if ( v38 )
        {
          for ( j = (__int64 *)*v38; j != v39; j = (__int64 *)*j )
          {
            v41 = *((_WORD *)j + 8) >> 1;
            if ( (unsigned __int16)(a7->Length >> 1) > v41
              && !RtlCompareUnicodeStrings(a7->Buffer, v41, (PCWCH)j[3], v41, 1u) )
            {
              UnicodeString = v30;
              goto LABEL_45;
            }
          }
        }
        Heap_0 = (const UNICODE_STRING *)RtlAllocateHeap_0(LdrpHeap, NtdllBaseTag + 0x40000, a7->Length + 18LL);
        v13 = (PCWCH *)Heap_0;
        if ( Heap_0 )
        {
          Heap_0->Length = 0;
          Heap_0->MaximumLength = a7->Length;
          Heap_0->Buffer = &Heap_0[1].Length;
          RtlCopyUnicodeString(Heap_0, a7);
          v13[1][(unsigned __int64)a7->Length >> 1] = 0;
        }
LABEL_41:
        Buffer = v50;
        v48->Length = 0;
      }
      v23 = a3;
      continue;
    }
  }
LABEL_36:
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1534LL, "LdrpSearchPath", 4, "Status: 0x%08lx\n", UnicodeString);
  LdrpLogInternal((__int64)"minkernel\\ldr\\ldrfind.c", 1535LL, "LdrpSearchPath", 6, "%x\n", UnicodeString);
  return (unsigned int)UnicodeString;
}

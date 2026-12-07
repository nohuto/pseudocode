/*
 * XREFs of sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success
 * Callers:
 *     RtlDosApplyFileIsolationRedirection_Ustr
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlAssert
 *     RtlFreeAnsiString
 */

__int64 __fastcall sxsisol_FreeUnicodeStringBufferAroundUnicodeStrings_Success(_BYTE *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  unsigned int v5; // edi
  const CHAR *v7; // r9
  ULONG v8; // r8d
  __int64 v9; // rax
  wchar_t **v10; // rdi
  wchar_t *v11; // rax
  _WORD *v12; // rcx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1 )
  {
    RtlAssert("Internal error check failed", "minkernel\\ntdll\\sxsisol.cpp", 0x20Bu, "This != NULL");
    return (unsigned int)-1073741595;
  }
  if ( !a1[80] )
  {
    goto LABEL_8;
  }
  v2 = *((_QWORD *)a1 + 8);
  if ( v2 && *(_QWORD *)(v2 + 8) )
  {
    v7 = "(This->PrivateDynamicallyAllocatedString == NULL) || (This->PrivateDynamicallyAllocatedString->Buffer == NULL)";
    v8 = 531;
    goto LABEL_12;
  }
  v3 = *((_QWORD *)a1 + 7);
  if ( v3 && *(_QWORD *)(v3 + 8) == *((_QWORD *)a1 + 1) )
  {
    if ( *(_WORD *)a1 <= *(_WORD *)(v3 + 2) )
    {
      *(_WORD *)v3 = *(_WORD *)a1;
      v4 = (_QWORD *)*((_QWORD *)a1 + 9);
      if ( v4 )
      {
        v9 = *((_QWORD *)a1 + 7);
LABEL_17:
        *v4 = v9;
        goto LABEL_8;
      }
      goto LABEL_8;
    }
    v7 = "rUS.Length <= This->PrivatePreallocatedString->MaximumLength";
    v8 = 536;
LABEL_12:
    RtlAssert("Internal error check failed", "minkernel\\ntdll\\sxsisol.cpp", v8, v7);
    v5 = -1073741595;
    goto LABEL_9;
  }
  if ( !v2 )
  {
    v10 = (wchar_t **)(a1 + 16);
    if ( a1 != (_BYTE *)-16LL )
    {
      v11 = *v10;
      if ( *v10 )
      {
        if ( v11 != *((wchar_t **)a1 + 3) )
        {
          *(_QWORD *)&UnicodeString.Length = 0LL;
          UnicodeString.Buffer = v11;
          RtlFreeAnsiString(&UnicodeString);
        }
        *v10 = (wchar_t *)*((_QWORD *)a1 + 3);
      }
    }
    v12 = (_WORD *)*((_QWORD *)a1 + 3);
    if ( v12 )
    {
      *v12 = 0;
    }
    goto LABEL_8;
  }
  *(_OWORD *)v2 = *(_OWORD *)a1;
  v4 = (_QWORD *)*((_QWORD *)a1 + 9);
  if ( v4 )
  {
    v9 = *((_QWORD *)a1 + 8);
    goto LABEL_17;
  }
LABEL_8:
  v5 = 0;
LABEL_9:
  memset_thunk_772440563353939046(a1, 0, 0x58uLL);
  return v5;
}

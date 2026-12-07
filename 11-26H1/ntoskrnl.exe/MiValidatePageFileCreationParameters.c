/*
 * XREFs of MiValidatePageFileCreationParameters
 * Callers:
 *     MiCreatePagingFile
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memset_0
 *     MiDuplicateUnicodeString
 *     MiModeCopyExceptionFilterEx
 *     PsIsCurrentThreadInServerSilo
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall MiValidatePageFileCreationParameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        KPROCESSOR_MODE a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 ULong64FromUser; // rbx
  unsigned __int64 v13; // r15
  UNICODE_STRING v14; // xmm0
  unsigned __int64 v15; // rcx
  NTSTATUS v16; // eax
  unsigned int v17; // ecx
  UNICODE_STRING v18; // [rsp+30h] [rbp-68h]
  UNICODE_STRING v19; // [rsp+40h] [rbp-58h]
  UNICODE_STRING v20[2]; // [rsp+50h] [rbp-48h] BYREF

  memset_0(a7, 0, 0x40uLL);
  if ( (a5 & 0x3FFFFF) != 0 || a5 < 0 && (a5 & 0x42000000) != 0 || (a5 & 0x800000) != 0 && (a5 & 0xFF7FFFFF) != 0 )
  {
    return 3221225714LL;
  }
  if ( a4 && (!SeSinglePrivilegeCheck(SeCreatePagefilePrivilege, a4) || PsIsCurrentThreadInServerSilo()) )
  {
    return 3221225569LL;
  }
  if ( a4 )
  {
    if ( (a1 & 3) != 0 || (a3 & 3) != 0 || (a2 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    ULong64FromUser = RtlReadULong64FromUser(a2);
  }
  else
  {
    ULong64FromUser = *(_QWORD *)a2;
  }
  if ( a4 )
  {
    v13 = RtlReadULong64FromUser(a3);
  }
  else
  {
    v13 = *(_QWORD *)a3;
  }
  if ( a4 )
  {
    *(_DWORD *)(&v18.MaximumLength + 1) = 0;
    *(_DWORD *)&v18.Length = RtlReadULongFromUser((unsigned int *)a1);
    v18.Buffer = (wchar_t *)RtlReadULong64FromUser(a1 + 8);
    v14 = v18;
  }
  else
  {
    *(_DWORD *)(&v19.MaximumLength + 1) = 0;
    *(_DWORD *)&v19.Length = *(_DWORD *)a1;
    v19.Buffer = *(wchar_t **)(a1 + 8);
    v14 = v19;
  }
  v20[1] = v14;
  v20[0] = v14;
  if ( (unsigned __int64)ULong64FromUser > 0xFFFFFFFE000LL || ULong64FromUser < 0x100000 )
  {
    return 3221225712LL;
  }
  if ( v13 > 0xFFFFFFFE000LL )
  {
    return 3221225713LL;
  }
  v15 = (v13 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( ULong64FromUser > (__int64)v15 )
  {
    return 3221225713LL;
  }
  if ( a5 >= 0 )
  {
    if ( (a5 & 0x2000000) != 0 )
    {
      *((_BYTE *)a7 + 41) = 1;
    }
  }
  else
  {
    *((_WORD *)a7 + 20) = 257;
  }
  *((_DWORD *)a7 + 4) = a5;
  *a7 = a6;
  *((_DWORD *)a7 + 2) = (unsigned __int64)ULong64FromUser >> 12;
  *((_DWORD *)a7 + 3) = v15 >> 12;
  v20[0].MaximumLength = v14.Length;
  if ( (unsigned __int16)(v20[0].Length - 1) > 0xFFu )
  {
    return 3221225523LL;
  }
  v16 = MiDuplicateUnicodeString((UNICODE_STRING *)(a7 + 3), v20, a4);
  v17 = 0;
  if ( v16 < 0 )
  {
    return (unsigned int)v16;
  }
  return v17;
}

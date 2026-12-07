/*
 * XREFs of MiCreateSectionCommon
 * Callers:
 *     MmCreateSectionForHotpatch
 *     NtCreateSection
 *     NtCreateSectionEx
 *     PfpFileBuildReadSupport
 *     PfSnGetSectionObject
 * Callees:
 *     CcZeroEndOfLastPage
 *     ExRaiseDatatypeMisalignment
 *     KeDelayExecutionThread
 *     MiCaptureSectionCreateExtendedParameters
 *     MiCreateSection
 *     MiDereferenceControlAreaFile
 *     MiModeCopyExceptionFilterEx
 *     MiReferenceControlAreaFile
 *     MiSectionControlArea
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     PsGetSessionIdEx
 *     PsReferencePrimaryTokenWithTag
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MiCreateSectionCommon(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        ULONG_PTR a7,
        unsigned __int64 *Address,
        ULONGLONG ullMultiplicand,
        char a10,
        char a11)
{
  unsigned __int8 v13; // r12
  __int64 v15; // r8
  int v16; // r9d
  int v17; // eax
  __int64 v18; // r15
  __int64 ULong64FromUser; // rax
  char v20; // r9
  __int64 result; // rax
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // r13
  void *v24; // rsi
  char v25; // al
  char v26; // cl
  int i; // eax
  struct _FILE_OBJECT *v28; // rbx
  int inserted; // ebx
  int v30; // ecx
  int v31; // r14d
  unsigned __int64 v32; // rax
  __int64 v33; // rsi
  int SessionId; // [rsp+70h] [rbp-78h]
  PVOID Object; // [rsp+78h] [rbp-70h] BYREF
  __int64 v36[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v37[11]; // [rsp+90h] [rbp-58h] BYREF
  char v41; // [rsp+118h] [rbp+30h]

  v13 = 0;
  Object = 0LL;
  v36[0] = 0LL;
  memset(v37, 0, 29);
  if ( (a6 & 0x3000000) == 0x3000000 )
  {
    return 3221225716LL;
  }
  v15 = a6 & 0x2100000;
  if ( (a6 & 0x2100000) == 0 || (v16 = 1, (a6 & 0x1100000) == 0x1100000) )
  {
    v16 = 0;
  }
  if ( (a6 & 0x2080FFFF) != 0 || (a6 & 0xF100000) == 0 )
  {
    return 3221225716LL;
  }
  if ( (a6 & 0x3100000) != 0 )
  {
    v30 = (a6 & 0x100000) != 0 ? -865665024 : -867762176;
    if ( (_DWORD)v15 )
    {
      v30 = (a6 & 0x100000) != 0 ? -869859328 : -871956480;
    }
    if ( (v30 & a6) != 0 )
    {
      return 3221225716LL;
    }
  }
  if ( (a6 & 0xC000000) == 0xC000000 )
  {
    return 3221225716LL;
  }
  if ( a6 < 0 )
  {
    if ( (a6 & 0x80000) != 0 || (a6 & 0x20000) != 0 )
    {
      return 3221225716LL;
    }
    goto LABEL_10;
  }
  v17 = a6 & 0x20000;
  if ( (a6 & 0x20000) == 0 )
  {
LABEL_10:
    v17 = 0;
    goto LABEL_11;
  }
  if ( (a6 & 0x80000) != 0 )
  {
    return 3221225716LL;
  }
LABEL_11:
  if ( (a6 & 0x10000) != 0 && !v17 )
  {
    return 3221225716LL;
  }
  if ( (a5 & 0x701) != 0 )
  {
    return 3221225541LL;
  }
  v18 = 0LL;
  if ( a11 && v16 )
  {
    return 3221225716LL;
  }
  if ( a11 )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
    RtlWriteULong64ToUser(a1, ULong64FromUser);
  }
  if ( a4 )
  {
    if ( a11 )
    {
      if ( (a4 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v18 = RtlReadULong64FromUser(a4);
    }
    else
    {
      v18 = *(_QWORD *)a4;
    }
    v36[1] = v18;
  }
  v20 = 0;
  if ( (a10 & 1) == 0 )
  {
    v20 = a11;
  }
  result = MiCaptureSectionCreateExtendedParameters(Address, (unsigned int)ullMultiplicand, v15, v20, (__int64)v37);
  if ( (int)result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    Process = (__int64)CurrentThread->ApcState.Process;
    if ( a11 == 1 || (a10 & 2) != 0 )
    {
      v13 = *(_BYTE *)(Process + 1529);
      v24 = (void *)PsReferencePrimaryTokenWithTag((__int64)CurrentThread->ApcState.Process, 0x746C6644u);
      v25 = 0;
    }
    else
    {
      if ( (v37[1] & 0x800000000LL) != 0 )
      {
        v13 = v37[1];
        v25 = 16;
      }
      else
      {
        v25 = 0;
      }
      v24 = 0LL;
    }
    v26 = v25 | 0x40;
    if ( (a10 & 4) == 0 )
    {
      v26 = v25;
    }
    v41 = v26;
    SessionId = PsGetSessionIdEx(Process);
    for ( i = MiCreateSection(&Object, a3, v18, a5, a6, v41, (__int64)v24, v13, a7, 0LL, a11, SessionId, (__int64)v37);
          ;
          i = MiCreateSection(&Object, a3, v18, a5, a6, v41, (__int64)v24, v13, a7, 0LL, a11, SessionId, (__int64)v37) )
    {
      v31 = i;
      if ( i != -1073741740 )
      {
        break;
      }
      KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&MiHalfSecond);
    }
    if ( v24 )
    {
      ObfDereferenceObject(v24);
    }
    if ( v31 < 0 )
    {
      return (unsigned int)v31;
    }
    else
    {
      v32 = MiSectionControlArea((__int64)Object);
      v33 = v32;
      if ( v32 && *(_QWORD *)(v32 + 64) )
      {
        v28 = (struct _FILE_OBJECT *)MiReferenceControlAreaFile(v32);
        CcZeroEndOfLastPage(v28);
        MiDereferenceControlAreaFile(v33, (ULONG_PTR)v28);
      }
      inserted = ObInsertObjectEx(Object, 0LL, a2, 0, 0, 0LL, v36);
      if ( inserted >= 0 )
      {
        if ( a11 )
        {
          RtlWriteULong64ToUser(a1, v36[0]);
        }
        else
        {
          *a1 = v36[0];
        }
      }
      return (unsigned int)inserted;
    }
  }
  return result;
}

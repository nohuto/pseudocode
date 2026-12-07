/*
 * XREFs of MiMapViewOfSectionCommon
 * Callers:
 *     MiMapViewOfSectionExCommon
 *     NtMapViewOfSection
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     MiMakeProtectionMask
 *     MiModeCopyExceptionFilterEx
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 */

__int64 __fastcall MiMapViewOfSectionCommon(
        ULONG_PTR BugCheckParameter1,
        ULONG_PTR a2,
        int a3,
        __int64 *a4,
        __int64 *a5,
        unsigned __int64 a6,
        int a7,
        __int64 a8,
        char a9,
        __int64 *a10)
{
  int v11; // r12d
  ULONG_PTR v12; // r15
  int ProtectionMask; // eax
  __int64 v15; // r9
  __int64 ULong64FromUser; // rax
  __int64 *v17; // r14
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r15
  char UCharFromUser; // al
  __int64 v23; // rax
  PVOID *v24; // rsi
  __int64 result; // rax
  _KPROCESS *v26; // rcx
  int v27; // edi
  __int64 v28; // rax
  unsigned __int64 v29; // rcx

  v11 = a3;
  v12 = a2;
  *(_OWORD *)a10 = 0LL;
  *((_OWORD *)a10 + 1) = 0LL;
  *((_OWORD *)a10 + 2) = 0LL;
  ProtectionMask = MiMakeProtectionMask(a7 & 0xBFFFFFFF);
  *((_DWORD *)a10 + 6) = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  *((_DWORD *)a10 + 6) = ProtectionMask & 7;
  a10[2] = 0LL;
  if ( a9 )
  {
    ULong64FromUser = RtlReadULong64FromUser(v15);
    RtlWriteULong64ToUser(a4, ULong64FromUser);
    v17 = a5;
    v18 = RtlReadULong64FromUser((__int64)a5);
    RtlWriteULong64ToUser(a5, v18);
  }
  else
  {
    v17 = a5;
  }
  if ( a9 )
  {
    v19 = RtlReadULong64FromUser((__int64)a4);
  }
  else
  {
    v19 = *a4;
  }
  *a10 = v19;
  if ( a9 )
  {
    v20 = RtlReadULong64FromUser((__int64)v17);
  }
  else
  {
    v20 = *v17;
  }
  a10[1] = v20;
  if ( a6 )
  {
    if ( a9 )
    {
      if ( (a6 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( a6 + 8 < a6 || a6 + 8 > 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v21 = a6;
      do
      {
        UCharFromUser = RtlReadUCharFromUser(v21);
        RtlWriteUCharToUser((_BYTE *)v21, UCharFromUser);
        v21 = (v21 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v21 != ((a6 + 7) & 0xFFFFFFFFFFFFF000uLL) + 4096 );
      v12 = a2;
      v11 = a3;
    }
    if ( a9 )
    {
      v23 = RtlReadULong64FromUser(a6);
    }
    else
    {
      v23 = *(_QWORD *)a6;
    }
    a10[2] = v23;
  }
  v24 = (PVOID *)(a10 + 5);
  if ( v11 )
  {
    *v24 = (PVOID)BugCheckParameter1;
    a10[4] = v12;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               BugCheckParameter1,
               8u,
               (__int64)PsProcessType,
               a9,
               'wVmM',
               a10 + 5,
               0LL,
               0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    v26 = (_KPROCESS *)*v24;
    if ( (*((_BYTE *)*v24 + 368) & 1) != 0 && KeGetCurrentThread()->ApcState.Process != v26 )
    {
      ObfDereferenceObjectWithTag(v26, 'wVmM');
      return 3221225506LL;
    }
    v27 = ObpReferenceObjectByHandleWithTag(
            v12,
            *((_DWORD *)MmMakeSectionAccess + *((unsigned int *)a10 + 6)),
            (__int64)MmSectionObjectType,
            a9,
            'wVmM',
            a10 + 4,
            0LL,
            0LL);
    if ( v27 < 0 )
    {
      ObfDereferenceObjectWithTag(*v24, 'wVmM');
      return (unsigned int)v27;
    }
  }
  v28 = *a10;
  if ( (unsigned __int64)*a10 <= 0x7FFFFFFEFFFFLL )
  {
    v29 = a10[1];
    if ( v29 <= 0x7FFFFFFF0000LL - v28 && v28 + v29 <= 0xFFFFFFFFFFFFFFFFuLL >> a8 )
    {
      return 0LL;
    }
  }
  if ( !v11 )
  {
    ObfDereferenceObjectWithTag((PVOID)a10[4], 'wVmM');
    ObfDereferenceObjectWithTag(*v24, 'wVmM');
  }
  return 3221225485LL;
}

/*
 * XREFs of NtManageHotPatch
 * Callers:
 *     DifNtManageHotPatchWrapper
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     HalSystemVectorDispatchEntry
 *     memset_0
 *     MiApplyImageHotPatchRequest
 *     MiCreatePatchSectionRequest
 *     MiDuplicateUnicodeString
 *     MiFindHotPatchRecord
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiLogHotPatchManagement
 *     MiModeCopyExceptionFilterEx
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySingleLoadedPatch
 *     ProbeForWrite
 *     PsGetCurrentServerSilo
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlInitUnicodeString
 *     RtlReadULongFromUser
 *     RtlValidSid
 *     RtlWriteULongToUser
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtManageHotPatch(
        HOT_PATCH_INFORMATION_CLASS HotPatchInformationClass,
        PVOID HotPatchInformation,
        ULONG HotPatchInformationLength,
        PULONG ReturnLength)
{
  unsigned int *v4; // r14
  SIZE_T v5; // r12
  KPROCESSOR_MODE PreviousMode; // r13
  int v8; // ecx
  size_t v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  int v12; // r14d
  int active; // ebx
  int v14; // eax
  struct _KLOCK_ENTRIES *v16; // r14
  int ULongFromUser; // eax
  ULONG v18; // r8d
  __int32 v19; // esi
  unsigned int *p_Destination; // rdx
  __int32 v21; // esi
  __int64 v22; // rcx
  __int64 v23; // rcx
  NTSTATUS v24; // eax
  int v25; // eax
  PESILO CurrentServerSilo; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  int *p_SourceSid; // rcx
  __int32 v32; // esi
  int HotPatchRecord; // eax
  unsigned int Length; // [rsp+50h] [rbp-F8h] BYREF
  int Length_4; // [rsp+54h] [rbp-F4h]
  volatile void *Address; // [rsp+58h] [rbp-F0h]
  PULONG v38; // [rsp+60h] [rbp-E8h]
  PVOID v39; // [rsp+68h] [rbp-E0h] BYREF
  PVOID v40; // [rsp+70h] [rbp-D8h] BYREF
  PVOID P; // [rsp+78h] [rbp-D0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-C8h] BYREF
  unsigned int Destination; // [rsp+90h] [rbp-B8h] BYREF
  int SourceSid; // [rsp+94h] [rbp-B4h] BYREF
  UNICODE_STRING v45; // [rsp+98h] [rbp-B0h] BYREF
  _DWORD Sid[17]; // [rsp+A8h] [rbp-A0h] BYREF
  unsigned int v47; // [rsp+ECh] [rbp-5Ch] BYREF
  int v48[4]; // [rsp+F0h] [rbp-58h] BYREF

  v4 = ReturnLength;
  v5 = HotPatchInformationLength;
  Address = HotPatchInformation;
  v38 = ReturnLength;
  DestinationString = 0LL;
  SourceSid = 0;
  memset_0(&Destination, 0, 0x64uLL);
  v39 = 0LL;
  v40 = 0LL;
  P = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Length = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (dword_140E3693C & 1) == 0 )
  {
    goto LABEL_75;
  }
  if ( !byte_140E36930 )
  {
    active = -1073741661;
    goto LABEL_16;
  }
  if ( HotPatchInformationClass != ManageHotPatchApplyImagePatch
    && HotPatchInformationClass != ManageHotPatchQuerySinglePatch
    && HotPatchInformationClass != ManageHotPatchCheckEnabled
    && (unsigned int)(HotPatchInformationClass - 10) > 1 )
  {
    if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
    {
      active = -1073741727;
      goto LABEL_16;
    }
    CurrentServerSilo = PsGetCurrentServerSilo();
    if ( CurrentServerSilo != (PESILO)HalSystemVectorDispatchEntry(v28, v27, v29, v30) )
    {
      active = -1073741790;
      goto LABEL_16;
    }
  }
  v8 = 0;
  Length_4 = 0;
  if ( HotPatchInformationClass <= ManageHotPatchQueryActivePatches )
  {
    if ( HotPatchInformationClass == ManageHotPatchQueryActivePatches )
    {
      v9 = 40LL;
      LODWORD(v10) = 40;
      goto LABEL_12;
    }
    if ( HotPatchInformationClass == ManageHotPatchLoadPatch )
    {
      goto LABEL_61;
    }
    if ( HotPatchInformationClass != ManageHotPatchUnloadPatch )
    {
      if ( HotPatchInformationClass == ManageHotPatchQueryPatches )
      {
LABEL_81:
        v10 = 96LL;
        v8 = 0;
LABEL_99:
        v9 = v10;
        goto LABEL_12;
      }
      if ( HotPatchInformationClass == ManageHotPatchLoadPatchForUser )
      {
LABEL_61:
        v9 = 104LL;
        goto LABEL_11;
      }
      if ( HotPatchInformationClass != ManageHotPatchUnloadPatchForUser )
      {
        if ( HotPatchInformationClass != ManageHotPatchQueryPatchesForUser )
        {
          goto LABEL_97;
        }
        goto LABEL_81;
      }
    }
LABEL_75:
    active = -1073741637;
    goto LABEL_16;
  }
  switch ( HotPatchInformationClass )
  {
    case ManageHotPatchApplyImagePatch:
      v8 = 1;
      v10 = 32LL;
      Length_4 = 1;
      goto LABEL_99;
    case ManageHotPatchQuerySinglePatch:
      v9 = 48LL;
LABEL_11:
      LODWORD(v10) = v9;
      v8 = 0;
LABEL_12:
      v11 = 7LL;
      v12 = 8;
      goto LABEL_13;
    case ManageHotPatchCheckEnabled:
      v8 = 1;
      LODWORD(v10) = 8;
      v12 = 4;
      Length_4 = 1;
      v11 = 3LL;
      v9 = 8LL;
      goto LABEL_13;
    case ManageHotPatchCreatePatchSection:
      v9 = 40LL;
      goto LABEL_11;
  }
  if ( HotPatchInformationClass != ManageHotPatchMax )
  {
LABEL_97:
    active = -1073741821;
    goto LABEL_16;
  }
  v9 = 20LL;
  LODWORD(v10) = 20;
  v11 = 3LL;
  v12 = 4;
  v8 = 0;
LABEL_13:
  if ( (unsigned int)v5 < (unsigned int)v10 )
  {
    active = -1073741820;
LABEL_15:
    v4 = ReturnLength;
    goto LABEL_16;
  }
  if ( v8 && (_DWORD)v5 && (v11 & (unsigned __int64)Address) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  if ( !PreviousMode
    || (ULongFromUser = RtlReadULongFromUser(ReturnLength), RtlWriteULongToUser(ReturnLength, ULongFromUser), Length_4) )
  {
    v16 = (struct _KLOCK_ENTRIES *)Address;
  }
  else
  {
    v18 = v12;
    v16 = (struct _KLOCK_ENTRIES *)Address;
    ProbeForWrite(Address, v5, v18);
  }
  if ( PreviousMode )
  {
    RtlCopyFromUser(&Destination, v16, v9);
  }
  else
  {
    RtlCopyVolatileMemory(&Destination, v16, v9);
  }
  if ( HotPatchInformationClass <= ManageHotPatchApplyImagePatch )
  {
    if ( HotPatchInformationClass == ManageHotPatchApplyImagePatch )
    {
      active = MiApplyImageHotPatchRequest((__int64)&Destination);
      if ( *(_QWORD *)&qword_140E369A0
        && **(_DWORD **)&qword_140E369A0
        && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
      {
        MiLogHotPatchManagement(v23, 7, (__int64)&Destination, 0LL, active);
      }
      goto LABEL_71;
    }
    if ( HotPatchInformationClass )
    {
      if ( HotPatchInformationClass == ManageHotPatchQueryPatches )
      {
LABEL_111:
        if ( Destination != 2 )
        {
LABEL_55:
          active = -1073741811;
          goto LABEL_15;
        }
        p_SourceSid = 0LL;
        if ( HotPatchInformationClass != ManageHotPatchQueryPatchesForUser )
        {
          goto LABEL_115;
        }
        if ( RtlValidSid(&SourceSid) )
        {
          p_SourceSid = &SourceSid;
LABEL_115:
          active = MiQueryLoadedPatches(p_SourceSid, (const __m128i **)&v39, &Length, v16, v5);
          if ( active < 0 )
          {
            goto LABEL_15;
          }
          if ( Length <= (unsigned int)v5 )
          {
            p_Destination = (unsigned int *)v39;
            goto LABEL_48;
          }
          goto LABEL_87;
        }
LABEL_118:
        active = -1073741704;
        goto LABEL_15;
      }
      if ( HotPatchInformationClass != ManageHotPatchLoadPatchForUser )
      {
        if ( HotPatchInformationClass != ManageHotPatchQueryPatchesForUser )
        {
          if ( Destination != 3 && (Destination < 2 || Destination > 3) )
          {
            goto LABEL_55;
          }
          active = MiQueryProcessActivePatches(
                     *(ULONG_PTR *)&v45.Length,
                     (__int64 *)&v40,
                     &Length,
                     (__int64)v16,
                     v5,
                     PreviousMode,
                     Destination);
          if ( active < 0 )
          {
            goto LABEL_15;
          }
          if ( Length <= (unsigned int)v5 )
          {
            p_Destination = (unsigned int *)v40;
            goto LABEL_48;
          }
LABEL_87:
          active = -1073741789;
          goto LABEL_15;
        }
        goto LABEL_111;
      }
    }
    if ( Destination != 2 || !v45.Length )
    {
      goto LABEL_55;
    }
    if ( ((__int64)v45.Buffer & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v24 = MiDuplicateUnicodeString(&DestinationString, &v45, PreviousMode);
    active = v24;
    if ( v24 < 0 )
    {
      goto LABEL_15;
    }
    if ( HotPatchInformationClass == ManageHotPatchLoadPatchForUser )
    {
      if ( !RtlValidSid(Sid) )
      {
        goto LABEL_118;
      }
      v25 = MiLoadHotPatchForUserSid(&DestinationString, Sid, &v47);
    }
    else
    {
      v25 = MiLoadHotPatch(&DestinationString, 1, &v47, v48);
    }
    active = v25;
    if ( *(_QWORD *)&qword_140E369A0
      && **(_DWORD **)&qword_140E369A0
      && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 32LL) )
    {
      MiLogHotPatchManagement(v22, HotPatchInformationClass, (__int64)&Destination, &DestinationString.Length, active);
    }
    goto LABEL_67;
  }
  v19 = HotPatchInformationClass - 8;
  if ( v19 )
  {
    v21 = v19 - 1;
    if ( !v21 )
    {
      if ( Destination != 1 || SourceSid )
      {
        goto LABEL_55;
      }
      active = 0;
LABEL_71:
      p_Destination = 0LL;
      goto LABEL_48;
    }
    v32 = v21 - 1;
    if ( v32 )
    {
      if ( v32 != 1 )
      {
        active = -1073741823;
        goto LABEL_71;
      }
      if ( Destination != 1 || SourceSid || LODWORD(v45.Buffer) )
      {
        goto LABEL_55;
      }
      HotPatchRecord = MiFindHotPatchRecord(
                         (__int64 *)&xmmword_140E36900,
                         0,
                         *(int *)&v45.Length,
                         *(int *)(&v45.MaximumLength + 1),
                         0,
                         &v45.Buffer,
                         0LL);
    }
    else
    {
      HotPatchRecord = MiCreatePatchSectionRequest((__int64)&Destination, PreviousMode);
    }
    active = HotPatchRecord;
    if ( HotPatchRecord < 0 )
    {
      goto LABEL_15;
    }
LABEL_67:
    p_Destination = &Destination;
    Length = v10;
    goto LABEL_48;
  }
  if ( Destination != 1 || *(_QWORD *)&v45.Length != -1LL || Sid[0] || !v45.Buffer )
  {
    goto LABEL_55;
  }
  active = MiQuerySingleLoadedPatch((UNICODE_STRING **)&P, &Length, (unsigned __int64)v45.Buffer, 0, (__int64)v16, v5);
  if ( active < 0 )
  {
    goto LABEL_15;
  }
  if ( Length > (unsigned int)v5 )
  {
    goto LABEL_87;
  }
  p_Destination = (unsigned int *)P;
LABEL_48:
  if ( Length_4 )
  {
    goto LABEL_15;
  }
  if ( PreviousMode )
  {
    RtlCopyToUser(v16, p_Destination, Length);
  }
  else
  {
    RtlCopyVolatileMemory(v16, p_Destination, Length);
  }
  v4 = ReturnLength;
LABEL_16:
  if ( PreviousMode )
  {
    v14 = RtlReadULongFromUser(v4);
    RtlWriteULongToUser(v4, v14);
    RtlWriteULongToUser(v4, Length);
  }
  else
  {
    *v4 = Length;
  }
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
    DestinationString = 0LL;
  }
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 0);
  }
  if ( v40 )
  {
    ExFreePoolWithTag(v40, 0);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return active;
}

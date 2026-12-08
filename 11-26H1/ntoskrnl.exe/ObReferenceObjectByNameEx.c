/*
 * XREFs of ObReferenceObjectByNameEx
 * Callers:
 *     AlpcpCreateClientPort
 *     CmObReferenceObjectByName
 *     CmpResolveHiveLoadConflict
 *     CmUnloadKey
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     ObInitServerSilo
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ObfDereferenceObject
 *     ObpAdjustAccessMask
 *     ObpCaptureObjectCreateInformation
 *     ObpCheckObjectReference
 *     ObpFreeObjectNameBuffer
 *     ObpLookupObjectName
 *     ObpReleaseLookupContext
 *     PsGetCurrentSilo
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     SeClearLearningModeObjectInformation
 *     SeCreateAccessState
 *     SeDeleteAccessState
 *     SeReleaseSecurityDescriptor
 *     SeSetLearningModeObjectInformation
 */

__int64 __fastcall ObReferenceObjectByNameEx(
        volatile void *a1,
        __int64 a2,
        int a3,
        POBJECT_TYPE a4,
        char a5,
        __int64 a6,
        PVOID *a7)
{
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rsi
  __int64 v13; // rbx
  char v14; // si
  int *v15; // r14
  _EJOB *Silo; // rax
  BOOLEAN v17; // r8
  volatile signed __int64 *v18; // rcx
  __int64 v19; // rdx
  void *v20; // rcx
  struct _KPRCB *v21; // rdx
  _GENERAL_LOOKASIDE *v22; // rcx
  _GENERAL_LOOKASIDE *L; // rsi
  PVOID Object; // [rsp+70h] [rbp-51h] BYREF
  __int128 v26; // [rsp+78h] [rbp-49h] BYREF
  __int128 v27; // [rsp+88h] [rbp-39h] BYREF
  __int128 v28; // [rsp+98h] [rbp-29h]
  __int128 v29; // [rsp+A8h] [rbp-19h]
  __int64 v30; // [rsp+B8h] [rbp-9h]
  NTSTATUS AccessState; // [rsp+110h] [rbp+4Fh] BYREF

  Object = 0LL;
  v30 = 0LL;
  AccessState = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !a1 || !a4 )
  {
    return 3221225485LL;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v13 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( v13
    || (++P->AllocateMisses,
        L = CurrentPrcb->PPLookasideList[8].L,
        ++L->TotalAllocates,
        (v13 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead)) != 0)
    || (++L->AllocateMisses, (v13 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag)) != 0) )
  {
    *(_DWORD *)v13 = CurrentPrcb->Number;
  }
  if ( !v13 )
  {
    return 3221225626LL;
  }
  v14 = a5;
  v15 = (int *)(v13 + 160);
  AccessState = ObpCaptureObjectCreateInformation(a5, a5, a1, &v26, v13 + 160, 1);
  if ( AccessState >= 0 )
  {
    if ( !a2 )
    {
      AccessState = SeCreateAccessState(
                      (_QWORD *)v13,
                      (_QWORD *)(v13 + 224),
                      a3,
                      &a4->TypeInfo.GenericMapping.GenericRead);
      if ( AccessState < 0 )
      {
LABEL_18:
        if ( a2 == v13 )
        {
          SeDeleteAccessState(a2);
        }
        v20 = *(void **)(v13 + 192);
        if ( v20 )
        {
          SeReleaseSecurityDescriptor(v20, *(_BYTE *)(v13 + 176), 1);
          *(_QWORD *)(v13 + 192) = 0LL;
        }
        if ( *((_QWORD *)&v26 + 1) )
        {
          ObpFreeObjectNameBuffer((__int64)&v26);
        }
        goto LABEL_24;
      }
      a2 = v13;
    }
    AccessState = ObpAdjustAccessMask(a2);
    if ( AccessState >= 0 )
    {
      Silo = PsGetCurrentSilo();
      AccessState = ObpLookupObjectName(
                      *(_QWORD *)(v13 + 168),
                      (__int64)&v26,
                      *v15,
                      a4,
                      v14,
                      a6,
                      0LL,
                      0LL,
                      Silo,
                      (struct _ACCESS_STATE *)a2,
                      v13 + 448,
                      0LL,
                      &Object);
      if ( AccessState >= 0 )
      {
        ObpReleaseLookupContext(v13 + 448);
        v18 = (volatile signed __int64 *)Object;
        v19 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
        if ( (*(_DWORD *)(v19 + 72) & *v15) != 0 )
        {
          ObfDereferenceObject(Object);
          AccessState = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( SepLearningModeTokenCount )
          {
            *(_QWORD *)&v28 = v19 + 16;
            *((_QWORD *)&v28 + 1) = &v26;
            *(_QWORD *)&v29 = *(_QWORD *)(v13 + 168);
            SeSetLearningModeObjectInformation((__int64)&v27);
            v18 = (volatile signed __int64 *)Object;
          }
          if ( ObpCheckObjectReference(v18, (struct _ACCESS_STATE *)a2, v17, v14, &AccessState) )
          {
            *a7 = Object;
          }
          else
          {
            ObfDereferenceObject(Object);
          }
          SeClearLearningModeObjectInformation();
        }
      }
    }
    goto LABEL_18;
  }
LABEL_24:
  v21 = KeGetCurrentPrcb();
  v22 = v21->PPLookasideList[8].P;
  ++v22->TotalFrees;
  if ( LOWORD(v22->ListHead.Alignment) < v22->Depth
    || (++v22->FreeMisses,
        v22 = v21->PPLookasideList[8].L,
        ++v22->TotalFrees,
        LOWORD(v22->ListHead.Alignment) < v22->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v22->ListHead, (PSLIST_ENTRY)v13);
  }
  else
  {
    ++v22->FreeMisses;
    guard_dispatch_icall_no_overrides(v13);
  }
  return (unsigned int)AccessState;
}

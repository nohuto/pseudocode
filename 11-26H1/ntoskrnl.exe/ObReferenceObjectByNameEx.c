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
        __int64 a4,
        char a5,
        __int64 a6,
        PVOID *a7)
{
  struct _KPRCB *CurrentPrcb; // r14
  _GENERAL_LOOKASIDE *P; // rsi
  __int64 v13; // rbx
  char v14; // si
  _EJOB *Silo; // rax
  BOOLEAN v16; // r8
  volatile signed __int64 *v17; // rcx
  __int64 v18; // rdx
  void *v19; // rcx
  struct _KPRCB *v20; // rdx
  _GENERAL_LOOKASIDE *v21; // rcx
  _GENERAL_LOOKASIDE *L; // rsi
  PVOID Object; // [rsp+70h] [rbp-51h] BYREF
  __int128 v25; // [rsp+78h] [rbp-49h] BYREF
  __int128 v26; // [rsp+88h] [rbp-39h] BYREF
  __int128 v27; // [rsp+98h] [rbp-29h]
  __int128 v28; // [rsp+A8h] [rbp-19h]
  __int64 v29; // [rsp+B8h] [rbp-9h]
  NTSTATUS AccessState; // [rsp+110h] [rbp+4Fh] BYREF

  Object = 0LL;
  v29 = 0LL;
  AccessState = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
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
  AccessState = ObpCaptureObjectCreateInformation(a5, a5, a1, &v25, v13 + 160, 1);
  if ( AccessState >= 0 )
  {
    if ( !a2 )
    {
      AccessState = SeCreateAccessState((_QWORD *)v13, (_QWORD *)(v13 + 224), a3, (_DWORD *)(a4 + 76));
      if ( AccessState < 0 )
      {
LABEL_18:
        if ( a2 == v13 )
        {
          SeDeleteAccessState(a2);
        }
        v19 = *(void **)(v13 + 192);
        if ( v19 )
        {
          SeReleaseSecurityDescriptor(v19, *(_BYTE *)(v13 + 176), 1);
          *(_QWORD *)(v13 + 192) = 0LL;
        }
        if ( *((_QWORD *)&v25 + 1) )
        {
          ObpFreeObjectNameBuffer((__int64)&v25);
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
                      v14,
                      a6,
                      0LL,
                      0LL,
                      Silo,
                      a2,
                      v13 + 448,
                      0LL,
                      (__int64)&Object);
      if ( AccessState >= 0 )
      {
        ObpReleaseLookupContext(v13 + 448);
        v17 = (volatile signed __int64 *)Object;
        v18 = ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *((char *)Object - 24) ^ ((unsigned __int16)((_WORD)Object - 48) >> 8))];
        if ( (*(_DWORD *)(v18 + 72) & *(_DWORD *)(v13 + 160)) != 0 )
        {
          ObfDereferenceObject(Object);
          AccessState = STATUS_INVALID_PARAMETER;
        }
        else
        {
          if ( SepLearningModeTokenCount )
          {
            *(_QWORD *)&v27 = v18 + 16;
            *((_QWORD *)&v27 + 1) = &v25;
            *(_QWORD *)&v28 = *(_QWORD *)(v13 + 168);
            SeSetLearningModeObjectInformation((__int64)&v26);
            v17 = (volatile signed __int64 *)Object;
          }
          if ( ObpCheckObjectReference(v17, a2, v16, v14, &AccessState) )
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
  v20 = KeGetCurrentPrcb();
  v21 = v20->PPLookasideList[8].P;
  ++v21->TotalFrees;
  if ( LOWORD(v21->ListHead.Alignment) < v21->Depth
    || (++v21->FreeMisses,
        v21 = v20->PPLookasideList[8].L,
        ++v21->TotalFrees,
        LOWORD(v21->ListHead.Alignment) < v21->Depth) )
  {
    RtlpInterlockedPushEntrySList(&v21->ListHead, (PSLIST_ENTRY)v13);
  }
  else
  {
    ++v21->FreeMisses;
    guard_dispatch_icall_no_overrides(v13);
  }
  return (unsigned int)AccessState;
}

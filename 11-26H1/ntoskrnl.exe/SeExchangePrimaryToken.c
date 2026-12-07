/*
 * XREFs of SeExchangePrimaryToken
 * Callers:
 *     PspAssignPrimaryToken
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObFastReplaceObject
 *     ObfDereferenceObject
 *     PsGetSessionId
 *     PsGetSessionIdEx
 *     PsGetSessionObjectById
 *     PsReferenceSiloContext
 *     SeAuditingWithTokenForSubcategory
 *     SepAuditAssignPrimaryToken
 *     SepDereferenceAntiTamperEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepSetTokenAntiTamperEntry
 *     SepSetTokenLowboxNumber
 *     SepSetTokenLowboxNumberEntry
 *     SepSetTokenSessionById
 *     SepSetTrustLevelForProcessToken
 */

__int64 __fastcall SeExchangePrimaryToken(__int64 a1, ULONG_PTR a2, unsigned __int64 *a3)
{
  unsigned __int64 *v3; // r14
  bool v4; // zf
  __int64 result; // rax
  void *SessionObjectById; // rdi
  unsigned int SessionId; // eax
  unsigned int v10; // eax
  struct _KTHREAD *CurrentThread; // rcx
  unsigned int v12; // ebp
  int v13; // esi
  PVOID v14; // rcx
  __int64 v15; // r14
  unsigned __int8 *v16; // r8
  __int64 v17; // r13
  __int64 v18; // r8
  unsigned __int64 v19; // rbx
  unsigned int v20; // ecx
  unsigned __int8 *v21; // rdx
  struct _KTHREAD *v22; // rax
  signed __int32 v23[8]; // [rsp+0h] [rbp-68h] BYREF
  char v24; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int64 *v25; // [rsp+80h] [rbp+18h]
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v25 = a3;
  v3 = a3;
  v4 = *(_DWORD *)(a2 + 192) == 1;
  Object = 0LL;
  v24 = 0;
  if ( !v4 )
  {
    return 3221225640LL;
  }
  SessionObjectById = 0LL;
  SessionId = PsGetSessionIdEx(a1);
  if ( SessionId != -1 && !SeTokenDoesNotTrackSessionObject )
  {
    SessionObjectById = PsGetSessionObjectById(SessionId);
  }
  v10 = PsGetSessionId(a1);
  CurrentThread = KeGetCurrentThread();
  v12 = v10;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 48), 1u);
  _InterlockedOr(v23, 0);
  if ( *(_BYTE *)(a2 + 204) )
  {
    _InterlockedOr(v23, 0);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
    KeLeaveCriticalRegion();
    if ( SessionObjectById )
    {
      ObfDereferenceObject(SessionObjectById);
    }
    return 3221225771LL;
  }
  *(_BYTE *)(a2 + 204) = 1;
  v13 = SepSetTrustLevelForProcessToken(a2, a1, &v24);
  if ( v13 < 0 )
  {
    goto LABEL_11;
  }
  if ( (unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(_DWORD *)(a2 + 120) != v12 )
    {
      v15 = 0LL;
      if ( (*(_DWORD *)(a2 + 200) & 0x4000) != 0 )
      {
        v15 = *(_QWORD *)(a2 + 1080);
        v16 = *(unsigned __int8 **)(a2 + 784);
        *(_QWORD *)(a2 + 1080) = 0LL;
        v13 = SepSetTokenLowboxNumberEntry(a2, v12, v16);
        if ( v13 < 0 )
        {
          *(_QWORD *)(a2 + 1080) = v15;
          *(_BYTE *)(a2 + 204) = 0;
LABEL_11:
          _InterlockedOr(v23, 0);
LABEL_12:
          ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
          KeLeaveCriticalRegion();
          if ( !SessionObjectById )
          {
            return (unsigned int)v13;
          }
          v14 = SessionObjectById;
LABEL_14:
          ObfDereferenceObject(v14);
          return (unsigned int)v13;
        }
      }
      v17 = *(_QWORD *)(a2 + 1464);
      if ( v17 )
      {
        v18 = *(_QWORD *)(a2 + 1176);
        *(_QWORD *)(a2 + 1464) = 0LL;
        if ( v18 )
        {
          v13 = SepSetTokenAntiTamperEntry(a2, v12, *(unsigned __int8 **)(v18 + 16), *(_QWORD *)(v17 + 48));
        }
        if ( v13 < 0 )
        {
          v4 = (*(_DWORD *)(a2 + 200) & 0x4000) == 0;
          *(_QWORD *)(a2 + 1464) = v17;
          if ( !v4 )
          {
            SepDereferenceLowBoxNumberEntry(v12, *(_QWORD *)(a2 + 1080));
            *(_QWORD *)(a2 + 1080) = v15;
          }
          *(_BYTE *)(a2 + 204) = 0;
          _InterlockedOr(v23, 0);
          goto LABEL_12;
        }
        SepDereferenceAntiTamperEntry(*(_DWORD *)(a2 + 120), v17);
      }
      if ( v15 )
      {
        SepDereferenceLowBoxNumberEntry(*(_DWORD *)(a2 + 120), v15);
      }
      v3 = v25;
    }
  }
  else if ( (*(_DWORD *)(a2 + 200) & 0x4000) != 0 )
  {
    v20 = *(_DWORD *)(a2 + 120);
    if ( v20 != v12 )
    {
      SepDereferenceLowBoxNumberEntry(v20, *(_QWORD *)(a2 + 1080));
      *(_QWORD *)(a2 + 1080) = 0LL;
      SepSetTokenSessionById(a2, v12, 1, (__int64)SessionObjectById, &Object);
      v21 = *(unsigned __int8 **)(a2 + 784);
      *(_DWORD *)(a2 + 120) = v12;
      v13 = SepSetTokenLowboxNumber(a2, v21);
      if ( v13 < 0 )
      {
        *(_BYTE *)(a2 + 204) = 0;
        _InterlockedOr(v23, 0);
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
        KeLeaveCriticalRegion();
        v14 = Object;
        if ( !Object )
        {
          return (unsigned int)v13;
        }
        goto LABEL_14;
      }
    }
  }
  SepSetTokenSessionById(a2, v12, 1, (__int64)SessionObjectById, &Object);
  *(_DWORD *)(a2 + 120) = v12;
  _InterlockedOr(v23, 0);
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
  KeLeaveCriticalRegion();
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( SeAuditingWithTokenForSubcategory(134, 0LL) )
  {
    SepAuditAssignPrimaryToken(a1, a2);
  }
  PsReferenceSiloContext((PVOID)a2);
  v19 = ObFastReplaceObject((volatile __int64 *)(a1 + 584), a2);
  if ( !v19 )
  {
    return 3221225596LL;
  }
  v22 = KeGetCurrentThread();
  --v22->KernelApcDisable;
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 48), 1u);
  _InterlockedOr(v23, 0);
  *(_BYTE *)(v19 + 204) = 0;
  _InterlockedOr(v23, 0);
  ExReleaseResourceLite(*(PERESOURCE *)(v19 + 48));
  KeLeaveCriticalRegion();
  result = 0LL;
  *v3 = v19;
  return result;
}

/*
 * XREFs of NtfsQuerySecurity @ 0x1C00BCD00
 * Callers:
 *     NtfsCommonQuerySecurityInfo @ 0x1C00BC978 (NtfsCommonQuerySecurityInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C001B72C (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C0037848 (EvaluateCurrentState.c)
 *     NtfsGetReferencedSharedSecurity @ 0x1C003BAEC (NtfsGetReferencedSharedSecurity.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00DB358 (NtfsLoadSecurityDescriptor.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00DC394 (NtfsCacheSharedSecurityBySecurityId.c)
 */

__int64 __fastcall NtfsQuerySecurity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        DWORD *a4,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        PULONG Length)
{
  _DWORD *v9; // r10
  _DWORD *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  int v13; // eax
  _DWORD *ReferencedSharedSecurity; // rax
  unsigned __int32 v15; // esi
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+28h] [rbp-20h] BYREF
  _DWORD *v18; // [rsp+58h] [rbp+10h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h]

  v19 = a3;
  v9 = 0LL;
  ObjectsSecurityDescriptor = 0LL;
  v10 = 0LL;
  v18 = 0LL;
  v11 = *(_QWORD *)(a2 + 80);
  if ( v11 )
  {
    if ( *(_DWORD *)(v11 + 36) )
    {
      v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v11 + 8) + 104LL) + 72LL);
      if ( (_DWORD)v12 )
      {
        v10 = (_DWORD *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 88), v12);
        v18 = v10;
        v9 = v10 + 7;
        ObjectsSecurityDescriptor = v10 + 7;
      }
    }
  }
  if ( !v9 )
  {
    if ( !*(_QWORD *)(a3 + 192) )
      NtfsLoadSecurityDescriptor(a1, a3);
    LOBYTE(v13) = EvaluateCurrentState((int **)&reg_FeatureDescriptors_a);
    if ( v13 )
    {
      ReferencedSharedSecurity = NtfsGetReferencedSharedSecurity(a3);
      v10 = ReferencedSharedSecurity;
      v18 = ReferencedSharedSecurity;
    }
    else
    {
      ReferencedSharedSecurity = *(_DWORD **)(a3 + 192);
    }
    ObjectsSecurityDescriptor = ReferencedSharedSecurity + 7;
  }
  v15 = SeQuerySecurityDescriptorInfo(a4, SecurityDescriptor, Length, &ObjectsSecurityDescriptor);
  if ( v10 )
    NtfsDereferenceSharedSecurity(*(struct _FAST_MUTEX **)(a3 + 88), &v18);
  return v15;
}

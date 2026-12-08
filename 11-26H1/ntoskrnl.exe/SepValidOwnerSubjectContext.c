/*
 * XREFs of SepValidOwnerSubjectContext
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     RtlEqualSid
 *     SepIdAssignableAsOwner
 *     SeSinglePrivilegeCheckEx
 */

char __fastcall SepValidOwnerSubjectContext(__int64 *a1, void *a2, char a3)
{
  __int64 v5; // rbx
  struct _KTHREAD *CurrentThread; // rax
  char v7; // di
  unsigned int v8; // ebp
  unsigned int v9; // r15d

  if ( !a2 )
  {
    return 0;
  }
  if ( a3 || (v5 = *a1) == 0 )
  {
    v5 = a1[2];
  }
  if ( *(_DWORD *)(v5 + 192) == 2 && *(int *)(v5 + 196) < 2 )
  {
    return 0;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = 0;
  v8 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 48), 1u);
  v9 = *(_DWORD *)(v5 + 124);
  while ( v8 < v9 )
  {
    if ( RtlEqualSid(a2, *(PSID *)(*(_QWORD *)(v5 + 152) + 16LL * v8)) )
    {
      v7 = SepIdAssignableAsOwner(v5, v8);
      break;
    }
    ++v8;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v5 + 48));
  KeLeaveCriticalRegion();
  if ( !v7 )
  {
    return SeSinglePrivilegeCheckEx(*(_QWORD *)&SeRestorePrivilege, (struct _SECURITY_SUBJECT_CONTEXT *)a1, 1);
  }
  return v7;
}

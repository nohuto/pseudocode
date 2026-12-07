/*
 * XREFs of PopEtGetProcessSidAndPackageIdentity
 * Callers:
 *     PopEtGetProcessAppId
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObFastDereferenceObject
 *     PsReferencePrimaryTokenWithTag
 *     RtlCopySid
 *     RtlQueryPackageIdentity
 *     SeSecurityAttributePresent
 */

void __fastcall PopEtGetProcessSidAndPackageIdentity(__int64 a1, _DWORD *a2, __int64 a3)
{
  ULONG_PTR v6; // rdi
  char v7; // bl
  struct _KTHREAD *CurrentThread; // rax
  int v9; // ebx
  unsigned __int8 *v10; // r8
  ULONG v11; // ecx
  ULONG_PTR PackageSize; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR AppIdSize; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)a3 = 0;
  *(_QWORD *)a2 = 0LL;
  a2[2] = 0;
  v6 = PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  v7 = SeSecurityAttributePresent(v6, (const UNICODE_STRING *)&PspSysAppIdClaim);
  SeSecurityAttributePresent(v6, (const UNICODE_STRING *)&PspPackagedAppClaim);
  if ( v7 )
  {
    PackageSize = 256LL;
    AppIdSize = 132LL;
    if ( RtlQueryPackageIdentity((HANDLE)v6, (PWSTR)(a3 + 4), &PackageSize, (PWSTR)(a3 + 260), &AppIdSize, 0LL) >= 0 )
    {
      *(_WORD *)a3 = (PackageSize >> 1) - 1;
      *(_WORD *)(a3 + 2) = (AppIdSize >> 1) - 1;
    }
  }
  CurrentThread = KeGetCurrentThread();
  v9 = -1073741789;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(v6 + 48), 1u);
  v10 = **(unsigned __int8 ***)(v6 + 152);
  v11 = 4 * v10[1] + 8;
  if ( v11 <= 0x44 )
  {
    RtlCopySid(v11, a2, v10);
    v9 = 0;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v6 + 48));
  KeLeaveCriticalRegion();
  if ( v9 < 0 )
  {
    *(_QWORD *)a2 = 0LL;
    a2[2] = 0;
  }
  ObFastDereferenceObject((signed __int64 *)(a1 + 584), v6, 0x746C6644u);
}

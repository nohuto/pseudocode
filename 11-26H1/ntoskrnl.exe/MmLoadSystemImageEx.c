/*
 * XREFs of MmLoadSystemImageEx
 * Callers:
 *     IopLoadCrashdmpImage
 *     IopLoadCrashdumpDriver
 *     IopLoadDriver
 *     MiApplyHotPatchToLoadedDriver
 *     MiResolveImageReferences
 *     MmLoadSystemImage
 * Callees:
 *     ExFreePoolWithTag
 *     HalSystemVectorDispatchEntry
 *     KasanDriverLoadImage
 *     KseDriverLoadImage
 *     MiApplyImportOptimizationToRuntimeDriver
 *     MiApplyRequiredDriverHotPatches
 *     MiCheckPurgeAndUpMapCount
 *     MiCompactServiceTable
 *     MiConfigureDriverProxyState
 *     MiConstructLoaderEntry
 *     MiControlAreaRequiresCharge
 *     MiDriverLoadSucceeded
 *     MiFinalizeDriverCfgState
 *     MiFinalizeKernelScpForSystemImage
 *     MiFreeDriverInitialization
 *     MiGenerateSystemImageNames
 *     MiGetBaseLoaderPortion
 *     MiGetSystemAddressForImage
 *     MiHandleDriverNonPagedSections
 *     MiLogFailedDriverLoad
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMapSystemImage
 *     MiObtainSectionForDriver
 *     MiProcessLoadConfigForDriver
 *     MiReferenceActiveSubsection
 *     MiRelocateAmount
 *     MiResolveImageImports
 *     MiSectionControlArea
 *     MiSetImageProtection
 *     MiUnloadSystemImage
 *     MiUpdateDriverLoadInProgress
 *     MiValidateStrongCodeDriverImage
 *     MmAcquireLoadLock
 *     MmCallDllInitialize
 *     MmReleaseLoadLock
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetCurrentServerSiloGlobals
 *     RtlImageNtHeader
 *     VfDriverLoadImage
 */

__int64 __fastcall MmLoadSystemImageEx(
        UNICODE_STRING *a1,
        const UNICODE_STRING *a2,
        UNICODE_STRING *a3,
        void *a4,
        unsigned int a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 *v7; // r12
  _QWORD *v8; // r13
  __int64 v10; // r15
  _EJOB *v14; // r8
  __int64 v15; // r9
  _EJOB *v16; // rax
  char v17; // bl
  NTSTATUS active; // edi
  char v19; // al
  NTSTATUS v20; // eax
  char *v21; // r14
  __int64 BaseLoaderPortion; // rsi
  __int64 v23; // r13
  _QWORD *v24; // r12
  __int64 v25; // rdi
  _QWORD *v26; // rdx
  int v27; // eax
  __int64 v28; // r8
  PVOID v29; // rcx
  PIMAGE_NT_HEADERS v30; // r11
  __int64 v31; // r11
  __int64 v32; // rsi
  __int64 v33; // r13
  __int64 v34; // rcx
  __int64 v35; // rdx
  _QWORD *v36; // rdi
  __int64 v37; // rax
  PVOID *v38; // rcx
  char v39; // [rsp+38h] [rbp-51h]
  PVOID BaseOfImage; // [rsp+40h] [rbp-49h] BYREF
  __int64 v41; // [rsp+48h] [rbp-41h] BYREF
  PESILO PreviousSilo; // [rsp+50h] [rbp-39h]
  struct _KTHREAD *Lock; // [rsp+58h] [rbp-31h]
  UNICODE_STRING v44; // [rsp+60h] [rbp-29h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-19h] BYREF
  UNICODE_STRING v46[4]; // [rsp+80h] [rbp-9h] BYREF

  v7 = a6;
  v8 = a7;
  v10 = a5;
  v41 = 0LL;
  *a6 = 0LL;
  *v8 = 0LL;
  BaseOfImage = 0LL;
  v39 = 1;
  *(_OWORD *)P = 0LL;
  v44 = 0LL;
  v46[0] = 0LL;
  if ( (v10 & 1) != 0 )
  {
    return 3221226581LL;
  }
  if ( *((_DWORD *)PsGetCurrentServerSiloGlobals() + 334) >= (unsigned int)(unsigned __int16)NtBuildNumber )
  {
    PreviousSilo = v14;
    v17 = (char)v14;
  }
  else
  {
    v16 = (_EJOB *)HalSystemVectorDispatchEntry((unsigned int)NtBuildNumber, (unsigned __int16)NtBuildNumber, v14, v15);
    PreviousSilo = PsAttachSiloToCurrentThread(v16);
    v17 = 1;
  }
  active = MiGenerateSystemImageNames(&a1->Length, a2, a3, &v44, v46, (PUNICODE_STRING)P);
  if ( active >= 0 )
  {
    v19 = v17 | 2;
    if ( !a2 )
    {
      v19 = v17;
    }
    v17 = v19;
    Lock = MmAcquireLoadLock();
    v20 = MiObtainSectionForDriver((const UNICODE_STRING *)P, a1, a4, v10, (__int64 *)&BaseOfImage);
    v21 = (char *)BaseOfImage;
    active = v20;
    if ( !BaseOfImage )
    {
LABEL_12:
      if ( active < 0 )
      {
        goto LABEL_13;
      }
LABEL_15:
      if ( Lock )
      {
        MmReleaseLoadLock(Lock);
      }
      if ( active < 0 && !v39 )
      {
        MiLogFailedDriverLoad(&a1->Length, 0LL, 0LL, active);
      }
      goto LABEL_20;
    }
    BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)BaseOfImage);
    if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x100) == 0 )
    {
      *v7 = (__int64)v21;
      *v8 = *((_QWORD *)v21 + 6);
      active = (*((_DWORD *)v21 + 26) & 0x4000000) != 0 ? -1073741411 : -1073741554;
      v21 = 0LL;
      goto LABEL_12;
    }
    v23 = *((_QWORD *)v21 + 14);
    v24 = (_QWORD *)MiSectionControlArea(v23);
    v25 = *(unsigned int *)(*v24 + 8LL);
    BaseOfImage = MiGetSystemAddressForImage((__int64)v21, v10);
    if ( !BaseOfImage )
    {
      active = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_13;
    }
    MiCheckPurgeAndUpMapCount((__int64)v24);
    v26 = BaseOfImage;
    *(_DWORD *)(BaseLoaderPortion + 184) |= 0x40000u;
    MiUpdateDriverLoadInProgress((__int64)v21, v26, v25 << 12, 1);
    v27 = MiControlAreaRequiresCharge((__int64)v24, 2LL);
    if ( !v27 )
    {
      active = STATUS_CROSS_PARTITION_VIOLATION;
      goto LABEL_13;
    }
    if ( v27 == 2 )
    {
      LOBYTE(v28) = 17;
      active = MiReferenceActiveSubsection((__int64)(v24 + 16), 68LL, v28);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(BaseLoaderPortion + 184) |= 0x800u;
    }
    active = MiMapSystemImage(v23, (unsigned __int64)BaseOfImage);
    if ( active >= 0 )
    {
      v29 = BaseOfImage;
      *(_DWORD *)(BaseLoaderPortion + 184) |= 0x2000u;
      v39 = 0;
      LOBYTE(a5) = 0;
      v30 = RtlImageNtHeader(v29);
      if ( !v30 )
      {
        active = STATUS_IMAGE_CHECKSUM_MISMATCH;
        goto LABEL_13;
      }
      if ( v30->FileHeader.Machine != 0x8664 || v30->OptionalHeader.Magic != 523 )
      {
        active = STATUS_INVALID_IMAGE_PROTECT;
        goto LABEL_13;
      }
      if ( (MiFlags & 0x20000) != 0 && (v10 & 0x40000000) == 0 )
      {
        active = MiValidateStrongCodeDriverImage((__int64)v30);
        if ( active < 0 )
        {
          *(UNICODE_STRING *)(v21 + 88) = v44;
          *((_DWORD *)v21 + 30) = *(_DWORD *)(v31 + 88);
          *((_DWORD *)v21 + 39) = *(_DWORD *)(v31 + 8);
          MiLogStrongCodeDriverLoadFailure("SectionWXable", (__int64)v21);
          goto LABEL_13;
        }
      }
      active = MiConstructLoaderEntry((__int128 *)v21, (const void **)&v44, (const void **)P, v10, &v41);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      v32 = v41;
      MiUpdateDriverLoadInProgress(v41, v21, v10, 2);
      ExFreePoolWithTag(v21, 0);
      v21 = (char *)v32;
      v33 = MiGetBaseLoaderPortion(v32);
      active = KasanDriverLoadImage(v34);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(v33 + 184) |= 0x10000u;
      if ( (v10 & 0x20000000) == 0 )
      {
        active = MiResolveImageImports(v32, a2, &v46[0].Length, &v44.Length, (v10 & 0x40000000) != 0, &a5);
        v39 = a5;
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      a5 = v10 & 0x40000000;
      if ( (v10 & 0x40000000) == 0 )
      {
        active = MiProcessLoadConfigForDriver(v32, (__int64)(v24 + 16));
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      active = MiFinalizeKernelScpForSystemImage(v32);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(v33 + 184) |= 0x20000u;
      if ( (*(_BYTE *)(*(_QWORD *)(*v24 + 56LL) + 46LL) & 0x40) == 0 )
      {
        v36 = (char *)BaseOfImage + *(unsigned int *)(*(_QWORD *)((v24[12] & 0xFFFFFFFFFFFFFFF8uLL) + 32) + 60LL);
        MiSetImageProtection(v32, (unsigned __int64)v36, 8, 4u);
        v37 = MiRelocateAmount((__int64)v24);
        *v36 = (char *)BaseOfImage - v37;
        if ( v24[18] )
        {
          MiSetImageProtection(v32, (unsigned __int64)v36, 8, 0x100u);
        }
      }
      if ( !a5 )
      {
        a5 = 0;
        VfDriverLoadImage(v32, v35, 0);
        *(_DWORD *)(v33 + 184) |= 0x4000u;
        active = KseDriverLoadImage(v32, &a5);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        *(_DWORD *)(v33 + 184) |= 0x8000u;
        active = MiApplyImportOptimizationToRuntimeDriver(v32, (__int64)v24);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      if ( (v10 & 4) != 0 )
      {
        active = MiCompactServiceTable(v32);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      active = MiHandleDriverNonPagedSections(v32, v10);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      if ( (v10 & 0x40000000) == 0 )
      {
        active = MiFinalizeDriverCfgState(v32, v10, (__int64)(v24 + 16));
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        active = MiConfigureDriverProxyState(v32, 0LL);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        active = MiApplyRequiredDriverHotPatches(v32);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        MiDriverLoadSucceeded(v32, (__int64)a1, (UNICODE_STRING *)P, (__int64)&v44);
      }
      if ( (v10 & 8) == 0 )
      {
LABEL_65:
        v38 = (PVOID *)a7;
        *(_DWORD *)(v33 + 184) &= ~0x100u;
        active = 0;
        *a6 = v32;
        *v38 = BaseOfImage;
        goto LABEL_15;
      }
      active = MmCallDllInitialize(v32);
      if ( active >= 0 )
      {
        MiFreeDriverInitialization(v32);
        goto LABEL_65;
      }
    }
LABEL_13:
    if ( v21 )
    {
      MiUnloadSystemImage((ULONG_PTR)v21);
    }
    goto LABEL_15;
  }
LABEL_20:
  if ( (v17 & 2) != 0 )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( (v17 & 1) != 0 )
  {
    PsDetachSiloFromCurrentThread(PreviousSilo);
  }
  return (unsigned int)active;
}

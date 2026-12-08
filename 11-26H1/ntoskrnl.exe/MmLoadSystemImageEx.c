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
        int a5,
        __int64 *a6,
        _QWORD *a7)
{
  __int64 *v7; // r12
  _QWORD *v8; // r13
  int v10; // r15d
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
  int v25; // edi
  struct _LIST_ENTRY *v26; // rdx
  int v27; // eax
  PVOID v28; // rcx
  PIMAGE_NT_HEADERS v29; // r11
  __int64 v30; // r11
  __int64 v31; // rsi
  __int64 v32; // r13
  __int64 v33; // rcx
  __int64 v34; // rdx
  _QWORD *v35; // rdi
  __int64 v36; // rax
  _QWORD *v37; // rcx
  char v38; // [rsp+38h] [rbp-51h]
  PVOID BaseOfImage; // [rsp+40h] [rbp-49h] BYREF
  __int64 v40; // [rsp+48h] [rbp-41h] BYREF
  PESILO PreviousSilo; // [rsp+50h] [rbp-39h]
  struct _KTHREAD *Lock; // [rsp+58h] [rbp-31h]
  UNICODE_STRING v43; // [rsp+60h] [rbp-29h] BYREF
  PVOID P[2]; // [rsp+70h] [rbp-19h] BYREF
  UNICODE_STRING v45[4]; // [rsp+80h] [rbp-9h] BYREF

  v7 = a6;
  v8 = a7;
  v10 = a5;
  v40 = 0LL;
  *a6 = 0LL;
  *v8 = 0LL;
  BaseOfImage = 0LL;
  v38 = 1;
  *(_OWORD *)P = 0LL;
  v43 = 0LL;
  v45[0] = 0LL;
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
  active = MiGenerateSystemImageNames(&a1->Length, a2, a3, &v43, v45, (PUNICODE_STRING)P);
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
      if ( active < 0 && !v38 )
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
    v25 = *(_DWORD *)(*v24 + 8LL);
    BaseOfImage = MiGetSystemAddressForImage((__int64)v21, v10);
    if ( !BaseOfImage )
    {
      active = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_13;
    }
    MiCheckPurgeAndUpMapCount((__int64)v24);
    v26 = (struct _LIST_ENTRY *)BaseOfImage;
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
      active = MiReferenceActiveSubsection((__int64)(v24 + 16), 68, 0x11u);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(BaseLoaderPortion + 184) |= 0x800u;
    }
    active = MiMapSystemImage(v23, (unsigned __int64)BaseOfImage);
    if ( active >= 0 )
    {
      v28 = BaseOfImage;
      *(_DWORD *)(BaseLoaderPortion + 184) |= 0x2000u;
      v38 = 0;
      LOBYTE(a5) = 0;
      v29 = RtlImageNtHeader(v28);
      if ( !v29 )
      {
        active = STATUS_IMAGE_CHECKSUM_MISMATCH;
        goto LABEL_13;
      }
      if ( v29->FileHeader.Machine != 0x8664 || v29->OptionalHeader.Magic != 523 )
      {
        active = STATUS_INVALID_IMAGE_PROTECT;
        goto LABEL_13;
      }
      if ( (MiFlags & 0x20000) != 0 && (v10 & 0x40000000) == 0 )
      {
        active = MiValidateStrongCodeDriverImage(v29);
        if ( active < 0 )
        {
          *(UNICODE_STRING *)(v21 + 88) = v43;
          *((_DWORD *)v21 + 30) = *(_DWORD *)(v30 + 88);
          *((_DWORD *)v21 + 39) = *(_DWORD *)(v30 + 8);
          MiLogStrongCodeDriverLoadFailure("SectionWXable", (__int64)v21);
          goto LABEL_13;
        }
      }
      active = MiConstructLoaderEntry((__int128 *)v21, (const void **)&v43, (const void **)P, v10, &v40);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      v31 = v40;
      MiUpdateDriverLoadInProgress(v40, (struct _LIST_ENTRY *)v21, v10, 2);
      ExFreePoolWithTag(v21, 0);
      v21 = (char *)v31;
      v32 = MiGetBaseLoaderPortion(v31);
      active = KasanDriverLoadImage(v33);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(v32 + 184) |= 0x10000u;
      if ( (v10 & 0x20000000) == 0 )
      {
        active = MiResolveImageImports(v31, a2, &v45[0].Length, &v43.Length, (v10 & 0x40000000) != 0, &a5);
        v38 = a5;
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      a5 = v10 & 0x40000000;
      if ( (v10 & 0x40000000) == 0 )
      {
        active = MiProcessLoadConfigForDriver(v31, (__int64)(v24 + 16));
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      active = MiFinalizeKernelScpForSystemImage(v31);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      *(_DWORD *)(v32 + 184) |= 0x20000u;
      if ( (*(_BYTE *)(*(_QWORD *)(*v24 + 56LL) + 46LL) & 0x40) == 0 )
      {
        v35 = (char *)BaseOfImage + *(unsigned int *)(*(_QWORD *)((v24[12] & 0xFFFFFFFFFFFFFFF8uLL) + 32) + 60LL);
        MiSetImageProtection(v31, (unsigned __int64)v35, 8, 4u);
        v36 = MiRelocateAmount((__int64)v24);
        *v35 = (char *)BaseOfImage - v36;
        if ( v24[18] )
        {
          MiSetImageProtection(v31, (unsigned __int64)v35, 8, 0x100u);
        }
      }
      if ( !a5 )
      {
        a5 = 0;
        VfDriverLoadImage(v31, v34, 0);
        *(_DWORD *)(v32 + 184) |= 0x4000u;
        active = KseDriverLoadImage(v31, &a5);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        *(_DWORD *)(v32 + 184) |= 0x8000u;
        active = MiApplyImportOptimizationToRuntimeDriver(v31, (__int64)v24);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      if ( (v10 & 4) != 0 )
      {
        active = MiCompactServiceTable(v31);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
      }
      active = MiHandleDriverNonPagedSections(v31, v10);
      if ( active < 0 )
      {
        goto LABEL_13;
      }
      if ( (v10 & 0x40000000) == 0 )
      {
        active = MiFinalizeDriverCfgState(v31, v10, (__int64)(v24 + 16));
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        active = MiConfigureDriverProxyState(v31);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        active = MiApplyRequiredDriverHotPatches(v31);
        if ( active < 0 )
        {
          goto LABEL_13;
        }
        MiDriverLoadSucceeded(v31, (__int64)a1, (UNICODE_STRING *)P, (__int64)&v43);
      }
      if ( (v10 & 8) == 0 )
      {
LABEL_65:
        v37 = a7;
        *(_DWORD *)(v32 + 184) &= ~0x100u;
        active = 0;
        *a6 = v31;
        *v37 = BaseOfImage;
        goto LABEL_15;
      }
      active = MmCallDllInitialize(v31);
      if ( active >= 0 )
      {
        MiFreeDriverInitialization(v31);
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

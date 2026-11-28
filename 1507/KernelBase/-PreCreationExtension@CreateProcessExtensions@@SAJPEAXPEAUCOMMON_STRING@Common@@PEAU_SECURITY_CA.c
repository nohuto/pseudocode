/*
 * XREFs of ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190
 * Callers:
 *     AppXPreCreationExtension @ 0x18002C900 (AppXPreCreationExtension.c)
 * Callees:
 *     ?FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z @ 0x18000FCA4 (-FreeSidsInSidArray@ReservedForLocalUse@@YAXPEAPEAXKH@Z.c)
 *     LocalFree @ 0x18000FDB0 (LocalFree.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z @ 0x18002CB18 (-IsDefaultBrowserCreation@CreateProcessExtensions@@SAHPEAUCOMMON_STRING@Common@@@Z.c)
 *     ??4?$AutoPtr@U_SID@@$1??$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEAU2@@Z @ 0x18002F6F0 (--4-$AutoPtr@U_SID@@$1--$AutoPtrDeallocate@U_SID@@@Common@@YAXPEAU1@@Z@Common@@QEAAPEAU_SID@@PEA.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F724 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVStringBuffer@3@PEAH@Z @ 0x18002FAE4 (-VerifyParametersAndGetEffectivePackageMoniker@CreateProcessExtensions@@CAJPEAXPEAUCOMMON_STRING.c)
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180031654 (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180031A18 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     OpenProcessToken @ 0x18003B6A0 (OpenProcessToken.c)
 *     GetPackageStatus @ 0x18003D900 (GetPackageStatus.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004063C (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall CreateProcessExtensions::PreCreationExtension(
        HANDLE TokenHandle,
        struct Common::COMMON_STRING *a2,
        struct _SECURITY_CAPABILITIES *a3,
        struct CreateProcessExtensions::ErrorContext *a4,
        struct _APPX_PROCESS_CONTEXT **a5)
{
  unsigned int v5; // r15d
  HANDLE v9; // rdi
  void *v10; // rdx
  signed int LastError; // eax
  _QWORD *v12; // rbx
  void *v13; // rdi
  void *v14; // rsi
  int v15; // eax
  volatile signed __int32 *v16; // r13
  int PackageInformationForCreateProcess; // r12d
  void *v18; // r14
  int v19; // eax
  HANDLE v20; // rcx
  int v21; // eax
  int v22; // eax
  bool v23; // zf
  void *v24; // r12
  void *v25; // r12
  struct CreateProcessExtensions::ErrorContext *v26; // rcx
  __int16 v27; // ax
  int PackageStatus; // eax
  struct _APPX_PROCESS_CONTEXT *v29; // r8
  _QWORD *v30; // rax
  ARI::CreateProcessExtensions *v31; // rcx
  struct _APPX_PROCESS_CONTEXT **v32; // rax
  NTSTATUS v34; // r12d
  void *v35; // rcx
  ULONG v36; // eax
  void *v37; // rdx
  void **ReturnLength; // [rsp+20h] [rbp-E0h]
  void **v39; // [rsp+50h] [rbp-B0h] BYREF
  void **v40; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pulDeviceFamily; // [rsp+68h] [rbp-98h] BYREF
  int v43; // [rsp+6Ch] [rbp-94h]
  unsigned int v44; // [rsp+70h] [rbp-90h] BYREF
  int v45; // [rsp+74h] [rbp-8Ch]
  HANDLE TokenHandlea; // [rsp+78h] [rbp-88h]
  HLOCAL hMem; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL v48; // [rsp+88h] [rbp-78h] BYREF
  int v49; // [rsp+90h] [rbp-70h] BYREF
  int v50[2]; // [rsp+98h] [rbp-68h]
  int v51; // [rsp+A0h] [rbp-60h]
  PVOID v52; // [rsp+A8h] [rbp-58h] BYREF
  struct CreateProcessExtensions::ErrorContext *v53; // [rsp+B0h] [rbp-50h]
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+B8h] [rbp-48h] BYREF
  int v55; // [rsp+BCh] [rbp-44h] BYREF
  HANDLE v56; // [rsp+C0h] [rbp-40h] BYREF
  ULONG v57; // [rsp+C8h] [rbp-38h] BYREF
  ULONG DestinationSidLength; // [rsp+CCh] [rbp-34h]
  void *v59; // [rsp+D0h] [rbp-30h] BYREF
  void *v60; // [rsp+D8h] [rbp-28h] BYREF
  PVOID v61; // [rsp+E0h] [rbp-20h] BYREF
  struct _APPX_PROCESS_CONTEXT **v62; // [rsp+E8h] [rbp-18h]
  char v63[8]; // [rsp+F0h] [rbp-10h] BYREF
  void *v64; // [rsp+F8h] [rbp-8h]
  PSID TokenInformation[10]; // [rsp+100h] [rbp+0h] BYREF

  v5 = 0;
  v53 = a4;
  v9 = TokenHandle;
  TokenHandlea = TokenHandle;
  v62 = a5;
  *(_QWORD *)v50 = 0LL;
  v49 = 0;
  v51 = 0;
  v56 = 0LL;
  if ( *((_QWORD *)a2 + 1)
    && *(_DWORD *)a2
    && (unsigned int)CreateProcessExtensions::IsDefaultBrowserCreation((const unsigned __int16 **)a2) )
  {
    goto LABEL_54;
  }
  *((_DWORD *)a4 + 1) = 200;
  if ( !v9 )
  {
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xBu, &v56) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
      {
        v5 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_38;
      }
LABEL_53:
      v5 = LastError;
      goto LABEL_38;
    }
    v9 = v56;
    TokenHandlea = v56;
  }
  LastError = CreateProcessExtensions::VerifyParametersAndGetEffectivePackageMoniker(
                v9,
                a2,
                a3,
                (struct Common::StringBuffer *)&v49,
                &v55);
  if ( LastError < 0 )
    goto LABEL_53;
  if ( !v49 )
  {
LABEL_54:
    *a5 = 0LL;
    goto LABEL_38;
  }
  P = 0LL;
  v52 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v44 = 0;
  v14 = 0LL;
  v48 = 0LL;
  LODWORD(v40) = 0;
  hMem = 0LL;
  v39 = 0LL;
  v45 = 0;
  v59 = 0LL;
  v15 = Common::GlobalHeap::Alloc(0x58uLL, &v59);
  v16 = (volatile signed __int32 *)v59;
  PackageInformationForCreateProcess = v15;
  v18 = v59;
  if ( v15 < 0 )
    goto LABEL_50;
  memset_0(v59, 0, 0x58uLL);
  v61 = 0LL;
  v19 = Common::GlobalHeap::Alloc(0x18uLL, &v61);
  v12 = v61;
  PackageInformationForCreateProcess = v19;
  if ( v19 < 0 )
    goto LABEL_50;
  v20 = TokenHandlea;
  *(_QWORD *)v61 = 0LL;
  v12[1] = 0LL;
  v12[2] = 0LL;
  PackageInformationForCreateProcess = AppXMiniRepository::Open(v20, 0, (struct AppXMiniRepository **)&v52);
  if ( PackageInformationForCreateProcess < 0 )
    goto LABEL_50;
  PackageInformationForCreateProcess = AppXMiniRepository::GetPackageInformationForCreateProcess(
                                         (AppXMiniRepository *)v52,
                                         (const struct Common::COMMON_STRING *)&v49,
                                         (struct Common::COMMON_STRING *)v63,
                                         (void **)v12,
                                         &v44,
                                         (int *)&v39 + 1,
                                         (struct _SID_AND_ATTRIBUTES **)v12 + 1,
                                         (unsigned int *)v12 + 4);
  if ( PackageInformationForCreateProcess < 0 )
    goto LABEL_50;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily != 4 )
  {
    v21 = QueryApplicationCapabilities(*(_QWORD *)v50, &v48, &v40, &hMem, &v39);
    PackageInformationForCreateProcess = v21;
    if ( v21 != -2147211702 )
    {
      if ( v21 < 0 )
        goto LABEL_50;
      v22 = HIDWORD(v39);
      if ( v45 == 2 )
        v22 = 1;
      v23 = (_DWORD)v40 + (_DWORD)v39 == 0;
      *((_DWORD *)v12 + 4) = (_DWORD)v40 + (_DWORD)v39;
      HIDWORD(v39) = v22;
      if ( !v23 )
      {
        LODWORD(ReturnLength) = (_DWORD)v39;
        PackageInformationForCreateProcess = ReservedForLocalUse::ReallocateCapabilityArray(
                                               (ReservedForLocalUse *)(v12 + 1),
                                               (struct _SID_AND_ATTRIBUTES **)v48,
                                               (void **)(unsigned int)v40,
                                               (unsigned int)hMem,
                                               ReturnLength,
                                               0);
        ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)v48, (void **)(unsigned int)v40);
        ReservedForLocalUse::FreeSidsInSidArray((HLOCAL *)hMem, (void **)(unsigned int)v39);
      }
      if ( PackageInformationForCreateProcess < 0 )
      {
        if ( v12[1] )
          Common::GlobalHeap::Free((PVOID)v12[1]);
        if ( *v12 )
          Common::GlobalHeap::Free((PVOID)*v12);
        goto LABEL_50;
      }
    }
  }
  v24 = v64;
  if ( v64 )
  {
    Common::GlobalHeap::Free(0LL);
    v14 = v24;
  }
  Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, *v12);
  v25 = (void *)v12[1];
  if ( v25 )
  {
    Common::GlobalHeap::Free(0LL);
    v13 = v25;
  }
  v26 = v53;
  v27 = v44;
  *((_DWORD *)v53 + 1) = 300;
  if ( (v27 & 0x20) != 0 )
  {
    PackageInformationForCreateProcess = -2147009280;
    goto LABEL_50;
  }
  if ( (v27 & 0x800) != 0 )
  {
    PackageInformationForCreateProcess = -2147009265;
    goto LABEL_50;
  }
  if ( (v27 & 0x307) != 0 )
    goto LABEL_61;
  if ( (v27 & 0x98) != 0 )
  {
LABEL_62:
    PackageInformationForCreateProcess = -2147009190;
    goto LABEL_50;
  }
  *((_DWORD *)v26 + 1) = 400;
  PackageStatus = GetPackageStatus(v50[0]);
  PackageInformationForCreateProcess = PackageStatus;
  if ( PackageStatus )
  {
    if ( PackageStatus > 0 )
      PackageInformationForCreateProcess = (unsigned __int16)PackageStatus | 0x80070000;
    goto LABEL_50;
  }
  if ( (v43 & 0x307) != 0 )
  {
LABEL_61:
    PackageInformationForCreateProcess = -2147009284;
    goto LABEL_50;
  }
  if ( (v43 & 0x98) != 0 )
    goto LABEL_62;
  *((_DWORD *)v53 + 1) = 500;
  if ( !v55 )
    goto LABEL_31;
  v57 = 76;
  v34 = NtQueryInformationToken(TokenHandlea, TokenAppContainerSid, TokenInformation, 0x4Cu, &v57);
  if ( v34 < 0 || (v34 = RtlGetAppContainerSidType(TokenInformation[0], &AppContainerSidType), v34 < 0) )
  {
LABEL_66:
    PackageInformationForCreateProcess = v34 | 0x10000000;
    goto LABEL_50;
  }
  v35 = (void *)*v12;
  if ( AppContainerSidType != ChildAppContainerSidType )
  {
    if ( !RtlEqualSid(v35, TokenInformation[0]) )
    {
      PackageInformationForCreateProcess = -2147024809;
      goto LABEL_50;
    }
    goto LABEL_31;
  }
  if ( !RtlIsParentOfChildAppContainer(v35, TokenInformation[0]) )
  {
    PackageInformationForCreateProcess = -2147418113;
    goto LABEL_50;
  }
  *((_DWORD *)v12 + 4) = 0;
  v12[1] = 0LL;
  Common::GlobalHeap::Free(v13);
  v13 = 0LL;
  v36 = RtlLengthSid(TokenInformation[0]);
  v60 = 0LL;
  DestinationSidLength = v36;
  PackageInformationForCreateProcess = Common::GlobalHeap::Alloc(v36, &v60);
  *v12 = v60;
  if ( PackageInformationForCreateProcess >= 0 )
  {
    Common::GlobalHeap::Free(P);
    v37 = (void *)*v12;
    P = 0LL;
    Common::AutoPtr<_SID,&void Common::AutoPtrDeallocate<_SID>(_SID *)>::operator=(&P, v37);
    v34 = RtlCopySid(DestinationSidLength, (PSID)*v12, TokenInformation[0]);
    if ( v34 >= 0 )
    {
LABEL_31:
      v30 = v12;
      v23 = HIDWORD(v39) == 0;
      *(_BYTE *)v16 = BYTE4(v39);
      v31 = (ARI::CreateProcessExtensions *)TokenHandlea;
      if ( !v23 )
        v30 = 0LL;
      *((_QWORD *)v16 + 1) = v30;
      *((_QWORD *)v16 + 3) = v64;
      *((_QWORD *)v16 + 4) = *(_QWORD *)v50;
      *((_DWORD *)v53 + 1) = 600;
      PackageInformationForCreateProcess = ARI::CreateProcessExtensions::LoadContextForChildProcess(
                                             v31,
                                             (void *)v16,
                                             v29);
      if ( PackageInformationForCreateProcess >= 0 )
      {
        v32 = v62;
        v18 = 0LL;
        *v62 = (struct _APPX_PROCESS_CONTEXT *)v16;
        _InterlockedAdd(v16 + 14, 1u);
        if ( *((_QWORD *)*v32 + 1) )
        {
          P = 0LL;
          v13 = 0LL;
          v12 = 0LL;
        }
        v14 = 0LL;
        *(_QWORD *)v50 = 0LL;
        v49 = 0;
        v51 = 0;
        goto LABEL_37;
      }
      goto LABEL_50;
    }
    goto LABEL_66;
  }
LABEL_50:
  v5 = PackageInformationForCreateProcess;
LABEL_37:
  LocalFree(hMem);
  LocalFree(v48);
  Common::AutoPtrDeallocate<AppXMiniRepository>(v52);
  Common::GlobalHeap::Free(v14);
  Common::GlobalHeap::Free(v18);
  Common::GlobalHeap::Free(v13);
  Common::GlobalHeap::Free(P);
  Common::GlobalHeap::Free(v12);
LABEL_38:
  Common::CloseHandleHelper((Common *)v56, v10);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v49);
  return v5;
}

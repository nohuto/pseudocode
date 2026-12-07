/*
 * XREFs of SepDesktopAppxSubProcessToken
 * Callers:
 *     SeDuplicateTokenWithPredictedClaims
 *     SeSubProcessToken
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepSetSecurityAttributesToken
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     Feature_TrustedLaunchCiClaim__private_IsEnabledDeviceUsageNoInline
 *     KeLeaveCriticalRegion
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsReferenceEffectiveToken
 *     RtlQueryPackageClaims
 *     SepDesktopAppModifyTokenBreakaway
 *     SepVerifyDesktopAppPolicyOverrideCaller
 *     SepVerifyDesktopAppxImage
 *     ZwQueryLicenseValue
 */

__int64 __fastcall SepDesktopAppxSubProcessToken(
        PERESOURCE *TokenHandle,
        __int64 a2,
        void *a3,
        __int64 a4,
        char a5,
        _BYTE *a6,
        _BYTE *a7)
{
  NTSTATUS PackageClaims; // eax
  int v10; // ebx
  ULONG Flags; // eax
  void *v13; // rsi
  NTSTATUS v14; // eax
  char v15; // bl
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *v17; // rcx
  signed __int32 v18[8]; // [rsp+0h] [rbp-100h] BYREF
  PSIZE_T AppIdSize; // [rsp+20h] [rbp-E0h]
  PGUID DynamicId; // [rsp+28h] [rbp-D8h]
  PPS_PKG_CLAIM PkgClaim; // [rsp+30h] [rbp-D0h]
  PULONG64 AttributesPresent; // [rsp+38h] [rbp-C8h]
  bool v23[8]; // [rsp+40h] [rbp-C0h] BYREF
  _PS_PKG_CLAIM v24; // [rsp+48h] [rbp-B8h] BYREF
  ULONG Type; // [rsp+50h] [rbp-B0h] BYREF
  ULONG ResultDataSize; // [rsp+54h] [rbp-ACh] BYREF
  int Data; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v29; // [rsp+60h] [rbp-A0h] BYREF
  int *v30; // [rsp+68h] [rbp-98h]
  _PS_PKG_CLAIM v31; // [rsp+70h] [rbp-90h] BYREF
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+80h] [rbp-80h] BYREF
  const wchar_t *v34; // [rsp+88h] [rbp-78h]
  __int128 v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-60h]
  int v37; // [rsp+B0h] [rbp-50h] BYREF
  const wchar_t *v38; // [rsp+B8h] [rbp-48h]
  __int128 v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  const wchar_t *v42; // [rsp+E0h] [rbp-20h]
  __int128 v43; // [rsp+E8h] [rbp-18h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+100h] [rbp+0h]
  const wchar_t *v46; // [rsp+108h] [rbp+8h]
  __int128 v47; // [rsp+110h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+20h]

  v38 = L"WIN://SYSAPPID";
  AttributesPresent = 0LL;
  v40 = 0LL;
  v29 = a3;
  v42 = L"WIN://PKG";
  *a6 = 0;
  v44 = 0LL;
  v24 = 0LL;
  v46 = L"WIN://PKGHOSTID";
  v31 = 0LL;
  v48 = 0LL;
  v23[0] = 0;
  v34 = L"WIN://CIPOLICY";
  v36 = 0LL;
  PkgClaim = &v24;
  DynamicId = 0LL;
  AppIdSize = 0LL;
  v37 = 1966108;
  v39 = 0LL;
  v41 = 1310738;
  v43 = 0LL;
  v45 = 2097182;
  v47 = 0LL;
  v33 = 1966108;
  v35 = 0LL;
  Type = 0;
  ResultDataSize = 0;
  Data = 0;
  v28 = 0;
  *a7 = 0;
  PackageClaims = RtlQueryPackageClaims(TokenHandle, 0LL, 0LL, 0LL, AppIdSize, DynamicId, PkgClaim, AttributesPresent);
  v10 = PackageClaims;
  if ( PackageClaims < 0 )
  {
    if ( PackageClaims != STATUS_NOT_FOUND )
    {
      return (unsigned int)v10;
    }
    v10 = 0;
  }
  Flags = v24.Flags;
  if ( (v24.Flags & 4) == 0 )
  {
    if ( (v24.Flags & 0x10000) != 0 )
    {
      *a7 = 1;
      return (unsigned int)v10;
    }
    v13 = (void *)PsReferenceEffectiveToken((__int64)KeGetCurrentThread(), 0x74726853u, &v28, v23, (int *)&v29, 0LL);
    v14 = RtlQueryPackageClaims(v13, 0LL, 0LL, 0LL, 0LL, 0LL, &v31, 0LL);
    v10 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != STATUS_NOT_FOUND )
      {
LABEL_8:
        if ( v13 )
        {
          if ( v28 == 1 )
          {
            ObFastDereferenceObject(
              (signed __int64 *)&KeGetCurrentThread()->ApcState.Process[1].ActiveProcessors,
              (ULONG_PTR)v13,
              0x74726853u);
          }
          else
          {
            ObfDereferenceObjectWithTag(v13, 'trhS');
          }
        }
        return (unsigned int)v10;
      }
      v10 = 0;
    }
    if ( (v31.Flags & 0x10004) != 0 )
    {
      *a6 = 1;
    }
    goto LABEL_8;
  }
  if ( (a5 & 3) == 3 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a5 & 1) != 0 && (v24.Flags & 0x20) != 0 )
  {
    v10 = SepDesktopAppModifyTokenBreakaway((__int64)TokenHandle, (int *)&v24, 0);
    if ( v10 < 0 )
    {
      return (unsigned int)v10;
    }
    Flags = v24.Flags;
  }
  if ( (a5 & 6) != 0 || (Flags & 0x20) != 0 )
  {
    if ( (a5 & 2) != 0 && (Flags & 0x20) == 0 )
    {
      v10 = SepDesktopAppModifyTokenBreakaway((__int64)TokenHandle, (int *)&v24, 1);
      if ( v10 < 0 )
      {
        return (unsigned int)v10;
      }
    }
    if ( SepVerifyDesktopAppPolicyOverrideCaller(TokenHandle) )
    {
      goto LABEL_27;
    }
    Flags = v24.Flags;
  }
  v15 = 0;
  if ( LOBYTE(v24.Origin) == 3 && (Flags & 0x22000) == 0 )
  {
    v15 = 1;
    if ( ZwQueryLicenseValue(&stru_140E087D8, &Type, &Data, 4u, &ResultDataSize) >= 0
      && Type == 4
      && ResultDataSize == 4 )
    {
      v15 = Data != 1;
    }
  }
  v10 = SepVerifyDesktopAppxImage(a2, v29, (__int64)TokenHandle, v15, v23);
  if ( v10 >= 0 )
  {
    if ( !v23[0] )
    {
      DWORD2(v39) = 0;
      LOWORD(v39) = 3;
      DWORD2(v43) = 0;
      DWORD2(v47) = 0;
      v31.Flags = 3;
      LOWORD(v43) = 2;
      LOWORD(v47) = 2;
      v30 = &v37;
      CurrentThread = KeGetCurrentThread();
      v31.Origin = 3;
      v32 = 3;
      LODWORD(v29) = 1;
      --CurrentThread->KernelApcDisable;
      HIDWORD(v29) = 3;
      ExAcquireResourceExclusiveLite(TokenHandle[6], 1u);
      _InterlockedOr(v18, 0);
      v10 = AuthzBasepSetSecurityAttributesToken(TokenHandle[97], (int *)&v31, (__int64)&v29);
      if ( (unsigned int)Feature_TrustedLaunchCiClaim__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v10 >= 0 )
        {
          v17 = TokenHandle[97];
          v30 = &v33;
          LOWORD(v35) = 3;
          DWORD2(v35) = 0;
          HIDWORD(v29) = 1;
          v10 = AuthzBasepSetSecurityAttributesToken(v17, (int *)&v31, (__int64)&v29);
          if ( v10 == -1073741275 )
          {
            v10 = 0;
          }
        }
      }
      TokenHandle[7] = (PERESOURCE)_InterlockedIncrement64(&ExpLuid);
      _InterlockedOr(v18, 0);
      ExReleaseResourceLite(TokenHandle[6]);
      KeLeaveCriticalRegion();
      *a6 = 1;
      return (unsigned int)v10;
    }
LABEL_27:
    *a7 = 1;
  }
  return (unsigned int)v10;
}

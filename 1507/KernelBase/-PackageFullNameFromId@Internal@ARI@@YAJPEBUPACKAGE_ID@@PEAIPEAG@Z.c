/*
 * XREFs of ?PackageFullNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800B4B8C
 * Callers:
 *     ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x1800B2E50 (-PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z.c)
 *     PackageFullNameFromId @ 0x1800B3AC0 (PackageFullNameFromId.c)
 *     VerifyPackageId @ 0x1800B3B40 (VerifyPackageId.c)
 *     GetPackagePath @ 0x1800B40D0 (GetPackagePath.c)
 * Callees:
 *     ?IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x180038B94 (-IsPublisherIdValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 *     ?FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x180039FD0 (-FormatName@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x1800B1A5C (-Win32FromResult@@YAKJ@Z.c)
 *     ?FormatArchitecture@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z @ 0x1800B4820 (-FormatArchitecture@ReservedForLocalUse@@YA_NIIPEAIPEAG@Z.c)
 *     ?FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x1800B48B4 (-FormatResourceId@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     ?FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z @ 0x1800B496C (-FormatVersion@ReservedForLocalUse@@YA_NAEBUPACKAGE_VERSION@@IPEAIPEAG@Z.c)
 *     ?HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z @ 0x1800B4A74 (-HashThePublisher@ReservedForLocalUse@@YAJIPEBGIAEAIPEAG@Z.c)
 *     ?IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z @ 0x1800B4B50 (-IsPublisherValid@ReservedForLocalUse@@YA_NPEBGAEAI@Z.c)
 */

__int64 __fastcall ARI::Internal::PackageFullNameFromId(
        ARI::Internal *this,
        const struct PACKAGE_ID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  ReservedForLocalUse *v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rbx
  __int64 v10; // rbx
  ReservedForLocalUse *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  ReservedForLocalUse *v14; // rcx
  __int64 v15; // rbx
  unsigned int *v16; // r8
  __int64 v17; // rbx
  wchar_t *v18; // rcx
  __int64 v19; // rbx
  char v20; // al
  unsigned int v22; // r14d
  const void *v23; // rdx
  signed int v24; // eax
  unsigned int v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v26; // [rsp+34h] [rbp-CCh] BYREF
  ReservedForLocalUse *v27; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 Src[128]; // [rsp+40h] [rbp-C0h] BYREF

  if ( !this || !a2 || a2->reserved && !a3 )
    return 87LL;
  v7 = (ReservedForLocalUse *)*((_QWORD *)this + 2);
  v25 = 0;
  if ( !ReservedForLocalUse::FormatName(v7, (const unsigned __int16 *)a2, (unsigned __int16 *)&v25, (char *)Src) )
    return 87LL;
  v8 = v25;
  Src[v25] = 95;
  v9 = v8 + 1;
  if ( !ReservedForLocalUse::FormatVersion(
          (ARI::Internal *)((char *)this + 8),
          (const struct PACKAGE_VERSION *)(unsigned int)(127 - v9),
          &v25,
          &Src[v9]) )
    return 87LL;
  v10 = v25 + (unsigned int)v9;
  v11 = (ReservedForLocalUse *)*((unsigned int *)this + 1);
  Src[v10] = 95;
  v12 = (unsigned int)(v10 + 1);
  if ( !ReservedForLocalUse::FormatArchitecture(v11, 127 - v12, &v25, (char *)&Src[v12]) )
    return 87LL;
  v13 = v25 + (unsigned int)v12;
  v14 = (ReservedForLocalUse *)*((_QWORD *)this + 4);
  Src[v13] = 95;
  v15 = (unsigned int)(v13 + 1);
  if ( !ReservedForLocalUse::FormatResourceId(
          v14,
          (const unsigned __int16 *)(unsigned int)(127 - v15),
          &v25,
          (unsigned int *)&Src[v15],
          &v26)
    || (_BYTE)v26 && *((_DWORD *)this + 1) != 11 )
  {
    return 87LL;
  }
  v17 = v25 + (unsigned int)v15;
  v18 = (wchar_t *)*((_QWORD *)this + 5);
  Src[v17] = 95;
  v19 = (unsigned int)(v17 + 1);
  v25 = v19;
  v20 = v18
      ? ReservedForLocalUse::IsPublisherIdValid(v18, (const unsigned __int16 *)&v27, v16)
      : ReservedForLocalUse::IsPublisherValid(*((ReservedForLocalUse **)this + 3), (unsigned __int16 *)&v27, v16);
  if ( !v20 )
    return 87LL;
  v22 = v19 + 13;
  if ( a2->reserved < (unsigned int)(v19 + 14) )
  {
    a2->reserved = v19 + 14;
    return 122LL;
  }
  v23 = (const void *)*((_QWORD *)this + 5);
  if ( v23 )
  {
    memcpy_0(&Src[v19], v23, 2LL * (unsigned int)v27);
  }
  else
  {
    v24 = ReservedForLocalUse::HashThePublisher(
            (ReservedForLocalUse *)(unsigned int)v27,
            *((unsigned __int8 **)this + 3),
            (const unsigned __int16 *)0x7F,
            &v25,
            Src);
    if ( v24 < 0 )
      return Win32FromResult(v24);
    v22 = v25;
  }
  memcpy_0(a3, Src, 2LL * v22);
  *((_WORD *)a3 + v22) = 0;
  a2->reserved = v22 + 1;
  return 0LL;
}

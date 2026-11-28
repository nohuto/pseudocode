/*
 * XREFs of ?FormatPackageId@ReservedForLocalUse@@YAJPEBU_GUID@@_KPEAIPEAE@Z @ 0x1800B2AC8
 * Callers:
 *     ?PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z @ 0x1800B2DBC (-PackageFamilyNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z @ 0x1800B2E50 (-PackageFullNameFromProductId@Internal@ARI@@YAJPEBU_GUID@@_KPEAIPEAG@Z.c)
 *     PackageIdFromProductId @ 0x1800B3150 (PackageIdFromProductId.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 *     ?FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z @ 0x1800B2C34 (-FormatProductId@ReservedForLocalUse@@YA_NPEBU_GUID@@PEAIPEAG@Z.c)
 *     ?PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800B4D90 (-PackagePublisherIdFromPublisher@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 */

int __fastcall ReservedForLocalUse::FormatPackageId(
        struct _GUID *this,
        const struct _GUID *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int v7; // esi
  int result; // eax
  unsigned __int16 *v9; // r9
  __int64 v10; // r12
  __int64 Data1; // rcx
  unsigned int v12; // r14d
  __int64 v13; // rbx
  __int128 v14; // xmm0
  unsigned __int16 *v15; // rdi
  struct _GUID v16; // [rsp+20h] [rbp-B9h] BYREF
  unsigned __int16 v17[8]; // [rsp+30h] [rbp-A9h] BYREF
  __int128 v18; // [rsp+40h] [rbp-99h]
  __int128 v19; // [rsp+50h] [rbp-89h]
  __int128 v20; // [rsp+60h] [rbp-79h]
  __int128 v21; // [rsp+70h] [rbp-69h]
  unsigned int v22[8]; // [rsp+80h] [rbp-59h] BYREF
  unsigned int Src[20]; // [rsp+A0h] [rbp-39h] BYREF

  v16.Data1 = 37;
  v7 = 0;
  if ( !ReservedForLocalUse::FormatProductId(this, &v16, Src, a4) )
    return 87;
  RtlStringCchCopyW((char *)v17, 40LL, (char *)L"CN=");
  RtlStringCchCatW(v17, 40LL, (char *)Src);
  *(_DWORD *)&v16.Data2 = 14;
  result = ARI::Internal::PackagePublisherIdFromPublisher((ARI::Internal *)v17, &v16.Data2, v22, v9);
  if ( !result )
  {
    v10 = *(unsigned int *)&v16.Data2;
    Data1 = v16.Data1;
    v12 = 2 * (*(_DWORD *)&v16.Data2 + v16.Data1) + 128;
    if ( *a3 >= v12 )
    {
      *((_QWORD *)a4 + 1) = a2;
      *(_DWORD *)a4 = 0;
      v13 = Data1;
      *((_DWORD *)a4 + 1) = 11;
      *((_QWORD *)a4 + 2) = a4 + 24;
      memcpy_0(a4 + 24, Src, 2 * Data1);
      v14 = *(_OWORD *)v17;
      v15 = &a4[v13 + 24];
      *((_QWORD *)a4 + 3) = v15;
      *(_OWORD *)v15 = v14;
      *((_OWORD *)v15 + 1) = v18;
      *((_OWORD *)v15 + 2) = v19;
      *((_OWORD *)v15 + 3) = v20;
      *((_OWORD *)v15 + 4) = v21;
      *((_QWORD *)a4 + 4) = 0LL;
      *((_QWORD *)a4 + 5) = v15 + 40;
      memcpy_0(v15 + 40, v22, 2 * v10);
    }
    else
    {
      v7 = 122;
    }
    *a3 = v12;
    return v7;
  }
  return result;
}

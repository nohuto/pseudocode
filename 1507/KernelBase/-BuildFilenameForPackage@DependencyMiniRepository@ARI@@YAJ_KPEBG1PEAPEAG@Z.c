/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18003BA04
 * Callers:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18003BC78 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033124 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003842C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18003B2DC (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18003B764 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003B808 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

int __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        __int64 a2,
        ARI::Internal *a3,
        unsigned __int16 *a4)
{
  int result; // eax
  char *v9; // rsi
  unsigned int *v10; // rax
  unsigned __int16 *v11; // r9
  char *v12; // rbx
  signed int SystemMetadataPathForPackage; // eax
  unsigned int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rbp
  __int64 v17; // r14
  wchar_t *v18; // rcx
  char *v19; // rax
  unsigned __int64 v20; // rsi
  char *v21; // rax
  unsigned __int16 *v22; // rdi
  unsigned __int16 v23[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)v23 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v23, 0LL, a4);
  if ( result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v23 + 9;
    v10 = (unsigned int *)State::Allocate<unsigned short>((unsigned __int64)v9);
    v12 = (char *)v10;
    if ( v10 )
    {
      *(_DWORD *)v23 = (_DWORD)v9;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v23, v10, v11);
      v14 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v14 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
        goto LABEL_6;
      }
      v15 = (unsigned int)(*(_DWORD *)v23 - 1);
      v16 = v15;
      v17 = (__int64)&v9[-v15];
      v18 = (wchar_t *)&v12[2 * v15];
      if ( (unsigned __int64)v9 <= 0x104 )
        goto LABEL_5;
      if ( (unsigned int)v15 >= 4 && *(_QWORD *)L"\\\\?\\" == *(_QWORD *)v12 )
      {
        if ( (unsigned __int64)v9 > 0x8000 )
        {
LABEL_15:
          v14 = -2147024690;
          goto LABEL_6;
        }
LABEL_5:
        RtlStringCchPrintfW(v18, v17, L"\\%s.pckgdep", a2);
        v19 = v12;
        v12 = 0LL;
        v14 = 0;
        *(_QWORD *)a4 = v19;
LABEL_6:
        AutoPtrRtlHeapDeallocate<unsigned short>(v12);
        return v14;
      }
      v20 = (unsigned __int64)(v9 + 4);
      if ( v20 > 0x8000 )
        goto LABEL_15;
      v21 = (char *)State::Allocate<unsigned short>(v20);
      v22 = (unsigned __int16 *)v21;
      if ( v21 )
      {
        RtlStringCchCopyW(v21, v20, (char *)L"\\\\?\\");
        RtlStringCchCatW(v22, v20, v12);
        if ( v12 != (char *)v22 )
        {
          AutoPtrRtlHeapDeallocate<unsigned short>(v12);
          v12 = (char *)v22;
        }
        v18 = (wchar_t *)&v12[2 * v16 + 8];
        goto LABEL_5;
      }
    }
    v14 = -2147024882;
    goto LABEL_6;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}

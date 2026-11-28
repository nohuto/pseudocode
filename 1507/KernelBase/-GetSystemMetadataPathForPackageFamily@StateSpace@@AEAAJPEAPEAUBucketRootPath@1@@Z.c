/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18003A32C
 * Callers:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18003B044 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18003B764 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003E9A8 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 */

__int64 __fastcall StateSpace::GetSystemMetadataPathForPackageFamily(
        StateSpace *this,
        struct StateSpace::BucketRootPath **a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // edi
  struct StateSpace::BucketRootPath *v5; // r14
  unsigned int *v6; // rbx
  ARI::Internal *v9; // rcx
  unsigned int SystemMetadataPathForPackageFamily; // eax
  unsigned int *v11; // rax
  unsigned __int16 *v12; // r9
  unsigned int *v13; // rbp
  unsigned int v15; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v5 = (StateSpace *)((char *)this + 136);
  v6 = 0LL;
  if ( *((_QWORD *)this + 17) )
    goto LABEL_6;
  v9 = (ARI::Internal *)*((_QWORD *)this + 3);
  v15 = 0;
  SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                         v9,
                                         (const unsigned __int16 *)&v15,
                                         0LL,
                                         a4);
  v4 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily == 122 )
  {
    v11 = (unsigned int *)State::Allocate<unsigned short>(v15);
    v13 = v11;
    if ( !v11 )
      return 14;
    v6 = v11;
    v4 = ARI::Internal::GetSystemMetadataPathForPackageFamily(
           *((ARI::Internal **)this + 3),
           (const unsigned __int16 *)&v15,
           v11,
           v12);
    if ( v4 )
      goto LABEL_7;
    v6 = 0LL;
    *((_DWORD *)this + 36) = v15;
    *(_QWORD *)v5 = v13;
LABEL_6:
    *a2 = v5;
LABEL_7:
    if ( v6 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    return v4;
  }
  if ( !SystemMetadataPathForPackageFamily )
    return (unsigned int)-2147418113;
  return v4;
}

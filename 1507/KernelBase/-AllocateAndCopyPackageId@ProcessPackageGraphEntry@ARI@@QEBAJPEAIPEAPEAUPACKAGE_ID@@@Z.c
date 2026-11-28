/*
 * XREFs of ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18003BF38
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18003EBE0 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18003CB38 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18003D154 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z @ 0x18003D184 (--$AutoPtrRtlHeapDeallocate@G@@YAXPEAG@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2,
        struct PACKAGE_ID **a3)
{
  __int64 v3; // rdi
  unsigned int v6; // esi
  __int64 v7; // rax
  struct PACKAGE_ID *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  struct PACKAGE_ID *v11; // rax
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int8 *v14; // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 5);
  v6 = *(unsigned __int16 *)(v3 + 20)
     + *(unsigned __int16 *)(v3 + 22)
     + *(unsigned __int16 *)(v3 + 28)
     + *(_DWORD *)(v3 + 24)
     + 48;
  v7 = ARI::Allocate<unsigned char>(v6);
  v8 = (struct PACKAGE_ID *)v7;
  if ( v7 )
  {
    v14 = (unsigned __int8 *)(v7 + 48);
    v13 = v6 - 48;
    v9 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
           (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v3,
           (struct PACKAGE_ID *)v7,
           &v13,
           &v14);
    v10 = v9;
    if ( v9 < 0 )
    {
      if ( v9 != -2147024774 )
        goto LABEL_5;
    }
    else
    {
      v11 = v8;
      v8 = 0LL;
      v10 = 0;
      *a3 = v11;
    }
    *a2 = v6;
  }
  else
  {
    v10 = -2147024882;
  }
LABEL_5:
  AutoPtrRtlHeapDeallocate<unsigned short>(v8);
  return v10;
}

/*
 * XREFs of ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Create_CBitBucketViewCB(
        struct CBitBucket *a1,
        struct IRecycleBinManager *a2,
        struct IShellFolderViewCB **a3)
{
  CBitBucketViewCB *v6; // rax

  v6 = (CBitBucketViewCB *)operator new(0x70uLL);
  if ( v6 )
  {
    v6 = CBitBucketViewCB::CBitBucketViewCB(v6, a1, a2);
  }
  *a3 = (struct IShellFolderViewCB *)v6;
  return v6 == 0LL ? 0x8007000E : 0;
}

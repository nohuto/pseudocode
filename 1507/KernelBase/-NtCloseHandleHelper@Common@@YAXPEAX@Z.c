/*
 * XREFs of ?NtCloseHandleHelper@Common@@YAXPEAX@Z @ 0x180069984
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18003BDC0 (OpenPackageInfoByFullNameForUser.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x18003E2A0 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::NtCloseHandleHelper(Common *this, void *a2)
{
  if ( (unsigned __int64)this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    NtClose(this);
}

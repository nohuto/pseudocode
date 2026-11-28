/*
 * XREFs of ?IsBackstackTimestampForApp@BackstackHelpers@@YA_NPEAUIImmersiveApplication@@PEBU_FILETIME@@@Z @ 0x180055F90
 * Callers:
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x18016AE80 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180056740 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 */

bool __fastcall BackstackHelpers::IsBackstackTimestampForApp(
        BackstackHelpers *this,
        const FILETIME *a2,
        struct _FILETIME *a3)
{
  FILETIME FileTime1; // [rsp+40h] [rbp+18h] BYREF

  FileTime1 = 0LL;
  BackstackHelpers::GetBackstackTimestampForApp(this, (struct IImmersiveApplication *)&FileTime1, a3);
  return CompareFileTime(&FileTime1, a2) == 0;
}

/*
 * XREFs of sub_18002C168 @ 0x18002C168
 * Callers:
 *     ?AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002CC80 (-AppxIntegrityCheck@AppIntegrityExtensions@@SAJPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x18003F624 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800B8310 (-ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     sub_1800B8220 @ 0x1800B8220 (sub_1800B8220.c)
 */

void __fastcall sub_18002C168(_QWORD *a1)
{
  PVOID *v1; // rdi
  __int64 v2; // rbx

  if ( *a1 )
  {
    v1 = (PVOID *)((__int64 (*)(void))sub_1800B8220)();
    if ( v1 )
    {
      do
      {
        if ( *v1 )
          Common::GlobalHeap::Free(*v1);
        v2 = sub_1800B8220(v1 + 1);
        Common::GlobalHeap::Free(v1);
        v1 = (PVOID *)v2;
      }
      while ( v2 );
    }
  }
}

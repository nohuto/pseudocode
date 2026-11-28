/*
 * XREFs of ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180397C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@Microsoft@@UEAA@XZ @ 0x180397BF4 (--1-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VNavPanePinnedFolderOptionBase@@@WRL@M.c)
 */

void *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,NavPanePinnedFolderOptionBase>();
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x38);
  return a1;
}

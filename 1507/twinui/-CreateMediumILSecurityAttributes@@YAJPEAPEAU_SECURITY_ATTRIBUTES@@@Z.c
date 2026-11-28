/*
 * XREFs of ?CreateMediumILSecurityAttributes@@YAJPEAPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1805698A0
 * Callers:
 *     ?_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z @ 0x180569F78 (-_GetPackageKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@QEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z @ 0x18056A10C (-_GetRootKey@CAppSyncRepository@@AEAAJW4APP_SYNC_LIST_TYPE@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1801E3F38 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall CreateMediumILSecurityAttributes(struct _SECURITY_ATTRIBUTES **a1)
{
  void *v2; // rcx
  int Error; // esi
  struct _SECURITY_ATTRIBUTES *v4; // rdi
  char *v5; // rbx
  void *v6; // rcx
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  void *Src; // [rsp+48h] [rbp+10h] BYREF
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  *a1 = 0LL;
  Src = 0LL;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"S:(ML;CIOI;NXNWNR;;;ME)", 1u, &Src, (PULONG)&Size)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = CTLocalAllocPolicy::Alloc(v2, 64, (unsigned int)Size + 24LL, &v10);
    if ( Error >= 0 )
    {
      v4 = (struct _SECURITY_ATTRIBUTES *)v10;
      v5 = (char *)v10 + 24;
      memcpy_0((char *)v10 + 24, Src, (unsigned int)Size);
      v4->nLength = 24;
      v4->bInheritHandle = 0;
      v4->lpSecurityDescriptor = v5;
      *a1 = v4;
    }
  }
  v6 = Src;
  Src = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v6);
  return (unsigned int)Error;
}

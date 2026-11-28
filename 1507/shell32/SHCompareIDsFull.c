/*
 * XREFs of SHCompareIDsFull @ 0x18024AA00
 * Callers:
 *     ?DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z @ 0x180354F54 (-DSA_CompareHandlerInfo@@YAHPEBUHANDLERINFO@@0_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHCompareIDs @ 0x1800C90D0 (SHCompareIDs.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCompareIDsFull(__int64 a1, unsigned __int16 *a2, unsigned __int16 *a3, _DWORD *a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  v8 = STORAGE_SHGetDesktopFolderWorker(&v10);
  if ( v8 >= 0 )
    v8 = SHCompareIDs(v10, a1, a2, a3, a4);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v10);
  return (unsigned int)v8;
}

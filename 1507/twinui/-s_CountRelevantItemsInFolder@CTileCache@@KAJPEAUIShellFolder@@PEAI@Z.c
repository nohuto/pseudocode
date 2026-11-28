/*
 * XREFs of ?s_CountRelevantItemsInFolder@CTileCache@@KAJPEAUIShellFolder@@PEAI@Z @ 0x18012E5D4
 * Callers:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::s_CountRelevantItemsInFolder(struct IShellFolder *a1, unsigned int *a2)
{
  unsigned int v3; // esi
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  v5 = ((__int64 (__fastcall *)(struct IShellFolder *, _QWORD, __int64, __int64 *))a1->lpVtbl->EnumObjects)(
         a1,
         0LL,
         64LL,
         &v8);
  if ( v5 >= 0 )
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPITEMIDLIST *))(*(_QWORD *)v8 + 24LL))(v8, 1LL, &pidl);
      v5 = v6;
      if ( v6 )
        break;
      ++v3;
      ILFree(pidl);
    }
    if ( v6 >= 0 )
    {
      *a2 = v3;
      v5 = 0;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
  return (unsigned int)v5;
}

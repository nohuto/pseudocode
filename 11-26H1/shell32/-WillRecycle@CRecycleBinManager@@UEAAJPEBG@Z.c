/*
 * XREFs of ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x180052DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180053994 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::WillRecycle(CRecycleBinManager *this, const unsigned __int16 *a2)
{
  int v4; // edi
  struct IRecycleBin *v5; // rbx
  struct IRecycleBin *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v7 = 0LL;
    v4 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v4 = (*(__int64 (__fastcall **)(struct IRecycleBin *, const unsigned __int16 *))(*(_QWORD *)v7 + 128LL))(v7, a2);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v4;
}

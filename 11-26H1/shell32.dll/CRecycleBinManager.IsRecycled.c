/*
 * XREFs of ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRecycleBinManager::IsRecycled(CRecycleBinManager *this, WCHAR *a2, int *a3)
{
  int v5; // edi
  struct IRecycleBin *v6; // rbx
  struct IRecycleBin *v8; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
  {
    *a3 = 0;
  }
  v8 = 0LL;
  v5 = CRecycleBinManager::_DiscoverRecycleBin(this, a2, &v8);
  if ( v5 >= 0 )
  {
    v6 = v8;
    v5 = (*(__int64 (__fastcall **)(struct IRecycleBin *, WCHAR *, int *))(*(_QWORD *)v8 + 112LL))(v8, a2, a3);
    (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}

/*
 * XREFs of ?QueryGetData@CIDLDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1801D4B60
 * Callers:
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18059FA30 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIDLDataObj::QueryGetData(CIDLDataObj *this, struct tagFORMATETC *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // r10d
  __int64 v4; // r9
  __int64 v6; // rcx

  v2 = 0;
  v3 = 1;
  while ( v2 < 0x24 )
  {
    v4 = 32LL * (int)v2;
    if ( *(_WORD *)((char *)this + v4 + 72) == a2->cfFormat
      && (*(_DWORD *)((_BYTE *)this + v4 + 96) & a2->tymed) != 0
      && *(_DWORD *)((char *)this + v4 + 88) == a2->dwAspect )
    {
      return 0LL;
    }
    ++v2;
  }
  v6 = *((_QWORD *)this + 5);
  if ( v6 )
    return (*(unsigned int (__fastcall **)(__int64, struct tagFORMATETC *))(*(_QWORD *)v6 + 40LL))(v6, a2);
  return v3;
}

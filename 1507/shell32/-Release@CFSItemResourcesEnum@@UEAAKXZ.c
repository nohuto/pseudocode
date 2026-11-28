/*
 * XREFs of ?Release@CFSItemResourcesEnum@@UEAAKXZ @ 0x1804142D0
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x180412AC0 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CFSItemResourcesEnum::Release(CFSItemResourcesEnum *this)
{
  bool v1; // zf
  unsigned int v3; // edi
  struct _DSA *v4; // rcx

  v1 = (*((_DWORD *)this + 2))-- == 1;
  v3 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    *(_QWORD *)this = &CFSItemResourcesEnum::`vftable';
    v4 = (struct _DSA *)*((_QWORD *)this + 2);
    if ( v4 )
    {
      DSA_Destroy(v4);
      *((_QWORD *)this + 2) = 0LL;
    }
    CZeroInitNew::operator delete(this);
  }
  return v3;
}

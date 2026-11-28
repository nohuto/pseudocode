/*
 * XREFs of ?QueryGetData@CNetFolderDataObj@@UEAAJPEAUtagFORMATETC@@@Z @ 0x1804A1250
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x1804A15E8 (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18059FA30 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 */

__int64 __fastcall CNetFolderDataObj::QueryGetData(CNetFolderDataObj *this, struct tagFORMATETC *a2)
{
  struct tagFORMATETC *v2; // rbx
  CNetFolderDataObj *v3; // rdi
  __int64 result; // rax

  v2 = a2;
  v3 = this;
  if ( (a2->tymed & 1) != 0 && a2->cfFormat == 15 )
  {
    result = CNetFolderDataObj::_IsFileSystemDataObject(this);
    if ( (int)result < 0 )
      return result;
    a2 = v2;
    this = v3;
  }
  return CFSIDLData::QueryGetData(this, a2);
}

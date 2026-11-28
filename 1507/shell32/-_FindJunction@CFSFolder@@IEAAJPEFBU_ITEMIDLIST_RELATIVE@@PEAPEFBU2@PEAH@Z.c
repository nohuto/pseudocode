/*
 * XREFs of ?_FindJunction@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x1803FDB6C
 * Callers:
 *     ?_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z @ 0x1803FDC88 (-_FindJunctionNext@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEFBU2@PEAH@Z.c)
 * Callees:
 *     SHILCloneFirst @ 0x1800AD25C (SHILCloneFirst.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1803F31C0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180404EB8 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18043A36C (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     ??1CFileSysItemString@@UEAA@XZ @ 0x18043A5F8 (--1CFileSysItemString@@UEAA@XZ.c)
 */

__int64 __fastcall CFSFolder::_FindJunction(
        CFSFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _ITEMIDLIST_RELATIVE **a3,
        int *a4)
{
  int v4; // edi
  const struct IDFOLDER *v9; // rax
  char v10; // al
  LPVOID pv; // [rsp+20h] [rbp-4E8h] BYREF
  _BYTE v13[1184]; // [rsp+30h] [rbp-4D8h] BYREF

  *a4 = 1;
  v4 = 0;
  *a3 = 0LL;
  while ( !*a3 && a2 && *(_WORD *)a2 )
  {
    v9 = CFSFolder::_IsValidID(this, a2);
    if ( v9 )
    {
      v10 = *((_BYTE *)v9 + 2);
      if ( v10 >= 0 )
      {
        if ( (((v10 & 0x37) - 50) & 0xFB) == 0 )
        {
          v4 = SHILCloneFirst((const ITEMIDLIST *)a2, (LPITEMIDLIST *)&pv);
          if ( v4 >= 0 )
          {
            CFileSysItemString::CFileSysItemString(
              (CFileSysItemString *)v13,
              this,
              (const struct _ITEMIDLIST_RELATIVE *)pv,
              0LL);
            if ( (CFileSysItemString::ClassFlags((CFileSysItemString *)v13) & 0x500000) != 0 )
              *a3 = a2;
            CoTaskMemFree(pv);
            CFileSysItemString::~CFileSysItemString((CFileSysItemString *)v13);
          }
        }
      }
      else
      {
        *a3 = a2;
      }
    }
    a2 = (const struct _ITEMIDLIST_RELATIVE *)((char *)a2 + *(unsigned __int16 *)a2);
    if ( v4 < 0 )
      return (unsigned int)v4;
  }
  if ( !*a3 )
    *a4 = 0;
  return (unsigned int)v4;
}

/*
 * XREFs of ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x18043A7EC
 * Callers:
 *     ?GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1803F5B20 (-GetIconOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FC320 (-_CreateDefExtIcon@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 * Callees:
 *     ?_SetFileClassInt@@YAXPEBGHH@Z @ 0x1800AFF44 (-_SetFileClassInt@@YAXPEBGHH@Z.c)
 *     ?ClassFlags@CFileSysItemString@@UEAAKXZ @ 0x1803F31C0 (-ClassFlags@CFileSysItemString@@UEAAKXZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x18043A7C0 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z @ 0x18043CD50 (-_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CFileSysItemString::ClassIconFlags(
        CFileSysItemString *this,
        unsigned __int8 a2,
        int *a3,
        unsigned int *a4)
{
  int v8; // ebx
  int v9; // ebp
  int v10; // r14d
  const unsigned __int16 *v11; // rax

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = CFileSysItemString::ClassFlags(this);
  v9 = CFileExtension::_EnsureIconIndex(
         this,
         (a2 >> 5) & 1,
         (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0,
         a3);
  v10 = CFileSysItemString::ClassFlags(this);
  if ( v8 != v10 && !*((_WORD *)this + 12) )
  {
    v11 = CFileSysItemString::Class(this);
    _SetFileClassInt(v11, 0, v10);
  }
  if ( v9 >= 0 && a4 )
    *a4 = v10;
  return (unsigned int)v9;
}

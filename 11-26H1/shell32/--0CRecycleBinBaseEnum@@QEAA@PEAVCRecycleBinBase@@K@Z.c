/*
 * XREFs of ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z @ 0x1800282B4
 * Callers:
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z @ 0x180026660 (-PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x1800282F0 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 *     ?Compact@CRecycleBinBase@@UEAAJXZ @ 0x180028A00 (-Compact@CRecycleBinBase@@UEAAJXZ.c)
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ @ 0x1800291CC (-_ShouldCompact@CRecycleBinBase@@IEAA_NXZ.c)
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z @ 0x18002A840 (-_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z.c)
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z @ 0x1804AAA10 (-EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z.c)
 * Callees:
 *     <none>
 */

CRecycleBinBaseEnum *__fastcall CRecycleBinBaseEnum::CRecycleBinBaseEnum(
        CRecycleBinBaseEnum *this,
        struct CRecycleBinBase *a2,
        int a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CRecycleBinBaseEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  *((_QWORD *)this + 4) = -1LL;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 35);
  return this;
}

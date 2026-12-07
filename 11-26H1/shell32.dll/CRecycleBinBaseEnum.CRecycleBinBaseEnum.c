/*
 * XREFs of ??0CRecycleBinBaseEnum@@QEAA@PEAVCRecycleBinBase@@K@Z
 * Callers:
 *     ?_CountItemsAndSpace@CRecycleBinBase@@IEAAJPEA_K0@Z
 *     ?_ShouldCompact@CRecycleBinBase@@IEAA_NXZ
 *     ?Compact@CRecycleBinBase@@UEAAJXZ
 *     ?EnumItems@CRecycleBinBase@@UEAAJKPEAPEAUIEnumRecycleItems@@@Z
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ
 *     ?PurgeAll@CRecycleBinBase@@UEAAJPEAUIFileOperation@@@Z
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

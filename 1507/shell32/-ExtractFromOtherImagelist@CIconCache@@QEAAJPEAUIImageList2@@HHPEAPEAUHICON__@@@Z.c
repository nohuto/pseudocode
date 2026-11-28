/*
 * XREFs of ?ExtractFromOtherImagelist@CIconCache@@QEAAJPEAUIImageList2@@HHPEAPEAUHICON__@@@Z @ 0x18003FA74
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18003FB98 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CIconCache::ExtractFromOtherImagelist(
        CIconCache *this,
        struct IImageList2 *a2,
        unsigned int a3,
        __int64 a4,
        HICON *a5)
{
  __int64 result; // rax

  result = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, __int64))a2->lpVtbl->ForceImagePresent)(a2, a3, 1LL);
  if ( (int)result >= 0 )
    return ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, _QWORD, HICON *))a2->lpVtbl->GetIcon)(a2, a3, 0LL, a5);
  return result;
}

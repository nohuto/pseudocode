/*
 * XREFs of ?GetCachedView@CPickerController@@UEAAJPEAUIShellItem@@PEAPEAUIShellView@@@Z @ 0x1802AE7C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1ThreadSafeData@BadgeWindowController@@QEAA@XZ @ 0x1801D87F0 (--1ThreadSafeData@BadgeWindowController@@QEAA@XZ.c)
 *     ??$FindEx@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@?$CTSimpleFixedArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEBAJAEBV?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@AEBUSHELL_VIEW_CACHE_ENTRY@CPickerController@@PEA_K_K@Z @ 0x1802AD800 (--$FindEx@V-$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@-$C.c)
 *     ??0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z @ 0x1802ADB24 (--0SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@PEAUIShellItem@@PEAUIShellView@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::GetCachedView(
        CPickerController *this,
        struct IShellItem *a2,
        struct IShellView **a3)
{
  _QWORD *v4; // rsi
  CPickerController::SHELL_VIEW_CACHE_ENTRY *v5; // rax
  __int64 v6; // rdx
  int v7; // ebx
  unsigned __int64 v8; // rbx
  _BYTE v10[40]; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v4 = (_QWORD *)((char *)this + 856);
  v5 = CPickerController::SHELL_VIEW_CACHE_ENTRY::SHELL_VIEW_CACHE_ENTRY(
         (CPickerController::SHELL_VIEW_CACHE_ENTRY *)v10,
         a2,
         0LL);
  v7 = CTSimpleFixedArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::FindEx<CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
         v4,
         v6,
         v5,
         &v11);
  BadgeWindowController::ThreadSafeData::~ThreadSafeData((BadgeWindowController::ThreadSafeData *)v10);
  if ( v7 >= 0 )
  {
    v8 = *v4 + 24 * v11;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(v8 + 8));
    *a3 = *(struct IShellView **)(v8 + 8);
    return 0;
  }
  return (unsigned int)v7;
}

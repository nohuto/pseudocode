/*
 * XREFs of ?_PurgeIcons@CIconCache@@AEAAHHH@Z @ 0x180244F50
 * Callers:
 *     ?AgeAndPrune@CIconCache@@QEAAHXZ @ 0x18003F93C (-AgeAndPrune@CIconCache@@QEAAHXZ.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180041B60 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     ?Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z @ 0x180041DD8 (-Destruct@RECOVERY_ENTRY@@QEAAXPEAPEAU_HashTable@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     PurgeSystemIcon @ 0x18014EE34 (PurgeSystemIcon.c)
 *     ResetFileClassIcon @ 0x1804082E0 (ResetFileClassIcon.c)
 */

__int64 __fastcall CIconCache::_PurgeIcons(CIconCache *this, int a2, int a3)
{
  int v5; // ebx
  unsigned int v6; // ebp
  unsigned int v7; // esi
  _DWORD *v8; // rax
  signed int v9; // eax
  RECOVERY_ENTRY *ItemPtr; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  RECOVERY_ENTRY *v14; // r12
  __int64 v15; // r14
  __int64 v16; // rax
  int v17; // eax
  _DWORD *v18; // rax
  int StockImageIndex; // [rsp+60h] [rbp+8h]

  v5 = a2;
  StockImageIndex = Shell_GetStockImageIndex(SIID_DEVICECELLPHONE|SIID_PRINTER);
  v6 = 0;
  v7 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
  while ( 1 )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 5);
    ++v7;
    v9 = v8 ? *v8 : 0;
    if ( (int)v7 >= v9 || (int)v6 >= a3 )
      return v6;
    ItemPtr = (RECOVERY_ENTRY *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v7);
    v14 = ItemPtr;
    if ( (!*((_WORD *)ItemPtr + 1) || v5) && (*(_BYTE *)ItemPtr & 3) != 0 )
    {
      v15 = 0LL;
      while ( 1 )
      {
        v16 = Global_WindowsStorage_Untyped_rgshil(v12, v11, v13);
        v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(v15 + v16) + 304LL))(
                *(_QWORD *)(v15 + v16),
                v7,
                v7,
                8LL);
        if ( v17 >= 0 && (__int16)v17 > 0 )
          break;
        v15 += 8LL;
        if ( v15 >= 40 )
        {
          if ( StockImageIndex != v7 )
          {
            ResetFileClassIcon(v7);
            PurgeSystemIcon(v7);
            RECOVERY_ENTRY::Destruct(v14, *((struct _HashTable ***)this + 7));
            v18 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v7);
            ++v6;
            *(_WORD *)v18 = 0;
            v18[4] = *((_DWORD *)this + 12);
            *((_DWORD *)this + 12) = v7;
          }
          break;
        }
      }
      v5 = a2;
    }
  }
}

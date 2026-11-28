/*
 * XREFs of ?RemoveItem@CTileLayout@@UEAAJI@Z @ 0x180596C90
 * Callers:
 *     <none>
 * Callees:
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?DeleteItem@?$CSimpleHashTable@I_KV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802BF0E0 (-DeleteItem@-$CSimpleHashTable@I_KV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultRes.c)
 *     ??_GCTileLayoutGroup@@QEAAPEAXI@Z @ 0x180593760 (--_GCTileLayoutGroup@@QEAAPEAXI@Z.c)
 *     ?_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTileLayoutData@@@Z @ 0x1805974E4 (-_GetItemObjects@CTileLayout@@AEBAJIPEAPEAVCTileLayoutItem@@PEAPEAVCTileLayoutGroup@@PEAPEBVCTil.c)
 *     ?_RemoveGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z @ 0x1805979A0 (-_RemoveGroup@CTileLayout@@AEAAJPEAVCTileLayoutGroup@@@Z.c)
 *     ?RemoveItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z @ 0x18059BEA4 (-RemoveItem@CTileLayoutGroup@@QEAAJPEAVCTileLayoutItem@@@Z.c)
 */

__int64 __fastcall CTileLayout::RemoveItem(CTileLayout *this, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  int ItemObjects; // ebx
  CTileLayoutGroup *v9; // rdi
  LPVOID pv; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  struct CTileLayoutItem *v13; // [rsp+70h] [rbp+18h] BYREF
  CTileLayoutGroup *v14; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  v2 = *((_QWORD *)this + 65);
  v4 = 0;
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, a2, &pv);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v6, &Grid_Layout_RemoveItem_Start, (const wchar_t *)pv);
  ItemObjects = CTileLayout::_GetItemObjects(this, a2, &v13, &v14, 0LL);
  if ( ItemObjects >= 0 )
  {
    v9 = v14;
    ItemObjects = CTileLayoutGroup::RemoveItem(v14, v13);
    if ( ItemObjects >= 0 )
    {
      ItemObjects = CSimpleHashTable<unsigned int,unsigned __int64,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::DeleteItem(
                      (__int64)this + 40,
                      (__int64)&v12);
      operator delete(v13);
      if ( ItemObjects >= 0 )
      {
        *((_BYTE *)this + 28) = 1;
        LOBYTE(v4) = *((_DWORD *)v9 + 29) != -1;
        if ( *((_QWORD *)v9 + 2) == v4 )
        {
          ItemObjects = CTileLayout::_RemoveGroup(this, v9);
          CTileLayoutGroup::`scalar deleting destructor'(v9);
        }
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(v7, &Grid_Layout_RemoveItem_Stop, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)ItemObjects;
}

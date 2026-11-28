/*
 * XREFs of ?OnGetCountDone@CTileItemDataSource@@QEAAJIW4tagCOUNT_TYPE@@J@Z @ 0x180125BF4
 * Callers:
 *     ?_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z @ 0x180126978 (-_OnCollectionEvent@CItemCollectionEventDispatcher@@AEAAJ_J@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?OnItemCountAvailable@CViewFilter@@UEAAJ_K@Z @ 0x180123FD0 (-OnItemCountAvailable@CViewFilter@@UEAAJ_K@Z.c)
 *     ?_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x180125A0C (-_HandleCollectionChanged@CTileItemDataSource@@AEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z @ 0x180125FB0 (-GetCountFromItemCollection@CTileCollection@@UEBAJIW4tagCOUNT_TYPE@@PEA_K@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::OnGetCountDone(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v4; // ebx
  unsigned int v5; // ebp
  __int64 (__fastcall *v7)(_QWORD, _QWORD, __int64, unsigned __int64 *); // rsi
  int v8; // eax
  bool v9; // zf
  CViewFilter *v10; // rsi
  unsigned __int64 v11; // rbx
  __int64 (__fastcall *v12)(CViewFilter *); // rdi
  unsigned __int64 v15[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  v5 = a2;
  if ( a4 >= 0 && (_DWORD)a3 == 1 )
  {
    v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64 *))(**(_QWORD **)(a1 + 40) + 104LL);
    v8 = (char *)v7 == (char *)CTileCollection::GetCountFromItemCollection
       ? CTileCollection::GetCountFromItemCollection(*(_QWORD *)(a1 + 40), a2, a3, v15)
       : v7(*(_QWORD *)(a1 + 40), (unsigned int)a2, 1LL, v15);
    v4 = v8;
    if ( v8 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 84) )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
          Template_q(Microsoft_Windows_Immersive_ShellHandle, &Grid_Model_Item_Enumeration_Stop, v15[0]);
        v9 = v15[0] == 0;
        *(_BYTE *)(a1 + 84) = 1;
        if ( v9 || *(_DWORD *)(a1 + 88) != 1 )
          v4 = CTileItemDataSource::_HandleCollectionChanged(a1, v5);
      }
      if ( v4 >= 0 )
      {
        v10 = *(CViewFilter **)(a1 + 48);
        if ( v10 )
        {
          v11 = v15[0];
          if ( *(_DWORD *)(a1 + 92) != -1 )
            v11 = *(unsigned int *)(a1 + 92);
          v12 = *(__int64 (__fastcall **)(CViewFilter *))(*(_QWORD *)v10 + 48LL);
          if ( v12 == CViewFilter::OnItemCountAvailable )
            return (unsigned int)CViewFilter::OnItemCountAvailable(v10);
          else
            return ((unsigned int (__fastcall *)(CViewFilter *, unsigned __int64))v12)(v10, v11);
        }
      }
    }
  }
  return (unsigned int)v4;
}

/*
 * XREFs of ?ScaleTilesWithoutAnimation@CTileView@@UEAAXPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802D1910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBQEAVElement@DirectUI@@PEAPEAV23@@Z @ 0x1802D35D0 (-_AddUpdateItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?_IsInEditModeWithFlags@CTileView@@AEBA_NW4EDIT_MODE_FLAGS@@@Z @ 0x1802D6080 (-_IsInEditModeWithFlags@CTileView@@AEBA_NW4EDIT_MODE_FLAGS@@@Z.c)
 *     ?ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXPEAV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@_N@Z @ 0x1802DED40 (-ScaleTilesWithoutAnimation@CGridCustomScaling@@QEAAXPEAV-$CSimpleHashTable@IPEAVElement@DirectU.c)
 */

HLOCAL __fastcall CTileView::ScaleTilesWithoutAnimation(__int64 a1, int *a2)
{
  HLOCAL result; // rax
  _DWORD *v5; // rdx
  _DWORD *v6; // rbx
  __int64 v7; // r12
  int v8; // ecx
  unsigned int v9; // edi
  _QWORD *v10; // r14
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 *v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rbx
  _QWORD *v16; // rax
  _DWORD *v17; // rax
  __int64 v18; // rcx
  int v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch]
  int v21; // [rsp+38h] [rbp-18h]
  _DWORD *v22; // [rsp+40h] [rbp-10h]
  char v23; // [rsp+90h] [rbp+40h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+50h] BYREF

  result = (HLOCAL)CTileView::_IsInEditModeWithFlags(a1 - 120);
  if ( (_BYTE)result )
  {
    v19 = 0;
    v6 = 0LL;
    v21 = 0;
    v7 = 0LL;
    v8 = *v5;
    v22 = 0LL;
    v9 = 31;
    v20 = 31;
    if ( (v8 & 0xFFFFFFF) != 0 )
    {
      v10 = v5 + 2;
      do
      {
        if ( (v8 & 0x10000000) != 0 )
          v11 = (_QWORD *)*v10;
        else
          v11 = v10;
        v12 = element_interface_cast<IGridElement>(v11[v7]);
        v24 = v12;
        if ( v12 )
        {
          v13 = *(__int64 **)(a1 + 152);
          v14 = *v13;
          v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v24);
          if ( (*(int (__fastcall **)(__int64 *, __int64, char *))(v14 + 24))(v13, v15, &v23) >= 0 )
          {
            if ( (*a2 & 0x10000000) != 0 )
              v16 = (_QWORD *)*v10;
            else
              v16 = v10;
            v24 = v16[v7];
            CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
              &v19,
              1LL,
              &v23,
              &v24);
          }
        }
        v8 = *a2;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*a2 & 0xFFFFFFFu) );
      v6 = v22;
      v9 = v20;
    }
    result = (HLOCAL)CGridCustomScaling::ScaleTilesWithoutAnimation(a1 + 1064, &v19, 0LL);
    if ( v6 )
    {
      if ( v9 )
      {
        v17 = v6;
        v18 = v9;
        do
        {
          if ( *v17 == 1 )
            *v17 = 2;
          v17 += 4;
          --v18;
        }
        while ( v18 );
      }
      return LocalFree(v6);
    }
  }
  return result;
}

/*
 * XREFs of ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x1800096E0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x1800097C0 (-UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z @ 0x180009D5C (-_IndexFromEdgeInput@CEdgeUiManager@@AEAA-AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEdgeUiManager::DismissedUI(CEdgeUiManager *a1, int a2, unsigned int a3)
{
  int v3; // ebx
  unsigned int v5; // edi
  unsigned __int64 v7; // rbp
  int v10; // eax
  __int64 v11; // rcx

  v3 = -1;
  v5 = 0;
  v7 = 0LL;
  do
  {
    if ( v7 >= *((_QWORD *)a1 + 49) )
    {
      CEdgeUiManager::UpdateEdgeWindowZorder(a1);
      return v5;
    }
    v10 = CEdgeUiManager::_IndexFromEdgeInput((char *)a1 - 144, *(_QWORD *)(*((_QWORD *)a1 + 48) + 8 * v7));
    if ( a2 )
    {
      if ( a2 == 3 )
      {
        if ( v10 == 3 )
          v3 = 3;
      }
      else if ( a2 == 4 && v10 == 2 )
      {
        v3 = 2;
      }
    }
    else if ( ((v10 - 4) & 0xFFFFFFFD) == 0 )
    {
      v3 = v10;
    }
    ++v7;
  }
  while ( v3 == -1 );
  v11 = *((_QWORD *)a1 + v3 + 28);
  return (*(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 72LL))(v11, a3);
}

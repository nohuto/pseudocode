/*
 * XREFs of sub_18004EE90 @ 0x18004EE90
 * Callers:
 *     sub_18004ED70 @ 0x18004ED70 (sub_18004ED70.c)
 *     sub_18004EE90 @ 0x18004EE90 (sub_18004EE90.c)
 * Callees:
 *     sub_18004EE90 @ 0x18004EE90 (sub_18004EE90.c)
 *     sub_18004EFF0 @ 0x18004EFF0 (sub_18004EFF0.c)
 *     ?TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z @ 0x18004F180 (-TargetInfoSort@@YAHPEBU_TargetInfo@@0_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x180118730 (-s_SortAppletsInCategory@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     ?s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z @ 0x180118FD0 (-s_SortAppletsAlphabetically@CControlPanelAppletList@@CAHPEBH0_J@Z.c)
 *     memcpy_0 @ 0x180164648 (memcpy_0.c)
 */

void __fastcall sub_18004EE90(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rbx
  LPARAM v7; // rdx
  int v8; // eax
  int v9; // ecx
  int (__stdcall *v10)(void *, void *, LPARAM); // rbp
  void *v11; // rbx
  int v12; // eax

  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      v7 = *(_QWORD *)(a1 + 32);
      v8 = (a2 + 1) * *(_DWORD *)(a1 + 16);
      v9 = a2 * *(_DWORD *)(a1 + 16);
      v10 = *(int (__stdcall **)(void *, void *, LPARAM))(a1 + 24);
      v11 = (void *)(*(_QWORD *)(a1 + 8) + v8);
      if ( v10 == TargetInfoSort )
      {
        v12 = TargetInfoSort((void *)(*(_QWORD *)(a1 + 8) + v9), v11, v7);
      }
      else if ( v10 == CControlPanelAppletList::s_SortAppletsInCategory )
      {
        v12 = CControlPanelAppletList::s_SortAppletsInCategory((void *)(*(_QWORD *)(a1 + 8) + v9), v11, v7);
      }
      else if ( v10 == CControlPanelAppletList::s_SortAppletsAlphabetically )
      {
        v12 = CControlPanelAppletList::s_SortAppletsAlphabetically((void *)(*(_QWORD *)(a1 + 8) + v9), v11, v7);
      }
      else
      {
        v12 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD))v10)(*(_QWORD *)(a1 + 8) + v9, v11, *(_QWORD *)(a1 + 32));
      }
      if ( v12 > 0 )
      {
        memcpy_0(
          *(void **)(a1 + 40),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memmove(
          (void *)(*(_QWORD *)(a1 + 8) + (int)(a2 * *(_DWORD *)(a1 + 16))),
          (const void *)(*(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16))),
          *(int *)(a1 + 16));
        memcpy_0(
          (void *)(*(_QWORD *)(a1 + 8) + (int)((a2 + 1) * *(_DWORD *)(a1 + 16))),
          *(const void **)(a1 + 40),
          *(int *)(a1 + 16));
      }
    }
    else
    {
      v6 = (unsigned int)((int)a3 / 2);
      sub_18004EE90(a1, a2, v6);
      sub_18004EE90(a1, (unsigned int)v6 + a2, a3 - (unsigned int)v6);
      sub_18004EFF0(a1, a2, a3);
    }
  }
}

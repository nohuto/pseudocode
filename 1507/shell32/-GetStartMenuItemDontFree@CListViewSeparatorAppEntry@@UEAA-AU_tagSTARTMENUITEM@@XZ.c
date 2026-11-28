/*
 * XREFs of ?GetStartMenuItemDontFree@CListViewSeparatorAppEntry@@UEAA?AU_tagSTARTMENUITEM@@XZ @ 0x1805A3330
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CListViewSeparatorAppEntry::GetStartMenuItemDontFree(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rax
  __int64 result; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  _BYTE v10[56]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *a1;
  *((_DWORD *)a1 + 17) = -2;
  v5 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *))(v2 + 8))(a1, v10);
  *((_OWORD *)a1 + 2) = *(_OWORD *)v5;
  *((_OWORD *)a1 + 3) = *(_OWORD *)(v5 + 16);
  *((_DWORD *)a1 + 16) = *(_DWORD *)(v5 + 32);
  result = a2;
  v7 = *(_OWORD *)(a1 + 3);
  *(_OWORD *)a2 = *(_OWORD *)(a1 + 1);
  v8 = *(_OWORD *)(a1 + 5);
  *(_OWORD *)(a2 + 16) = v7;
  v9 = *(_OWORD *)(a1 + 7);
  *(_OWORD *)(a2 + 32) = v8;
  *(_QWORD *)&v8 = a1[9];
  *(_OWORD *)(a2 + 48) = v9;
  *(_QWORD *)(a2 + 64) = v8;
  return result;
}

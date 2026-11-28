/*
 * XREFs of ?OnItemChanged@CMultiComplete@@UEAAJW4LVPVIEWID@@PEBUtagNMLISTVIEW@@H@Z @ 0x18045EF90
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMultiComplete::OnItemChanged(__int64 a1, int a2, __int64 a3)
{
  int v4; // ebp
  _QWORD *ItemPtr; // r14
  __int64 v6; // rsi
  _QWORD *v7; // rbx

  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( a2 == 1 && (*(_BYTE *)(a3 + 40) & 8) != 0 )
    {
      v4 = *(_DWORD *)(a3 + 32);
      if ( (((unsigned __int8)v4 ^ *(_BYTE *)(a3 + 36)) & 2) != 0 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 192), *(_DWORD *)(a3 + 24));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 56LL))(*(_QWORD *)(a1 + 48), 0LL);
        v6 = *(_QWORD *)(a1 + 48);
        v7 = (_QWORD *)*ItemPtr;
        if ( (v4 & 2) != 0 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, *v7);
        else
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, *v7);
      }
    }
  }
  return 0LL;
}

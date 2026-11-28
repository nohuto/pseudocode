/*
 * XREFs of ?v_AddResult@CImmersiveLauncherPathCompleteTask@@MEAAJPEAUIPropertyStoreCache@@@Z @ 0x180280670
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     DPA_DeletePtr @ 0x180536F00 (DPA_DeletePtr.c)
 *     DPA_InsertPtr @ 0x180537180 (DPA_InsertPtr.c)
 *     DPA_Search @ 0x180537220 (DPA_Search.c)
 */

__int64 __fastcall CImmersiveLauncherPathCompleteTask::v_AddResult(HDPA *this, struct IPropertyStoreCache *a2)
{
  unsigned int v3; // edi
  int v5; // eax
  _DWORD *v6; // rax
  unsigned int v7; // eax
  struct _DPA *v8; // rcx
  int v9; // edx
  PVOID v10; // rsi

  v3 = 0;
  v5 = DPA_Search(this[9], a2, 0, (PFNDACOMPARE)CImmersiveLauncherPathCompleteTask::ComparePathCompleteItem, 0LL, 5u);
  if ( DPA_InsertPtr(this[9], v5, a2) == -1 )
  {
    return (unsigned int)-2147024882;
  }
  else
  {
    ((void (__fastcall *)(struct IPropertyStoreCache *))a2->lpVtbl->AddRef)(a2);
    while ( 1 )
    {
      v6 = this[9];
      v7 = v6 ? *v6 : 0;
      if ( v7 <= *((_DWORD *)this + 30) )
        break;
      v8 = this[9];
      if ( v8 )
        v9 = *(_DWORD *)v8;
      else
        v9 = 0;
      if ( v9 <= 0 )
        v10 = 0LL;
      else
        v10 = g_pfn_DPA_DeletePtr(v8, v9 - 1);
      if ( v10 )
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  return v3;
}

/*
 * XREFs of ?CreateCategory@CCategoryProvider@@UEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180220B80
 * Callers:
 *     ?GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z @ 0x1802211F0 (-GetCategoryName@CCategoryProvider@@UEAAJPEBU_GUID@@PEAGI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180223B38 (-_CreateInstance@CCategoryProvider@@AEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     IUnknown_SetPropertyKey @ 0x18051BEFC (IUnknown_SetPropertyKey.c)
 */

__int64 __fastcall CCategoryProvider::CreateCategory(
        CCategoryProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int *v4; // rax
  int Instance; // esi
  int v10; // ebp
  int v11; // ebx
  _QWORD *ItemPtr; // rax
  _QWORD *v13; // rdi
  __int64 v14; // rax
  _QWORD *v15; // rbx

  v4 = (int *)*((_QWORD *)this + 5);
  Instance = -2147467262;
  if ( v4 )
  {
    v10 = *v4;
    v11 = 0;
    if ( *v4 > 0 )
    {
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 5), v11);
        v13 = ItemPtr;
        if ( ItemPtr )
        {
          v14 = *ItemPtr - *(_QWORD *)&a2->Data1;
          if ( !v14 )
            v14 = v13[1] - *(_QWORD *)a2->Data4;
          if ( !v14 )
            break;
        }
        if ( ++v11 >= v10 )
          return (unsigned int)Instance;
      }
      v15 = v13 + 5;
      if ( !v13[5] )
      {
        Instance = CCategoryProvider::_CreateInstance(this, a2, a3, (void **)v13 + 5);
        if ( Instance >= 0 )
          IUnknown_SetPropertyKey(*v15, v13 + 2);
      }
      if ( *v15 )
        return (unsigned int)(**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v15)(*v15, a3, a4);
    }
  }
  return (unsigned int)Instance;
}

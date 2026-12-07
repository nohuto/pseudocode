/*
 * XREFs of ?RestoreItems@CRecycleBinManager@@UEAAJPEAUIShellItemArray@@PEAUIFileOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::RestoreItems(
        CRecycleBinManager *this,
        struct IShellItemArray *a2,
        struct IFileOperation *a3)
{
  int v6; // ebx
  unsigned int v7; // edi
  unsigned int v9; // [rsp+20h] [rbp-48h] BYREF
  struct IShellItem *v10; // [rsp+28h] [rbp-40h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    v6 = CRecycleBinManager::_InitializeAllBins(this);
    if ( v6 >= 0 )
    {
      v9 = 0;
      v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v9);
      if ( v6 >= 0 )
      {
        v7 = 0;
        if ( v9 )
        {
          while ( v6 >= 0 )
          {
            v10 = 0LL;
            v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                   a2,
                   v7,
                   &v10);
            if ( v6 >= 0 )
            {
              v6 = CRecycleBinManager::RestoreItem(this, v10, a3);
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
            if ( ++v7 >= v9 )
            {
              if ( v6 < 0 )
              {
                return (unsigned int)v6;
              }
              goto LABEL_10;
            }
          }
        }
        else
        {
LABEL_10:
          CRecycleBinFinishOperation::AddFinishOperation(a3, this);
        }
      }
    }
  }
  return (unsigned int)v6;
}

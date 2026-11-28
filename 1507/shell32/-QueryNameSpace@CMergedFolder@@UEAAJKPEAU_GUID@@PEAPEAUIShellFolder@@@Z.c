/*
 * XREFs of ?QueryNameSpace@CMergedFolder@@UEAAJKPEAU_GUID@@PEAPEAUIShellFolder@@@Z @ 0x1802C3830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z @ 0x1802C6D14 (-_Namespace@CMergedFolder@@IEAAJHPEAPEAVCMergedFldrNamespace@@@Z.c)
 */

__int64 __fastcall CMergedFolder::QueryNameSpace(
        CMergedFolder *this,
        int a2,
        struct _GUID *a3,
        struct IShellFolder **a4)
{
  int v6; // ebp
  struct CMergedFldrNamespace *v7; // rdi
  struct IShellFolder *v8; // rdi
  struct CMergedFldrNamespace *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a4 )
    *a4 = 0LL;
  v6 = CMergedFolder::_Namespace((CMergedFolder *)((char *)this - 16), a2, &v10);
  if ( v6 >= 0 )
  {
    v7 = v10;
    if ( a3 )
      *a3 = *(struct _GUID *)((char *)v10 + 8);
    if ( a4 )
    {
      v8 = *(struct IShellFolder **)v7;
      *a4 = v8;
      if ( v8 )
        ((void (__fastcall *)(struct IShellFolder *))v8->lpVtbl->AddRef)(v8);
    }
  }
  return (unsigned int)v6;
}

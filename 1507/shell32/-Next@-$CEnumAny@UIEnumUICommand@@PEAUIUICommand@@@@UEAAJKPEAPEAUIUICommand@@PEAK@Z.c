/*
 * XREFs of ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z @ 0x1801133F0
 * Callers:
 *     ?_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z @ 0x180113280 (-_Next@CEnumExplorerCommandOnEnumUICommand@@MEAAHPEAPEAUIExplorerCommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z @ 0x1801134B0 (-_Next@CEnumUITasks@@MEAAHPEAPEAUIUICommand@@@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::Next(
        CEnumUITasks *this,
        unsigned int a2,
        char *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx
  __int64 (__fastcall *v10)(CEnumUITasks *__hidden, struct IUICommand **); // r15
  int v11; // eax

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      v10 = *(__int64 (__fastcall **)(CEnumUITasks *__hidden, struct IUICommand **))(*(_QWORD *)this + 64LL);
      if ( v10 == CEnumUITasks::_Next )
        v11 = CEnumUITasks::_Next(this, (struct IUICommand **)&a3[8 * v9]);
      else
        v11 = v10(this, (struct IUICommand **)&a3[8 * v9]);
      if ( !v11 )
        break;
      ++*((_DWORD *)this + 3);
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
    *a4 = v9;
  LOBYTE(v7) = a2 != v9;
  return v7;
}

/*
 * XREFs of ?GetItemGroupCount@CListViewHost@@UEAAJHPEAH@Z @ 0x18003D830
 * Callers:
 *     ?_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z @ 0x18014FC44 (-_ValidateGroupIndex@CSelectionManager@@AEAAHPEAVCListViewHost@@HH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z @ 0x18041CAA0 (-GetItemGroup@CListViewHost@@UEAAJHHPEAH@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemGroupCount(CListViewHost *this, unsigned int a2, int *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rsi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = -2147467259;
  if ( (*((_DWORD *)this + 66) & 0x800) != 0 )
  {
    v6 = *((_QWORD *)this + 53);
    if ( v6 )
    {
      return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, int *))(*(_QWORD *)v6 + 64LL))(
               *((_QWORD *)this + 53),
               a2,
               a3);
    }
    else if ( (int)CListViewHost::GetItemGroup(this, a2, 0, &v7) >= 0 )
    {
      v4 = 0;
      *a3 = 1;
    }
  }
  return v4;
}

/*
 * XREFs of ?Initialize@CNewMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x1801A6D70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::Initialize(CNewMenu *this, const ITEMIDLIST *a2, struct IDataObject *a3, HKEY a4)
{
  LPITEMIDLIST v5; // rax

  if ( a2 )
  {
    v5 = ILClone(a2);
    *((_QWORD *)this + 5) = v5;
    return v5 == 0LL ? 0x8007000E : 0;
  }
  else
  {
    *((_QWORD *)this + 5) = 0LL;
    return 2147942487LL;
  }
}

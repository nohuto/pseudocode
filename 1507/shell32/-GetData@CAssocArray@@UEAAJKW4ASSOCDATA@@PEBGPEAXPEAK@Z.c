/*
 * XREFs of ?GetData@CAssocArray@@UEAAJKW4ASSOCDATA@@PEBGPEAXPEAK@Z @ 0x180410450
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_c657431a1fb7a2e323663804a6006290_@@@Z @ 0x1800776E0 (--$_QueryAllElements@V_lambda_c657431a1fb7a2e323663804a6006290_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_2d84f5d034445f580fec259fb94e9b62_@@@Z @ 0x18040FE60 (--$_QueryAllElements@V_lambda_2d84f5d034445f580fec259fb94e9b62_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     sub_180410A08 @ 0x180410A08 (sub_180410A08.c)
 */

__int64 __fastcall CAssocArray::GetData(
        CAssocArray *this,
        char a2,
        enum ASSOCDATA a3,
        const unsigned __int16 *a4,
        void *a5,
        unsigned int *a6)
{
  const unsigned __int16 *v6; // r10
  int v8; // ebx
  int v9; // edx
  CAssocArray *v10; // rcx
  LPVOID *p_pv; // [rsp+20h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-30h] BYREF

  v6 = a4;
  v8 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 5 )
  {
    v9 = a3 - 1;
    if ( !a4 )
      v6 = (const unsigned __int16 *)*((_QWORD *)&unk_1806A50A0 + 2 * v9 + 1);
    v10 = (CAssocArray *)((char *)this - 8);
    if ( a6 )
    {
      pv = 0LL;
      p_pv = &pv;
      v8 = CAssocArray::_QueryAllElements<_lambda_2d84f5d034445f580fec259fb94e9b62_>(
             v10,
             *((_DWORD *)&unk_1806A50A0 + 4 * v9),
             v6,
             &p_pv);
      if ( v8 >= 0 )
      {
        v8 = sub_180410A08(a2 & 0x20, pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
    else
    {
      return (unsigned int)CAssocArray::_QueryAllElements<_lambda_c657431a1fb7a2e323663804a6006290_>(
                             (CAssocListBase **)v10,
                             *((_DWORD *)&unk_1806A50A0 + 4 * v9),
                             v6);
    }
  }
  return (unsigned int)v8;
}

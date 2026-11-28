/*
 * XREFs of ?GetString@CAssocArray@@UEAAJKW4ASSOCSTR@@PEBGPEAGPEAK@Z @ 0x180016FA0
 * Callers:
 *     ?GetTypeName@CFileExtension@@QEAAJPEAGK@Z @ 0x180016E30 (-GetTypeName@CFileExtension@@QEAAJPEAGK@Z.c)
 * Callees:
 *     ?_CopyOut@@YAJHPEBGPEAGPEAK@Z @ 0x18001708C (-_CopyOut@@YAJHPEBGPEAGPEAK@Z.c)
 *     ??$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@Z @ 0x1800777EC (--$_QueryAllElements@V_lambda_a3d25f702e1f4f051623cbe7e691d939_@@@CAssocArray@@AEAAJW4ASSOCQUERY.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocArray::GetString(
        CAssocArray *this,
        char a2,
        enum ASSOCSTR a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  LPVOID *p_pv; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF

  v9 = -2147024809;
  if ( (unsigned int)(a3 - 1) <= 0x16 && a6 )
  {
    if ( a5 && *a6 )
      *a5 = 0;
    v10 = a3 - 1;
    if ( !a4 )
      a4 = (const unsigned __int16 *)*((_QWORD *)&unk_18063A100 + 2 * v10 + 1);
    v11 = *((unsigned int *)&unk_18063A100 + 4 * v10);
    if ( (_DWORD)v11 )
    {
      pv = 0LL;
      p_pv = &pv;
      v9 = ((__int64 (__fastcall *)(char *, __int64, const unsigned __int16 *, LPVOID **))CAssocArray::_QueryAllElements<_lambda_a3d25f702e1f4f051623cbe7e691d939_>)(
             (char *)this - 8,
             v11,
             a4,
             &p_pv);
      if ( v9 >= 0 )
      {
        v9 = _CopyOut(a2 & 0x20, (const unsigned __int16 *)pv, a5, a6);
        CoTaskMemFree(pv);
      }
    }
  }
  return (unsigned int)v9;
}

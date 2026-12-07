/*
 * XREFs of ?_DoDropOperation@CCDBurn@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@H@Z
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

__int64 __fastcall CCDBurn::_DoDropOperation(CCDBurn *this, const ITEMIDLIST *a2, struct IDataObject *a3, int a4)
{
  int v8; // ebx
  __int64 v10; // [rsp+20h] [rbp-48h]
  void *ppv; // [rsp+40h] [rbp-28h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids);
  }
  ppv = 0LL;
  v8 = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v8 >= 0 )
  {
    LODWORD(v10) = a4 == 0 ? 0x20000 : 0;
    v8 = SHFileOperationEx(
           2 - (unsigned int)(a4 != 0),
           (__int64)a3,
           0LL,
           (__int64)ppv,
           v10,
           *((_QWORD *)this + 88),
           0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v8;
}

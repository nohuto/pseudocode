/*
 * XREFs of ?Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x18035B3B0
 * Callers:
 *     <none>
 * Callees:
 *     SHPropertyBag_ReadBOOLDef @ 0x1800BBA80 (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CResultsFolder::Load(CResultsFolder *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  BOOL v6; // [rsp+20h] [rbp-28h] BYREF
  BOOL v7; // [rsp+24h] [rbp-24h] BYREF
  BOOL v8; // [rsp+28h] [rbp-20h] BYREF

  SHPropertyBag_ReadBOOLDef(a2, L"ShowAll", &v7, 0);
  if ( v7 )
    *((_DWORD *)this + 6) |= 1u;
  SHPropertyBag_ReadBOOLDef(a2, L"NoChildDropTarget", &v6, 0);
  if ( v6 )
    *((_DWORD *)this + 6) |= 2u;
  SHPropertyBag_ReadBOOLDef(a2, L"CustomContextMenu", &v8, 0);
  if ( v8 )
    *((_DWORD *)this + 6) |= 4u;
  return 0LL;
}

/*
 * XREFs of ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFastValueForItem@@YAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?GetString@PropVariant@wil@@QEBAPEBGXZ
 *     __security_check_cookie
 *     ExecuteItemCommandAsync
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemCommand::Execute(CItemCommand *this, struct IInspectable *a2)
{
  const WCHAR *String; // rax
  LPWSTR ArgsW; // r9
  unsigned int v5; // ebx
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF

  pvar.vt = 0;
  _GetFastValueForItem(*((struct IShellItem **)this + 26), &PKEY_StartMenu_RunCommand, &pvar);
  if ( pvar.vt == 31 && pvar.hVal.QuadPart )
  {
    String = wil::PropVariant::GetString((wil::PropVariant *)&pvar);
    ArgsW = PathGetArgsW(String);
  }
  else
  {
    ArgsW = 0LL;
  }
  v5 = ExecuteItemCommandAsync(
         *((IUnknown **)this - 3),
         *((struct IUnknown **)this + 26),
         *((_WORD **)this + 14),
         ArgsW,
         *((_BYTE *)this + 192));
  PropVariantClear(&pvar);
  return v5;
}

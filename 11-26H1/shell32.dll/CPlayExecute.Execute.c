/*
 * XREFs of ?Execute@CPlayExecute@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMediaTypeFlags@@YAJPEAUIPropertyBag@@PEAW4WALK_CB_FLAGS@@@Z
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 *     __security_check_cookie
 */

HRESULT __fastcall CPlayExecute::Execute(CPlayExecute *this)
{
  HRESULT result; // eax
  __int64 v3; // r8
  __int64 v4; // r8
  int v5; // edi
  __int64 v6; // [rsp+28h] [rbp-130h]
  int v7[4]; // [rsp+40h] [rbp-118h] BYREF
  CHAR pszDst[80]; // [rsp+50h] [rbp-108h] BYREF
  WCHAR value[80]; // [rsp+A0h] [rbp-B8h] BYREF

  v7[0] = 0;
  result = _GetMediaTypeFlags(*((struct IPropertyBag **)this + 13), (enum WALK_CB_FLAGS *)v7);
  if ( result >= 0 )
  {
    if ( PSPropertyBag_ReadStr(*((IPropertyBag **)this + 13), L"VerbToInvoke", value, 80) < 0 )
    {
      return _OnPlay(*((IUnknown **)this - 1), *((struct IShellItemArray **)this + 11), v3, v7[0], 0LL, v6, 0, 196611);
    }
    else if ( SHUnicodeToAnsi(value, pszDst, 80) )
    {
      if ( StrCmpICW(*((LPCWSTR *)this + 14), L"Windows.playmusic") )
      {
        v5 = 0;
        if ( !StrCmpICW(*((LPCWSTR *)this + 14), L"Windows.slideshow") )
        {
          v5 = 15360;
        }
      }
      else
      {
        v5 = 15393;
      }
      return _OnPlay(
               *((IUnknown **)this - 1),
               *((struct IShellItemArray **)this + 11),
               v4,
               v7[0],
               pszDst,
               v6,
               v5,
               196611);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}

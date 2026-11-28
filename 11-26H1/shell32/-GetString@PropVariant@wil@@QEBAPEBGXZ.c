/*
 * XREFs of ?GetString@PropVariant@wil@@QEBAPEBGXZ @ 0x180191260
 * Callers:
 *     ?Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z @ 0x1802A52B0 (-Execute@CItemCommand@@UEAAJPEAUIInspectable@@@Z.c)
 *     ?ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z @ 0x18049F750 (-ShouldShowKnownFolder@CKnownFoldersFilter@@QEAAJPEAUIKnownFolder@@PEA_N@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall wil::PropVariant::GetString(wil::PropVariant *this)
{
  const unsigned __int16 *result; // rax

  if ( *(_WORD *)this != 31 && *(_WORD *)this != 8 )
    return &pszStart;
  result = (const unsigned __int16 *)*((_QWORD *)this + 1);
  if ( !result )
    return &pszStart;
  return result;
}

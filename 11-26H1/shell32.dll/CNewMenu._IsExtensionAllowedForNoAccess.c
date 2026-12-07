/*
 * XREFs of ?_IsExtensionAllowedForNoAccess@CNewMenu@@AEAAHPEBG@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewMenu::_IsExtensionAllowedForNoAccess(CNewMenu *this, const unsigned __int16 *a2)
{
  int i; // ebx
  __int64 result; // rax

  for ( i = 0; ; i = 1 )
  {
    result = 0LL;
    if ( i )
    {
      break;
    }
    if ( !StrCmpICW(a2, L"Folder") )
    {
      return 1LL;
    }
  }
  return result;
}

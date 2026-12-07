/*
 * XREFs of ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 * Callers:
 *     ?_IDControlCreateA@@YAJPEBDH00PEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetCommandString@CAutomationCM@@UEAAJ_KIPEAIPEADI@Z
 *     ?GetCommandString@CNewMenu@@UEAAJ_KIPEAIPEADI@Z
 *     ?SHMapCmdIDToHelpText@@YAJ_KIPEAUHINSTANCE__@@PEBUICIVERBTOIDMAP@@PEADI@Z
 *     GetRegisteredLocation
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyA(char *a1, unsigned __int64 a2, char *a3)
{
  __int64 v3; // rax
  char *v4; // rax
  __int64 result; // rax

  if ( !a2 )
  {
    return 2147942487LL;
  }
  if ( a2 > 0x7FFFFFFF )
  {
    result = 2147942487LL;
    *a1 = 0;
  }
  else
  {
    v3 = 2147483646LL;
    do
    {
      if ( !v3 )
      {
        break;
      }
      if ( !*a3 )
      {
        break;
      }
      *a1++ = *a3++;
      --v3;
      --a2;
    }
    while ( a2 );
    v4 = a1 - 1;
    if ( a2 )
    {
      v4 = a1;
    }
    *v4 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}

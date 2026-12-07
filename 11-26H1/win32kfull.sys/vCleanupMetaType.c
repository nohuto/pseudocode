/*
 * XREFs of vCleanupMetaType
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteServerMetaFile
 */

__int64 __fastcall vCleanupMetaType(unsigned int a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int v4; // edi
  Gre::Base *v5; // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  result = HmgIsProcessCleanupRequiredByW32Pid();
  if ( (_DWORD)result )
  {
    v5 = 0LL;
    v3 = 0LL;
    v6 = 0LL;
    while ( 1 )
    {
      result = HmgNextOwned(v3, a1, (__int64)&v5, (__int64)&v6);
      v4 = result;
      if ( !(_DWORD)result )
      {
        break;
      }
      if ( (BYTE2(v5) & 0x1F) == 0x15 )
      {
        GreDeleteServerMetaFile(v5);
      }
      v3 = v4;
    }
  }
  return result;
}

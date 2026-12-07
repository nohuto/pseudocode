/*
 * XREFs of ?IndexFromType@CAutoplayContentHandler@@SAHK@Z
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 *     ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoplayContentHandler::IndexFromType(int a1)
{
  int v1; // r9d
  int v2; // r8d
  unsigned int v3; // r10d
  unsigned int v4; // edx

  v1 = -1;
  v2 = 256;
  if ( (a1 & 0x100) == 0 )
  {
    v2 = a1;
  }
  v3 = 0;
  do
  {
    v4 = v3;
    if ( v2 != *((_DWORD *)&unk_1805F0FC0 + 10 * (int)v3) )
    {
      v4 = v1;
    }
    ++v3;
    v1 = v4;
  }
  while ( *((_DWORD *)&unk_1805F0FC0 + 10 * (int)v3) );
  return v4;
}

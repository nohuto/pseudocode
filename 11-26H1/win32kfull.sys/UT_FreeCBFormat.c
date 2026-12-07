/*
 * XREFs of ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 * Callers:
 *     ?InternalSetClipboardData@@YAHPEAUtagWINDOWSTATION@@IPEAXHH@Z
 *     ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 *     xxxEmptyClipboard
 * Callees:
 *     ?UT_GetFormatType@@YAHPEAUtagCLIP@@@Z
 *     GreDeleteServerMetaFile
 *     HMValidateHandleNoSecure
 */

void __fastcall UT_FreeCBFormat(struct tagCLIP *a1)
{
  int FormatType; // eax
  __int64 v2; // rcx
  Gre::Base *v3; // r8
  int v4; // eax
  int v5; // eax
  __int64 v6; // rax

  if ( *((_QWORD *)a1 + 1) )
  {
    FormatType = UT_GetFormatType(a1);
    if ( !FormatType )
    {
      if ( !*(_DWORD *)(v2 + 16) )
      {
        return;
      }
      goto LABEL_13;
    }
    v4 = FormatType - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( !v5 )
      {
        if ( (unsigned __int64)v3 - 1 <= 1 )
        {
          return;
        }
LABEL_13:
        v6 = HMValidateHandleNoSecure((int)v3, 6);
        if ( v6 )
        {
          HMUnlockDestroyObject(v6);
        }
        return;
      }
      if ( v5 == 1 && (unsigned __int64)v3 - 3 > 1 )
      {
        GreDeleteServerMetaFile(v3);
      }
    }
    else if ( v3 != (Gre::Base *)2 )
    {
      GreDeleteObject((__int64)v3);
    }
  }
}

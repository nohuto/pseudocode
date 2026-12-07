/*
 * XREFs of ?xxxGetDummyDibV5@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ?DIBtoDIBV5@@YAPEAUBITMAPV5HEADER@@REAUtagBITMAPINFOHEADER@@K@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     _ConvertMemHandle
 *     Feature_2137762104__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoRip
 *     xxxGetClipboardData
 */

__int64 __fastcall xxxGetDummyDibV5(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  __int64 v2; // rdi
  struct tagCLIP *ClipFormat; // rax
  __int64 ClipboardData; // rax
  __int64 v7; // rax
  struct tagBITMAPINFOHEADER *v8; // rbx
  struct tagCLIP *v9; // rax
  int v10; // edx
  int v11; // ecx
  Gre::Base *v12; // rbp
  __int64 v13; // r8
  __int64 v14; // rbx
  unsigned int v16; // edi
  __int64 v17; // r8
  struct tagCLIP *v18; // rax
  struct tagCLIP *v19; // rbx
  __int64 v20; // rax

  v2 = 0LL;
  ClipFormat = FindClipFormat(a1, 8u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      ClipboardData = xxxGetClipboardData(a1, 8u);
      if ( ClipboardData )
      {
        v7 = HMValidateHandleNoRip(ClipboardData, 6);
        if ( v7 )
        {
          v8 = (struct tagBITMAPINFOHEADER *)DIBtoDIBV5(
                                               (struct tagBITMAPINFOHEADER *volatile)(v7 + 20),
                                               *(_DWORD *)(v7 + 16));
          if ( v8 )
          {
            goto LABEL_13;
          }
        }
      }
    }
  }
  v9 = FindClipFormat(a1, 2u, 1);
  if ( v9 )
  {
    if ( *((_QWORD *)v9 + 1) != 2LL )
    {
      v12 = (Gre::Base *)xxxGetClipboardData(a1, 2u);
      if ( v12 )
      {
        v14 = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10, v13) + 21040) + 7004LL) & 1) != 0 )
        {
          v14 = xxxGetClipboardData(a1, 9u);
          if ( !v14 )
          {
            return 0LL;
          }
        }
        v8 = xxxBMPtoDIBV5(v12, v14);
        if ( v8 )
        {
LABEL_13:
          v16 = SizeOfDib(v8);
          if ( (unsigned int)Feature_2137762104__private_IsEnabledDeviceUsageNoInline() && !v16 )
          {
            Win32FreePool(v8);
            return 0LL;
          }
          v2 = ConvertMemHandle(v8, v16, v17);
          Win32FreePool(v8);
          if ( v2 )
          {
            v18 = FindClipFormat(a1, 0x11u, 1);
            v19 = v18;
            if ( v18 )
            {
              UT_FreeCBFormat(v18);
              *((_QWORD *)v19 + 1) = v2;
              *(_DWORD *)a2 = 17;
            }
            else
            {
              v20 = HMValidateHandleNoRip(v2, 6);
              if ( v20 )
              {
                HMUnlockDestroyObject(v20);
              }
              return 0LL;
            }
          }
        }
      }
    }
  }
  return v2;
}

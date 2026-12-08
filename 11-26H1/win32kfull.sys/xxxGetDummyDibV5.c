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
  void *ClipboardData; // rax
  __int64 v7; // rax
  struct tagBITMAPINFOHEADER *v8; // rbx
  struct tagCLIP *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  Gre::Base *v12; // rbp
  void *v13; // rbx
  unsigned int v15; // edi
  __int64 v16; // r8
  struct tagCLIP *v17; // rax
  struct tagCLIP *v18; // rbx
  __int64 v19; // rax

  v2 = 0LL;
  ClipFormat = FindClipFormat(a1, 8u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)a1, 8u, (__int64)a2);
      if ( ClipboardData )
      {
        v7 = HMValidateHandleNoRip((__int64)ClipboardData, 6);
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
      v12 = (Gre::Base *)xxxGetClipboardData((struct tagTHREADINFO **)a1, 2u, (__int64)a2);
      if ( v12 )
      {
        v13 = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v10) + 21040) + 7004LL) & 1) != 0 )
        {
          v13 = xxxGetClipboardData((struct tagTHREADINFO **)a1, 9u, (__int64)a2);
          if ( !v13 )
          {
            return 0LL;
          }
        }
        v8 = xxxBMPtoDIBV5(v12, (__int64)v13);
        if ( v8 )
        {
LABEL_13:
          v15 = SizeOfDib(v8);
          if ( (unsigned int)Feature_2137762104__private_IsEnabledDeviceUsageNoInline() && !v15 )
          {
            Win32FreePool(v8);
            return 0LL;
          }
          v2 = ConvertMemHandle(v8, v15, v16);
          Win32FreePool(v8);
          if ( v2 )
          {
            v17 = FindClipFormat(a1, 0x11u, 1);
            v18 = v17;
            if ( v17 )
            {
              UT_FreeCBFormat(v17);
              *((_QWORD *)v18 + 1) = v2;
              *(_DWORD *)a2 = 17;
            }
            else
            {
              v19 = HMValidateHandleNoRip(v2, 6);
              if ( v19 )
              {
                HMUnlockDestroyObject(v19);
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

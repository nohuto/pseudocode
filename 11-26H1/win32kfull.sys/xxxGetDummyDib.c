/*
 * XREFs of ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?SizeOfDib@@YAKPEAUtagBITMAPINFOHEADER@@@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 *     _ConvertMemHandle
 *     Feature_2137762104__private_IsEnabledDeviceUsageNoInline
 *     Feature_986425656__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoRip
 *     xxxGetClipboardData
 */

void *__fastcall xxxGetDummyDib(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2, __int64 a3)
{
  __int64 ClipboardData; // rdi
  struct tagCLIP *ClipFormat; // rax
  void *result; // rax
  struct tagCLIP *v8; // rax
  Gre::Base *v9; // r15
  __int64 v10; // rbx
  unsigned int v11; // ebp
  struct tagBITMAPINFOHEADER *v12; // rax
  struct tagBITMAPINFOHEADER *v13; // rdi
  __int64 v14; // r8
  struct tagCLIP *v15; // rax
  struct tagCLIP *v16; // rdi
  __int64 v17; // rax
  unsigned int v18; // [rsp+50h] [rbp+18h] BYREF

  ClipboardData = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 21040) + 7004LL) & 1) != 0 )
  {
    ClipboardData = xxxGetClipboardData(a1, 9u);
    if ( !ClipboardData )
    {
      return 0LL;
    }
  }
  ClipFormat = FindClipFormat(a1, 0x11u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      result = (void *)xxxGetClipboardData(a1, 0x11u);
      if ( result )
      {
        *(_DWORD *)a2 = 17;
        *((_QWORD *)a2 + 1) = ClipboardData;
        return result;
      }
    }
  }
  v8 = FindClipFormat(a1, 2u, 1);
  if ( !v8 )
  {
    return 0LL;
  }
  if ( *((_QWORD *)v8 + 1) == 2LL )
  {
    return 0LL;
  }
  v9 = (Gre::Base *)xxxGetClipboardData(a1, 2u);
  if ( !v9 )
  {
    return 0LL;
  }
  v10 = 0LL;
  v11 = 0;
  v18 = 0;
  if ( (unsigned int)Feature_986425656__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = xxxBMPtoDIB(v9, ClipboardData, &v18);
    v11 = v18;
  }
  else
  {
    v12 = xxxBMPtoDIB(v9, ClipboardData, 0LL);
  }
  v13 = v12;
  if ( v12 )
  {
    if ( !(unsigned int)Feature_986425656__private_IsEnabledDeviceUsageNoInline() )
    {
      v11 = SizeOfDib(v13);
    }
    if ( (unsigned int)Feature_2137762104__private_IsEnabledDeviceUsageNoInline() && !v11 )
    {
      Win32FreePool(v13);
      return 0LL;
    }
    v10 = ConvertMemHandle(v13, v11, v14);
    Win32FreePool(v13);
    if ( v10 )
    {
      v15 = FindClipFormat(a1, 8u, 1);
      v16 = v15;
      if ( v15 )
      {
        UT_FreeCBFormat(v15);
        *((_QWORD *)v16 + 1) = v10;
        *(_DWORD *)a2 = 8;
      }
      else
      {
        v17 = HMValidateHandleNoRip(v10, 6);
        if ( v17 )
        {
          HMUnlockDestroyObject(v17);
        }
        return 0LL;
      }
    }
  }
  return (void *)v10;
}

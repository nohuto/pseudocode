/*
 * XREFs of ?xxxGetDummyPalette@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     CreateDIBPalette
 *     Feature_3660553529__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleWithDescriptor
 *     xxxGetClipboardData
 */

_WORD *__fastcall xxxGetDummyPalette(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  unsigned int v2; // ebx
  struct tagCLIP *ClipFormat; // rax
  struct tagCLIP *v5; // rax
  __int64 ClipboardData; // rax
  __int64 v7; // rdi
  struct tagCLIP *v8; // rsi
  unsigned __int64 v9; // r8
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // edx
  _WORD *DIBPalette; // rbx

  v2 = 17;
  ClipFormat = FindClipFormat(a1, 0x11u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) == 2LL )
    {
      v2 = 8;
      v5 = FindClipFormat(a1, 8u, 1);
      if ( !v5 || *((_QWORD *)v5 + 1) == 2LL )
      {
        return 0LL;
      }
    }
  }
  ClipboardData = xxxGetClipboardData(a1, v2);
  if ( !ClipboardData )
  {
    return 0LL;
  }
  v7 = HMValidateHandleWithDescriptor(ClipboardData, 6u, 0);
  if ( !v7 )
  {
    return 0LL;
  }
  v8 = FindClipFormat(a1, 9u, 1);
  if ( !v8 )
  {
    return 0LL;
  }
  if ( !(unsigned int)Feature_3660553529__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = *(_DWORD *)(v7 + 52);
    goto LABEL_20;
  }
  v10 = *(_DWORD *)(v7 + 16);
  if ( v10 < 4 )
  {
    return 0LL;
  }
  v11 = *(_DWORD *)(v7 + 20);
  if ( v11 == 12 )
  {
    v12 = 0;
    goto LABEL_20;
  }
  if ( v11 < 0x28 )
  {
    return 0LL;
  }
  if ( v10 < 0x28 )
  {
    return 0LL;
  }
  if ( v10 < v11 )
  {
    return 0LL;
  }
  v12 = *(_DWORD *)(v7 + 52);
  v9 = 4LL * v12;
  if ( v9 > 0xFFFFFFFF || v11 + (unsigned int)v9 < v11 || v10 < v11 + (unsigned int)v9 )
  {
    return 0LL;
  }
LABEL_20:
  DIBPalette = CreateDIBPalette((unsigned __int16 *)(v7 + 20), v12, v9);
  if ( DIBPalette )
  {
    UT_FreeCBFormat(v8);
    *((_QWORD *)v8 + 1) = DIBPalette;
    GreSetPaletteOwner((__int64)DIBPalette, 0LL);
  }
  return DIBPalette;
}

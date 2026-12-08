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
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // rdx
  int v12; // r8d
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
    v11 = *(unsigned int *)(v7 + 52);
    goto LABEL_20;
  }
  v9 = *(_DWORD *)(v7 + 16);
  if ( v9 < 4 )
  {
    return 0LL;
  }
  v10 = *(_DWORD *)(v7 + 20);
  if ( v10 == 12 )
  {
    v11 = 0LL;
    goto LABEL_20;
  }
  if ( v10 < 0x28 )
  {
    return 0LL;
  }
  if ( v9 < 0x28 )
  {
    return 0LL;
  }
  if ( v9 < v10 )
  {
    return 0LL;
  }
  v11 = *(unsigned int *)(v7 + 52);
  v12 = 4 * v11;
  if ( (unsigned __int64)(4 * v11) > 0xFFFFFFFF || v10 + v12 < v10 || v9 < v10 + v12 )
  {
    return 0LL;
  }
LABEL_20:
  DIBPalette = CreateDIBPalette((unsigned __int16 *)(v7 + 20), v11);
  if ( DIBPalette )
  {
    UT_FreeCBFormat(v8);
    *((_QWORD *)v8 + 1) = DIBPalette;
    GreSetPaletteOwner((__int64)DIBPalette, 0LL);
  }
  return DIBPalette;
}

/*
 * XREFs of ?_AddRenameGroupsButtonToMenu@CContextMenu@@AEAAJ_NPEAUHMENU__@@@Z @ 0x180301380
 * Callers:
 *     ?PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z @ 0x180300EE0 (-PopMenuForNameGroups@CContextMenu@@QEAAJ_N0W4InvocationSource@1@PEAUIContextMenuCallback@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddingType@@@Z @ 0x1803017B0 (-_AppendMenuHelper@CContextMenu@@AEAAJPEAUHMENU__@@IIW4VERBID@TileVerbs@@PEBGW4ContextMenuPaddin.c)
 */

__int64 __fastcall CContextMenu::_AddRenameGroupsButtonToMenu(CContextMenu *this, char a2, __int64 a3)
{
  bool v4; // zf
  unsigned int v5; // edx
  int appended; // ebx
  int v8; // edi
  __int64 v9; // r8
  _QWORD v11[4]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 v12; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int16 *v13; // [rsp+98h] [rbp+38h] BYREF

  memset(v11, 0, 24);
  v4 = a2 == 0;
  v5 = 4280;
  appended = -2147467259;
  if ( !v4 )
    v5 = 4281;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v5,
         a3,
         (const unsigned __int16 **)&v13,
         &v12) )
  {
    appended = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v11,
                 (__int64)v13,
                 v12);
  }
  if ( appended >= 0 )
  {
    v8 = 0;
    if ( *((_DWORD *)this + 2) == 1 )
      v8 = 4;
    appended = CContextMenu::_AppendMenuHelper(this, a3, 0LL, 3000LL, 38, v11[0], v8 | 1u);
    if ( appended >= 0 )
    {
      appended = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x10BAu,
             v9,
             (const unsigned __int16 **)&v13,
             &v12) )
      {
        appended = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     (__int64)v11,
                     (__int64)v13,
                     v12);
      }
      if ( appended >= 0 )
        appended = CContextMenu::_AppendMenuHelper(this, a3, 0LL, 3001LL, 38, v11[0], v8 | 2u);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  return (unsigned int)appended;
}

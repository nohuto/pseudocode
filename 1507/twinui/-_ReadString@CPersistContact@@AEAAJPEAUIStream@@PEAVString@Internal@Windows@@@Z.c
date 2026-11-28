/*
 * XREFs of ?_ReadString@CPersistContact@@AEAAJPEAUIStream@@PEAVString@Internal@Windows@@@Z @ 0x1803D467C
 * Callers:
 *     ?_LoadCustomField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D400C (-_LoadCustomField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@Application.c)
 *     ?_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D40E4 (-_LoadField@CPersistContact@@AEAAJPEAUIStream@@PEAPEAUIContactField@Contacts@ApplicationModel@Wi.c)
 *     ?_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D42A4 (-_LoadInstantMessageField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@App.c)
 *     ?_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@ApplicationModel@Windows@@PEAUHSTRING__@@PEAPEAUIContactField@456@@Z @ 0x1803D44AC (-_LoadLocationField@CPersistContact@@AEAAJPEAUIStream@@W4ContactFieldCategory@Contacts@Applicati.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18007C83C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPersistContact::_ReadString(CPersistContact *this, struct IStream *a2, HSTRING *a3)
{
  int v5; // ebx
  PWSTR ppsz; // [rsp+58h] [rbp+20h] BYREF

  ppsz = 0LL;
  CoTaskMemFree(0LL);
  v5 = IStream_ReadStr(a2, &ppsz);
  if ( v5 >= 0 )
  {
    if ( ppsz )
      v5 = Windows::Internal::String::_InitializeHelper(a3, ppsz);
    else
      v5 = -2147467261;
  }
  CoTaskMemFree(ppsz);
  return (unsigned int)v5;
}

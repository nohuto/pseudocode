/*
 * XREFs of ??$_WriteStringProperty@UIUriRuntimeClass@Foundation@Windows@@@CPersistContact@@AEAAJPEAUIStream@@PEAUIUriRuntimeClass@Foundation@Windows@@P8234@EAAJPEAPEAUHSTRING__@@@Z@Z @ 0x1803D24AC
 * Callers:
 *     ?_SaveField@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D4700 (-_SaveField@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactField@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??_9IUriRuntimeClass@Foundation@Windows@@$BIA@AA @ 0x180158B50 (--_9IUriRuntimeClass@Foundation@Windows@@$BIA@AA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPersistContact::_WriteStringProperty<Windows::Foundation::IUriRuntimeClass>(
        __int64 a1,
        IStream *a2)
{
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  v3 =  Windows::Foundation::IUriRuntimeClass::`vcall'{128,{flat}}();
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v3 = IStream_WriteStr(a2, StringRawBuffer);
  }
  Windows::Internal::String::~String(string);
  return (unsigned int)v3;
}

/*
 * XREFs of ??$_WriteStringProperty@UIContactLocationField@Contacts@ApplicationModel@Windows@@@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactLocationField@Contacts@ApplicationModel@Windows@@P82345@EAAJPEAPEAUHSTRING__@@@Z@Z @ 0x1803D2424
 * Callers:
 *     ?_SaveField@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803D4700 (-_SaveField@CPersistContact@@AEAAJPEAUIStream@@PEAUIContactField@Contacts@ApplicationModel@Windo.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContactLocationField>(
        __int64 a1,
        IStream *a2,
        __int64 a3,
        __int64 (__fastcall *a4)(__int64, HSTRING *))
{
  HRESULT v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  string = 0LL;
  v5 = a4(a3, &string);
  if ( v5 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v5 = IStream_WriteStr(a2, StringRawBuffer);
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v5;
}

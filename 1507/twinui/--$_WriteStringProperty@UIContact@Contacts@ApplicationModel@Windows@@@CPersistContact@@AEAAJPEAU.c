/*
 * XREFs of ??$_WriteStringProperty@UIContact@Contacts@ApplicationModel@Windows@@@CPersistContact@@AEAAJPEAUIStream@@PEAUIContact@Contacts@ApplicationModel@Windows@@P82345@EAAJPEAPEAUHSTRING__@@@Z@Z @ 0x1803D23B0
 * Callers:
 *     ?Save@CPersistContact@@UEAAJPEAUIStream@@H@Z @ 0x1803D3DC0 (-Save@CPersistContact@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA @ 0x18015A010 (--_9IContact@Contacts@ApplicationModel@Windows@@$BDA@AA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPersistContact::_WriteStringProperty<Windows::ApplicationModel::Contacts::IContact>(
        __int64 a1,
        IStream *a2)
{
  int v3; // ebx
  const WCHAR *StringRawBuffer; // rax
  HSTRING string[3]; // [rsp+20h] [rbp-18h] BYREF

  string[1] = (HSTRING)-2LL;
  string[0] = 0LL;
  v3 =  Windows::ApplicationModel::Contacts::IContact::`vcall'{48,{flat}}();
  if ( v3 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
    v3 = IStream_WriteStr(a2, StringRawBuffer);
  }
  Windows::Internal::String::~String(string);
  return (unsigned int)v3;
}

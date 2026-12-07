/*
 * XREFs of NtUserCloseClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserGetLastError
 *     xxxCloseClipboard
 */

__int64 NtUserCloseClipboard()
{
  const wchar_t *v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // r8
  int v6; // eax
  bool v7; // sf
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int LastError; // eax
  int v13; // [rsp+70h] [rbp+28h] BYREF
  const wchar_t *v14; // [rsp+78h] [rbp+30h] BYREF
  const char *v15; // [rsp+80h] [rbp+38h] BYREF
  __int64 v16; // [rsp+88h] [rbp+40h] BYREF

  EnterCrit(0LL, 0LL);
  v0 = (const wchar_t *)(*((_QWORD *)PtiCurrent() + 57) + 968LL);
  v3 = (int)xxxCloseClipboard(0LL);
  if ( (unsigned int)dword_1403B0A88 > 5 )
  {
    v1 = 0x400000000000LL;
    if ( (qword_1403B0A98 & 0x400000000000LL) != 0 && (qword_1403B0AA0 & 0x400000000000LL) == qword_1403B0AA0 )
    {
      v14 = v0;
      if ( (_DWORD)v3 )
      {
        LastError = 0;
      }
      else
      {
        LastError = UserGetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
      }
      v13 = LastError;
      v15 = "FunctionExit";
      v16 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v2,
        byte_14037BC55,
        v4,
        (__int64)&v16,
        &v15,
        (__int64)&v13,
        &v14);
    }
  }
  if ( !(_DWORD)v3 )
  {
    v6 = UserGetLastError();
    v7 = v6 < 0;
    if ( v6 > 0 )
    {
      v7 = 1;
    }
    if ( v7
      && (unsigned int)dword_1403B0AF8 > 5
      && (qword_1403B0B08 & 1) != 0
      && (qword_1403B0B10 & 1) == qword_1403B0B10 )
    {
      v14 = v0;
      v8 = UserGetLastError();
      if ( v8 > 0 )
      {
        v8 = (unsigned __int16)v8 | 0x80070000;
      }
      v13 = v8;
      v15 = "FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v9,
        byte_14037BC17,
        v10,
        v11,
        &v15,
        (__int64)&v13,
        &v14);
    }
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}

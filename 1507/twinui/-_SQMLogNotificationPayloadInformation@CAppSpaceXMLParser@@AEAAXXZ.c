/*
 * XREFs of ?_SQMLogNotificationPayloadInformation@CAppSpaceXMLParser@@AEAAXXZ @ 0x180313874
 * Callers:
 *     ?ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z @ 0x1803112A0 (-ParseXML@CAppSpaceXMLParser@@UEAAJIPEAUIStream@@U_FILETIME@@1PEAPEAUIAppSpace@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 *     ?_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ @ 0x180311A9C (-_EnsurePackageFullName@CAppSpaceXMLParser@@AEAAJXZ.c)
 */

void __fastcall CAppSpaceXMLParser::_SQMLogNotificationPayloadInformation(CAppSpaceXMLParser *this)
{
  int v2; // esi
  int v3; // ecx
  int v4; // ebx
  LPWSTR ppwsz; // [rsp+38h] [rbp-29h] BYREF
  __int64 v6; // [rsp+40h] [rbp-21h]
  __int64 v7; // [rsp+48h] [rbp-19h]
  _BYTE v8[16]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v9[16]; // [rsp+68h] [rbp+7h] BYREF
  int v10; // [rsp+78h] [rbp+17h]
  int v11; // [rsp+7Ch] [rbp+1Bh]
  int v12; // [rsp+80h] [rbp+1Fh]
  int v13; // [rsp+88h] [rbp+27h]
  int v14; // [rsp+8Ch] [rbp+2Bh]
  int v15; // [rsp+90h] [rbp+2Fh]
  _BYTE v16[16]; // [rsp+98h] [rbp+37h] BYREF

  if ( *((_QWORD *)this + 6) && *((_DWORD *)this + 6) != 1 && (int)CAppSpaceXMLParser::_EnsurePackageFullName(this) >= 0 )
  {
    v2 = 0;
    if ( *(_DWORD *)(*((_QWORD *)this + 2) + 160LL) != 1 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 2) + 160LL) == 2 )
      {
        v2 = 1;
      }
      else if ( *(_DWORD *)(*((_QWORD *)this + 2) + 160LL) == 4 )
      {
        v2 = 2;
      }
    }
    v3 = *((_DWORD *)this + 18);
    if ( v3 )
    {
      switch ( v3 )
      {
        case 1:
          v4 = 3;
          break;
        case 2:
          v4 = 5;
          break;
        case 4:
          v4 = 1;
          break;
        default:
          v4 = 4;
          if ( v3 == 8 )
          {
            v4 = 2;
          }
          else if ( (v3 & 2) != 0 )
          {
            v4 = ((v3 & 0xC) != 0) + 5;
          }
          break;
      }
    }
    else
    {
      v4 = 0;
    }
    ppwsz = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
    v6 = -1LL;
    v7 = -1LL;
    if ( SHStrDupW(*(LPCWSTR *)(*((_QWORD *)this + 2) + 112LL), &ppwsz) >= 0 )
    {
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v8, *((const unsigned __int16 **)this + 13));
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v9, *((const unsigned __int16 **)this + 16));
      v10 = 16;
      v13 = 16;
      v12 = v2;
      v11 = 1;
      v15 = v4;
      v14 = 1;
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v16, (const unsigned __int16 *)ppwsz);
      WinSqmAddToStreamEx(0LL, 10566LL, 5LL, v8, 0);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  }
}

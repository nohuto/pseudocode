/*
 * XREFs of KsepMatchInitBiosInfo
 * Callers:
 *     KsepMatchInitMachineInfo
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     KsepDebugPrint
 *     KsepLogInfo
 *     KsepRegistryCloseKey
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryMULTISZ
 *     KsepRegistryQuerySZ
 *     wcstoul
 */

__int64 KsepMatchInitBiosInfo()
{
  unsigned int v0; // r15d
  int v1; // esi
  __int64 i; // rcx
  unsigned int v3; // ebx
  unsigned int v4; // edi
  HANDLE KeyHandle; // [rsp+30h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-30h] BYREF
  wchar_t v8[3]; // [rsp+40h] [rbp-28h] BYREF
  wchar_t v9[3]; // [rsp+46h] [rbp-22h] BYREF
  wchar_t Str[6]; // [rsp+4Ch] [rbp-1Ch] BYREF

  v7 = 0LL;
  KeyHandle = 0LL;
  qword_140E625B8 = 0LL;
  xmmword_140E62588 = 0LL;
  v0 = -1;
  xmmword_140E62598 = 0LL;
  xmmword_140E625A8 = 0LL;
  v1 = KsepRegistryOpenKey(L"\\Registry\\Machine\\Hardware\\Description\\System", 0LL, &KeyHandle);
  if ( v1 >= 0 )
  {
    v1 = KsepRegistryQuerySZ(KeyHandle, L"SystemBiosDate", 1, v8, 0x16uLL, &v7);
    if ( v1 >= 0 )
    {
      Str[4] = 0;
      KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 655814LL;
      if ( (KsepDebugFlag & 1) != 0 )
      {
        KsepDebugPrint(0LL, "KSE: BiosDate name [%ws] .\n", v8);
      }
      KsepLogInfo(0, "KSE: BiosDate name [%ws] .\n", v8);
      v1 = KsepRegistryQueryMULTISZ(KeyHandle, L"SystemBiosVersion", word_140E62130, 0x208uLL, &v7);
      word_140E62336 = 0;
      for ( i = 0LL; (unsigned int)i < 0x104; i = (unsigned int)(i + 1) )
      {
        if ( word_140E62130[i] == 32 )
        {
          if ( (unsigned __int64)(2 * i) >= 0x208 )
          {
            _report_rangecheckfailure();
          }
          word_140E62130[i] = 0;
          break;
        }
      }
      KsepHistoryMessages[((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryMessagesIndex, 1u) + 1) & 0x3F] = 655838LL;
      if ( (KsepDebugFlag & 1) != 0 )
      {
        KsepDebugPrint(0LL, "KSE: BiosVendor name [%ws] .\n", word_140E62130);
      }
      KsepLogInfo(0, "KSE: BiosVendor name [%ws] .\n", word_140E62130);
      v8[2] = 0;
      v9[2] = 0;
      v3 = wcstoul(Str, 0LL, 16);
      v4 = wcstoul(v8, 0LL, 16) << 8;
      v0 = v4 + wcstoul(v9, 0LL, 16) + ((v3 + (v3 < 0x80 ? 0x2000 : 6400)) << 16);
    }
  }
  if ( KeyHandle )
  {
    KsepRegistryCloseKey(KeyHandle);
  }
  if ( v1 < 0 )
  {
    *(_QWORD *)&xmmword_140E62588 = 0LL;
    DWORD2(xmmword_140E625A8) = -1;
  }
  else
  {
    *(_QWORD *)&xmmword_140E62588 = word_140E62130;
    DWORD2(xmmword_140E625A8) = v0;
  }
  return (unsigned int)v1;
}

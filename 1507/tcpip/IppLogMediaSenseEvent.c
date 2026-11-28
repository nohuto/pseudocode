/*
 * XREFs of IppLogMediaSenseEvent @ 0x1C0156194
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive @ 0x1C0089AA0 (IppNotifyInterfaceChangeAtPassive.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

void __fastcall IppLogMediaSenseEvent(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  unsigned __int64 v5; // rsi
  wchar_t *v6; // rax
  wchar_t *v7; // r14
  const wchar_t *v8; // rdi
  wchar_t *v9; // rax
  char *ErrorLogEntry; // rax
  void *v11; // rbx
  _QWORD v12[2]; // [rsp+58h] [rbp-B0h]
  unsigned __int16 v13; // [rsp+68h] [rbp-A0h]
  wchar_t Str[98]; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v15; // [rsp+12Eh] [rbp+26h] BYREF

  v12[1] = *(_QWORD *)(a1 + 16);
  v12[0] = 0x2E002E002ELL;
  if ( (int)NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL) >= 0 )
  {
    Str[(unsigned __int64)v13 >> 1] = 0;
    if ( v13 > 0xC4u )
    {
      v3 = -1LL;
      v4 = -1LL;
      do
        ++v4;
      while ( *((_WORD *)v12 + v4) );
      v5 = 2 * v4;
      v6 = wcschr(Str, 0x20u);
      if ( v6 && (v7 = &v6[v5 >> 1], v7 < (wchar_t *)&v15) )
      {
        *(_QWORD *)v6 = 0x2E002E002ELL;
        v8 = &v7[(unsigned __int64)(v13 - 196) >> 1];
        v9 = wcschr(v8, 0x20u);
        if ( v9 )
          v8 = v9 + 1;
        memmove(v7, v8, v13 + 2 * (1 - (v8 - Str)));
        do
          ++v3;
        while ( Str[v3] );
        v13 = 2 * v3;
      }
      else
      {
        v13 = 196;
        v15 = 0;
        *(_QWORD *)&Str[(196 - v5) >> 1] = 0x2E002E002ELL;
      }
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IppDeviceObject, (unsigned __int8)v13 + 46);
    v11 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 4) = 2;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      *((_WORD *)ErrorLogEntry + 2) = 1;
      *((_WORD *)ErrorLogEntry + 3) = 44;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      memmove(ErrorLogEntry + 44, Str, v13);
      IoWriteErrorLogEntry(v11);
    }
  }
}

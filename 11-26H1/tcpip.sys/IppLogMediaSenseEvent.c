/*
 * XREFs of IppLogMediaSenseEvent
 * Callers:
 *     IppNotifyInterfaceChangeAtPassive
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 */

void __fastcall IppLogMediaSenseEvent(__int64 a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  const wchar_t *v8; // rbx
  wchar_t *v9; // rax
  const wchar_t *v10; // rdx
  char *ErrorLogEntry; // rax
  void *v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-E0h]
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+38h] [rbp-C8h]
  __int64 v16; // [rsp+40h] [rbp-C0h]
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  _WORD v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  memset(v19, 0, 0x204uLL);
  LODWORD(v16) = 20;
  LODWORD(v15) = 516;
  v17 = *(_QWORD *)(a1 + 16);
  v18 = 0x2E002E002ELL;
  LODWORD(v14) = 0;
  LODWORD(v13) = 8;
  if ( (int)NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 0LL, (__int64)&v17, v13, v14, (__int64)v19, v15, v16) >= 0 )
  {
    v19[((unsigned __int64)v19[0] >> 1) + 1] = 0;
    if ( v19[0] > 0xC4u )
    {
      v4 = -1LL;
      v5 = -1LL;
      do
      {
        ++v5;
      }
      while ( v19[v5 - 4] );
      v6 = wcschr(&v19[1], 0x20u);
      if ( v6 && (v7 = &v6[v5], v7 < &v19[99]) )
      {
        *(_QWORD *)v6 = 0x2E002E002ELL;
        v8 = &v7[((unsigned __int64)v19[0] - 196) >> 1];
        v9 = wcschr(v8, 0x20u);
        v10 = v9 + 1;
        if ( !v9 )
        {
          v10 = v8;
        }
        memmove(v7, v10, v19[0] - 2 * (v10 - &v19[1]) + 2);
        do
        {
          ++v4;
        }
        while ( v19[v4 + 1] );
        v19[0] = 2 * v4;
      }
      else
      {
        v19[99] = 0;
        v19[0] = 196;
        *(_QWORD *)&v19[98 - v5 + 1] = 0x2E002E002ELL;
      }
    }
    ErrorLogEntry = (char *)IoAllocateErrorLogEntry(IppDeviceObject, LOBYTE(v19[0]) + 46);
    v12 = ErrorLogEntry;
    if ( ErrorLogEntry )
    {
      *((_DWORD *)ErrorLogEntry + 4) = 2;
      *((_DWORD *)ErrorLogEntry + 3) = a2;
      *((_DWORD *)ErrorLogEntry + 1) = 2883585;
      *((_WORD *)ErrorLogEntry + 1) = 0;
      memmove(ErrorLogEntry + 44, &v19[1], v19[0]);
      IoWriteErrorLogEntry(v12);
    }
  }
}

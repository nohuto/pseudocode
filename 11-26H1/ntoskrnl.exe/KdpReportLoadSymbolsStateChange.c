/*
 * XREFs of KdpReportLoadSymbolsStateChange
 * Callers:
 *     KdpSymbol
 * Callees:
 *     __security_check_cookie
 *     KdpCopyMemoryChunks
 *     KdpSendWaitContinue
 *     KdpSetCommonState
 *     KdpSetContextState
 *     memset_0
 */

__int64 __fastcall KdpReportLoadSymbolsStateChange(unsigned __int16 *a1, __int64 *a2, char a3, __int64 a4)
{
  __int64 v8; // rcx
  __int128 *v9; // r8
  __int64 result; // rax
  __int128 v11; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v12; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-B0h] BYREF
  int v14; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+78h] [rbp-88h]
  __int64 v16; // [rsp+80h] [rbp-80h]
  int v17; // [rsp+88h] [rbp-78h]
  int v18; // [rsp+8Ch] [rbp-74h]
  char v19; // [rsp+90h] [rbp-70h]

  v11 = 0LL;
  v12 = 0LL;
  memset_0(v13, 0, 0xF0uLL);
  do
  {
    KdpSetCommonState(12337, a4, (__int64)v13);
    KdpSetContextState((__int64)v13, a4);
    v15 = *a2;
    v16 = *((unsigned int *)a2 + 2);
    v17 = *((_DWORD *)a2 + 4);
    v18 = *((_DWORD *)a2 + 5);
    v19 = a3;
    if ( a1 )
    {
      KdpCopyMemoryChunks(*((_QWORD *)a1 + 1), (__int64)KdpPathBuffer, *a1, 0, 4, &v14, v11);
      v9 = &v11;
      *((_QWORD *)&v11 + 1) = KdpPathBuffer;
      LOWORD(v11) = ++v14;
      KdpPathBuffer[(unsigned __int16)v14 - 1] = 0;
    }
    else
    {
      v14 = 0;
      v9 = 0LL;
    }
    LOWORD(v12) = 240;
    *((_QWORD *)&v12 + 1) = v13;
    result = KdpSendWaitContinue(v8, (__int64)&v12, (__int64)v9, a4);
  }
  while ( (_DWORD)result == 2 );
  return result;
}

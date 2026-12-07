/*
 * XREFs of ?EtwTraceProcessWindowInfoSendUnique@@YAXPEBUtagPROCESS_UIFLAG_MAP@@@Z
 * Callers:
 *     EtwTraceProcessWindowInfo
 * Callees:
 *     McTemplateK0qqmx_EtwWriteTransfer
 */

void __fastcall EtwTraceProcessWindowInfoSendUnique(const struct tagPROCESS_UIFLAG_MAP *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // r10
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // ecx
  __int128 v10; // xmm1

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v5 = 0LL;
  v6 = UserSessionState + 70592;
  while ( 1 )
  {
    if ( (unsigned int)v5 >= 0x14 )
    {
      goto LABEL_10;
    }
    v7 = 32LL * (unsigned int)v5;
    v8 = v7 + UserSessionState + 70592;
    if ( *(_DWORD *)(v7 + UserSessionState + 70616) < *(_DWORD *)(v6 + 24) )
    {
      v6 = v7 + UserSessionState + 70592;
    }
    if ( *(_QWORD *)v8 == *(_QWORD *)a1 )
    {
      break;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  if ( !v8 )
  {
LABEL_10:
    v8 = v6;
    v10 = *((_OWORD *)a1 + 1);
    *(_OWORD *)v6 = *(_OWORD *)a1;
    *(_OWORD *)(v6 + 16) = v10;
    goto LABEL_11;
  }
  v6 = *((unsigned int *)a1 + 5);
  v9 = *(_DWORD *)(v8 + 20);
  *(_DWORD *)(v8 + 24) = *((_DWORD *)a1 + 6);
  if ( ((unsigned int)v6 & v9) == (_DWORD)v6 )
  {
    return;
  }
  *(_DWORD *)(v8 + 20) = v6 | v9;
LABEL_11:
  if ( (Microsoft_Windows_Win32kEnableBits & 0x200000000000LL) != 0 )
  {
    McTemplateK0qqmx_EtwWriteTransfer(v8 + 8, v6, v5, *(_DWORD *)(v8 + 20), *(_DWORD *)(v8 + 16), v8 + 8, *(_QWORD *)v8);
  }
}

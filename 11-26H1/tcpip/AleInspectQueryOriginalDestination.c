/*
 * XREFs of AleInspectQueryOriginalDestination @ 0x140174A80
 * Callers:
 *     TcpIoControlTcb @ 0x1400C4770 (TcpIoControlTcb.c)
 *     TcpGetSockOptTcb @ 0x1400C4C2C (TcpGetSockOptTcb.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall AleInspectQueryOriginalDestination(__int64 a1, __int64 a2, void *a3, size_t a4)
{
  __int64 v4; // rax
  const void *v6; // rdx
  int v7; // eax
  unsigned int v8; // ecx
  __int64 v9; // rdx

  v4 = *(_QWORD *)(a1 + 448);
  if ( v4 )
  {
    v6 = (const void *)(v4 + 72);
LABEL_6:
    memmove(a3, v6, a4);
    return 0;
  }
  v7 = *(_DWORD *)(a1 + 56);
  v8 = -1073741275;
  if ( (v7 & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 456);
    if ( v9 )
    {
      v6 = (const void *)(v9 + 24);
      goto LABEL_6;
    }
  }
  return v8;
}

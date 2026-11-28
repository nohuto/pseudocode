/*
 * XREFs of WfpAleUpdateIPsecLsoOffload @ 0x140170354
 * Callers:
 *     IPSecSendOffload @ 0x140271D80 (IPSecSendOffload.c)
 * Callees:
 *     WfpGetEpochContext @ 0x14007E230 (WfpGetEpochContext.c)
 */

void __fastcall WfpAleUpdateIPsecLsoOffload(int a1, __int64 a2)
{
  unsigned __int16 v3; // dx
  char v4; // al
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  if ( a2 && *(_DWORD *)(a2 + 40) == 6 && (*(_DWORD *)(a2 + 48) & 0x10) == 0 )
  {
    v3 = 2;
    if ( a1 )
      v3 = 23;
    WfpGetEpochContext(a2, v3, 6, 0LL, &v5);
    v4 = *(_BYTE *)(v5 + 68);
    if ( (v4 & 2) != 0 )
      *(_BYTE *)(v5 + 68) = v4 | 4;
  }
}

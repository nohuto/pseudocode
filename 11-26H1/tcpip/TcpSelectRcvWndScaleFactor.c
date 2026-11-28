/*
 * XREFs of TcpSelectRcvWndScaleFactor @ 0x140100320
 * Callers:
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1400FFE78 (TcpApplySynOptionsToSynTcb.c)
 *     TcpApplySynOptionsToTcb @ 0x140100010 (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x140100400 (TcpRcvWndScaleFactorFromAutoTuningLevel.c)
 */

unsigned __int8 __fastcall TcpSelectRcvWndScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r10
  unsigned __int8 v3; // r11
  __int64 v4; // rax
  int v5; // edx
  unsigned __int8 result; // al
  int v7; // edx
  __int64 v8; // r8
  int v9; // r9d
  bool v10; // cc
  __int64 v11; // rcx

  v2 = *(_BYTE *)(a2 + 32);
  v3 = 0;
  if ( v2 < 0 )
  {
    if ( *(_DWORD *)a2 > 0xFFFFu )
    {
      do
        ++v3;
      while ( *(_DWORD *)a2 >> v3 > 0xFFFFu );
    }
    if ( (*(_BYTE *)(a2 + 36) & 8) == 0 )
      return v3;
  }
  if ( TcpRcvBufMax )
  {
    result = 0;
    if ( (unsigned int)TcpRcvBufMax > 0xFFFF )
    {
      do
        ++result;
      while ( (unsigned int)TcpRcvBufMax >> result > 0xFFFF );
    }
  }
  else
  {
    v4 = 192LL;
    if ( *(_DWORD *)(a1 + 192) == -2 )
      v4 = 188LL;
    v5 = *(_DWORD *)(v4 + a1);
    if ( v5 > 0 && (v2 & 0x18) == 0x10 )
      return 2;
    result = TcpRcvWndScaleFactorFromAutoTuningLevel((unsigned int)v5);
    v10 = result <= v3;
    if ( result == v3 )
    {
      if ( *(_BYTE *)(v8 + 152) || v9 != -2 )
        return v3;
      v11 = (unsigned int)(v7 + 1);
      if ( (int)v11 >= 4 )
        v11 = 4LL;
      result = TcpRcvWndScaleFactorFromAutoTuningLevel(v11);
      v10 = result <= v3;
    }
    if ( v10 )
      return v3;
  }
  return result;
}

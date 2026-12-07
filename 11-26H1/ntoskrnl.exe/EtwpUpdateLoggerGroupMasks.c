/*
 * XREFs of EtwpUpdateLoggerGroupMasks
 * Callers:
 *     EtwpStartLogger
 *     EtwpStopLoggerInstance
 *     EtwpUpdateTrace
 * Callees:
 *     __security_check_cookie
 *     EtwpGetFlagExtension
 *     EtwpUpdateSelectedGroupMasks
 *     memmove
 */

__int64 __fastcall EtwpUpdateLoggerGroupMasks(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  unsigned __int16 *FlagExtension; // rax
  __int64 v6; // r11
  unsigned __int16 v7; // cx
  unsigned __int64 v8; // rax
  _DWORD v9[6]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  _OWORD v11[2]; // [rsp+40h] [rbp-30h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( a2 )
  {
    FlagExtension = EtwpGetFlagExtension(a2, 1);
    if ( FlagExtension )
    {
      v7 = 4 * *FlagExtension - 4;
      if ( v7 > 0x20u )
      {
        return 3221225485LL;
      }
      memmove(v11, FlagExtension + 2, v7);
    }
    else if ( *(int *)(v6 + 72) >= 0 )
    {
      LODWORD(v11[0]) = *(_DWORD *)(v6 + 72);
    }
  }
  v9[1] = 0x3FFFFFFF;
  v9[0] = 0x1FFFFFFF;
  v9[2] = 1610612735;
  v3 = 0LL;
  v9[3] = 0x7FFFFFFF;
  v9[4] = -1610612737;
  v9[5] = -1073741825;
  v10 = -536870913LL;
  do
  {
    if ( (EtwpEnableFlagMap[v3] & *((_DWORD *)v11 + ((unsigned __int64)LODWORD(EtwpEnableFlagMap[v3]) >> 29)) & 0x1FFFFFFF) != 0 )
    {
      v8 = HIDWORD(EtwpEnableFlagMap[v3]);
      *((_DWORD *)v11 + (v8 >> 29)) |= v8 & 0x1FFFFFFF;
    }
    ++v3;
  }
  while ( v3 != 8 );
  return EtwpUpdateSelectedGroupMasks(a1, v9, v11);
}

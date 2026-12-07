/*
 * XREFs of EtwpCheckForPrivatePreEnable
 * Callers:
 *     EtwNotificationRegister
 * Callees:
 *     EtwpFindGuidEntry
 *     EtwpGetUmProcessImageInfo
 *     EtwpPopulatePrivateEnableInfoFromGuidEntry
 *     EtwpPreEnableEventApiCallback
 *     EtwpRegisterGuidsApiCallback
 *     memset$thunk$772440563353939046
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 */

void __fastcall EtwpCheckForPrivatePreEnable(__int64 a1)
{
  _RTL_SRWLOCK *GuidEntry; // rax
  _RTL_SRWLOCK *v3; // rdi
  char v4; // r14
  __int64 i; // rsi
  __int16 v6; // dx
  __int128 v7; // xmm0
  _BYTE v8[40]; // [rsp+20h] [rbp-98h] BYREF
  __int128 v9; // [rsp+48h] [rbp-70h]
  unsigned __int64 Value; // [rsp+88h] [rbp-30h]
  int v11; // [rsp+90h] [rbp-28h]

  GuidEntry = (_RTL_SRWLOCK *)EtwpFindGuidEntry((_QWORD *)(a1 + 32));
  v3 = GuidEntry;
  if ( GuidEntry )
  {
    v4 = 0;
    RtlAcquireSRWLockShared(GuidEntry + 5);
    *(_QWORD *)(a1 + 240) = v3;
    EtwpPopulatePrivateEnableInfoFromGuidEntry(a1);
    for ( i = 0LL; i != 4; ++i )
    {
      if ( *(_BYTE *)(a1 + 24 * i + 140) )
      {
        v6 = *(_WORD *)(a1 + 86);
        if ( (v6 & 0x3FFF) == 2 || v6 < 0 )
        {
          EtwpGetUmProcessImageInfo(*(unsigned __int8 *)(a1 + 24 * i + 142), a1);
        }
        v4 = 1;
      }
    }
    if ( v4 )
    {
      if ( (*(_WORD *)(a1 + 86) & 0x3FFF) == 2 )
      {
        memset_thunk_772440563353939046(v8, 0, 0x78uLL);
        v7 = *(_OWORD *)&v3[3].0;
        Value = v3[19].Value;
        v11 = (int)v3[20].0;
        v9 = v7;
        RtlReleaseSRWLockShared(v3 + 5);
        EtwpRegisterGuidsApiCallback((__int64)v8, a1, 1);
      }
      else
      {
        RtlReleaseSRWLockShared(v3 + 5);
        EtwpPreEnableEventApiCallback(a1);
      }
    }
    else
    {
      RtlReleaseSRWLockShared(v3 + 5);
    }
  }
}

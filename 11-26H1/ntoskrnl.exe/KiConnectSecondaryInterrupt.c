/*
 * XREFs of KiConnectSecondaryInterrupt
 * Callers:
 *     KeConnectInterrupt
 * Callees:
 *     HalpReleaseHighLevelLock
 *     KiAcquireSecondaryInterruptConnectLock
 *     KiAcquireSecondaryPassiveConnectLock
 *     KiInsertInterruptObjectOrdered
 *     KiReleaseSecondaryPassiveConnectLock
 */

__int64 __fastcall KiConnectSecondaryInterrupt(__int64 a1)
{
  __int64 v2; // r8
  unsigned __int8 v3; // dl
  unsigned __int8 v4; // al
  char v5; // si
  char v6; // bp
  __int64 v7; // rdi
  __int64 v9; // r11
  __int64 v10; // r11
  unsigned __int8 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  if ( !KiSecondaryInterruptServicesEnabled )
  {
    return 3221225473LL;
  }
  v2 = (unsigned int)(*(_DWORD *)(a1 + 88) - 256);
  if ( (unsigned int)v2 > 0xFF )
  {
    return 3221225711LL;
  }
  v3 = *(_BYTE *)(a1 + 92);
  if ( v3 > 0xCu )
  {
    return 3221225711LL;
  }
  if ( *(_DWORD *)(a1 + 96) >= (unsigned int)KeNumberProcessors_0 )
  {
    return 3221225711LL;
  }
  v4 = *(_BYTE *)(a1 + 93);
  if ( v4 < v3 )
  {
    if ( v4 )
    {
      return 3221225711LL;
    }
  }
  v5 = 0;
  v6 = 0;
  v7 = KiGlobalSecondaryIDT + 48 * v2;
  KiAcquireSecondaryPassiveConnectLock(v7);
  KiAcquireSecondaryInterruptConnectLock((PKSPIN_LOCK)v7, &v11);
  if ( !*(_BYTE *)(a1 + 95) )
  {
    v9 = *(_QWORD *)(v7 + 40);
    if ( v9 )
    {
      if ( !*(_BYTE *)(a1 + 100) )
      {
        goto LABEL_14;
      }
      if ( !*(_BYTE *)(v9 + 100) )
      {
        goto LABEL_14;
      }
      if ( *(_DWORD *)(v9 + 108) != *(_DWORD *)(a1 + 108) )
      {
        goto LABEL_14;
      }
      v6 = 1;
      v5 = 1;
      KiInsertInterruptObjectOrdered(*(_QWORD *)(v7 + 40), a1);
      if ( *(_BYTE *)(v10 + 93) || !*(_BYTE *)(a1 + 93) )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v6 = 1;
      *(_QWORD *)(a1 + 16) = a1 + 8;
      *(_QWORD *)(a1 + 8) = a1 + 8;
      *(_BYTE *)(v7 + 32) = 0;
    }
    *(_QWORD *)(v7 + 40) = a1;
LABEL_14:
    *(_BYTE *)(a1 + 95) = 1;
  }
  HalpReleaseHighLevelLock((KSPIN_LOCK *)v7, v11);
  KiReleaseSecondaryPassiveConnectLock(v7);
  if ( !v6 )
  {
    return 3221225711LL;
  }
  return v5 != 0 ? 0x127 : 0;
}

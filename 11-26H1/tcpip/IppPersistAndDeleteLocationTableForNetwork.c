/*
 * XREFs of IppPersistAndDeleteLocationTableForNetwork @ 0x140118954
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1401184A0 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x140191230 (IpSetAllLocalityPrivateParameters.c)
 *     IppCleanupLocalityModule @ 0x1401912A0 (IppCleanupLocalityModule.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppGetNetworkTableEntry @ 0x140118660 (IppGetNetworkTableEntry.c)
 *     IppDeleteNetworkTableEntry @ 0x1401558B8 (IppDeleteNetworkTableEntry.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall IppPersistAndDeleteLocationTableForNetwork(_QWORD *P, __int128 *a2, char a3)
{
  _QWORD *Pool2; // rax
  __int64 v7; // r8
  _QWORD *v8; // rdi
  KIRQL v9; // bp
  char v10; // si
  __int64 v11; // rcx
  __int128 v12; // [rsp+40h] [rbp-48h] BYREF
  __int128 v13; // [rsp+50h] [rbp-38h]

  v13 = 0LL;
  Pool2 = (_QWORD *)ExAllocatePool2(64LL, 48080LL, 1668042825LL);
  v8 = Pool2;
  if ( Pool2 )
  {
    v13 = *a2;
    memset(Pool2, 0, 0xBBD0uLL);
    v9 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
    if ( P || (v12 = *a2, (P = (_QWORD *)IppGetNetworkTableEntry(&v12)) != 0LL) )
    {
      v10 = 0;
      if ( *((_BYTE *)P + 44) )
      {
        v8[1] = P[6];
        *((_OWORD *)v8 + 3001) = *((_OWORD *)P + 4);
        v11 = P[10];
        if ( v11 )
        {
          *((_BYTE *)v8 + 48041) = *(_BYTE *)(v11 + 12);
          *((_BYTE *)v8 + 48040) ^= (*((_BYTE *)v8 + 48040) ^ (4 * *(_BYTE *)(v11 + 16))) & 4;
        }
        v10 = 1;
        *((_BYTE *)P + 44) = 0;
      }
      if ( a3 )
        IppDeleteNetworkTableEntry(P);
      else
        P[7] = MEMORY[0xFFFFF78000000014];
      KeReleaseSpinLock(&qword_140230A58, v9);
      if ( v10 )
        NsiSetAllParameters(0LL, 2LL, off_1402243C0);
    }
    else
    {
      KeReleaseSpinLock(&qword_140230A58, v9);
    }
    ExFreePoolWithTag(v8, 0x636C5049u);
  }
  else if ( byte_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v7,
      L"locality data RW (IPNG)");
  }
}

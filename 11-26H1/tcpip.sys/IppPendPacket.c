/*
 * XREFs of IppPendPacket
 * Callers:
 *     IppCreateLoopbackSplitList
 *     IppDispatchSendPacketHelper
 *     IppResolveNeighbor
 *     IppStrongPendPacket
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppReferenceNeighborEx
 *     McTemplateK0z_EtwWriteTransfer
 *     PplpLazyInitializeLookasideList
 */

_OWORD *__fastcall IppPendPacket(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // rdi
  _OWORD *v3; // rax
  __int64 v4; // r8
  _OWORD *v5; // rcx
  __int128 *v6; // rdx
  __int64 v7; // r8
  __int128 v8; // xmm0
  char v9; // al
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rcx

  v1 = a1;
  if ( (*(_BYTE *)(a1 + 185) & 1) != 0 )
  {
    goto LABEL_10;
  }
  v2 = (char *)IppControlPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v2[176] )
  {
    PplpLazyInitializeLookasideList((__int64)IppControlPool, (__int64)(v2 + 64));
  }
  v3 = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v2 + 64));
  v5 = v3;
  if ( v3 )
  {
    v6 = (__int128 *)v1;
    v7 = 2LL;
    do
    {
      v3 += 8;
      v8 = *v6;
      v6 += 8;
      *(v3 - 8) = v8;
      *(v3 - 7) = *(v6 - 7);
      *(v3 - 6) = *(v6 - 6);
      *(v3 - 5) = *(v6 - 5);
      *(v3 - 4) = *(v6 - 4);
      *(v3 - 3) = *(v6 - 3);
      *(v3 - 2) = *(v6 - 2);
      *(v3 - 1) = *(v6 - 1);
      --v7;
    }
    while ( v7 );
    *v3 = *v6;
    v3[1] = v6[1];
    v3[2] = v6[2];
    v3[3] = v6[3];
    v3[4] = v6[4];
    if ( *(_QWORD *)(v1 + 248) == v1 + 232 )
    {
      *((_QWORD *)v5 + 31) = (char *)v5 + 232;
    }
    *((_BYTE *)v5 + 185) |= 1u;
    v1 = (__int64)v5;
    *(_QWORD *)v5 = 0LL;
LABEL_10:
    v9 = *(_BYTE *)(v1 + 184);
    if ( (v9 & 0x10) != 0 && *(char *)(v1 + 186) >= 0 )
    {
      v10 = *(_QWORD *)(v1 + 208);
      if ( v10 )
      {
        if ( (v9 & 0x20) == 0 )
        {
          if ( _InterlockedIncrement64((volatile signed __int64 *)(v10 + 88)) <= 1 )
          {
            __fastfail(0xEu);
          }
          *(_DWORD *)(v10 + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
          *(_BYTE *)(v1 + 184) |= 0x20u;
          goto LABEL_16;
        }
LABEL_17:
        v11 = *(_QWORD *)(v1 + 216);
        if ( !v11 || v9 < 0 )
        {
          return (_OWORD *)v1;
        }
        if ( *(_DWORD *)v11 == 1634496585 )
        {
          v14 = *(_QWORD *)(v11 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v14
                                            + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
                  2uLL) & 1) != 0 )
          {
            _InterlockedAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
          }
        }
        else if ( *(_DWORD *)v11 == 1701736521 )
        {
          IppReferenceNeighborEx(v11, 1);
          *(_BYTE *)(v1 + 184) |= 0x80u;
          return (_OWORD *)v1;
        }
        *(_BYTE *)(v1 + 184) |= 0x80u;
        return (_OWORD *)v1;
      }
      v15 = *(_QWORD *)(v1 + 224);
      if ( !v15 || (v9 & 0x40) != 0 )
      {
        goto LABEL_17;
      }
      CarAcquireCacheAwareReference(*(_QWORD *)(v15 + 32), 1);
    }
    else
    {
      v13 = *(_QWORD *)(v1 + 224);
      if ( !v13 || (v9 & 0x40) != 0 )
      {
        goto LABEL_17;
      }
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v13 + 64)) <= 1 )
      {
        __fastfail(0xEu);
      }
    }
    *(_BYTE *)(v1 + 184) |= 0x40u;
LABEL_16:
    v9 = *(_BYTE *)(v1 + 184);
    goto LABEL_17;
  }
  if ( unk_140236823 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v4,
      L"control for pend packet (IPNG)");
  }
  return 0LL;
}

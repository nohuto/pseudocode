/*
 * XREFs of ?ndisMDereferenceOpenLocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 * Callers:
 *     ?ndisCreateNotifyQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAUCO_ADDRESS_FAMILY@@PEAPEAU_NDIS_AF_NOTIFY@@@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisMDereferenceOpenUnlocked@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMKillOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisMReset@@YAHPEAX@Z
 *     ?ndisMResetCompleteStage2@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisClOpenAddressFamilyEx
 *     NdisCmCloseAddressFamilyComplete
 *     NdisCmOpenAddressFamilyComplete
 *     NdisCmRegisterAddressFamilyEx
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisMFinishClose@@_Y2PAGENPNP@@AXPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 */

void __fastcall ndisMDereferenceOpenLocked(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // rbx
  ULONG_PTR v4; // r8
  __int64 v5; // r10
  unsigned __int8 i; // cl
  _BYTE *v7; // r11
  char v8; // al
  bool v9; // zf
  KSPIN_LOCK *v10; // rcx
  ULONG_PTR v11; // rbp
  unsigned int v12; // edx
  int v13; // ecx

  v3 = a2;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 600));
  v4 = *(_QWORD *)(a1 + 592);
  if ( v4 != 2 && v4 != 3 )
  {
    if ( v4 < 2 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, v4, 0LL);
    }
    if ( (_BYTE)v3 == 0xFF )
    {
      if ( (*(_BYTE *)v4 & 2) == 0 )
      {
        ndisBugCheckEx(0x1EuLL, 0LL, v4, 0xFFuLL);
      }
      *(_BYTE *)v4 &= ~2u;
    }
    else
    {
      if ( (unsigned __int8)v3 >= *(_BYTE *)(v4 + 2) )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, v4, (unsigned int)v3);
      }
      if ( *(_BYTE *)(v4 + 1) )
      {
        if ( *(_BYTE *)(v4 + 1) == 1 )
        {
          v11 = v4 + (v3 << 6);
          v12 = *(_DWORD *)(v11 + 64);
          v13 = (unsigned __int16)v12 >> 1;
          if ( v12 >> 17 < 0x3FFE && v13 == (v12 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v11 + 8));
            *(_DWORD *)(v11 + 64) &= 0x10001u;
          }
          else
          {
            if ( v13 == 0 && (v12 & 1) == 0 )
            {
              ndisReportRefcountImbalance(*(_QWORD *)(a1 + 592), v3);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v11 + 8), 0);
          }
        }
      }
      else
      {
        v5 = *(_QWORD *)(v4 + 8);
        if ( v5 )
        {
          for ( i = 0; i < *(_BYTE *)(v4 + 3); ++i )
          {
            v7 = (_BYTE *)(v5 + 2LL * i);
            if ( *v7 == (_BYTE)v3 )
            {
              v8 = v7[1];
              if ( v8 )
              {
                v7[1] = v8 - 1;
                goto LABEL_17;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)(v4 + 16), v3) )
        {
          ndisReportRefcountImbalance(v4, v3);
        }
      }
    }
  }
LABEL_17:
  v9 = (*(_DWORD *)(a1 + 228))-- == 1;
  v10 = (KSPIN_LOCK *)(a1 + 600);
  if ( v9 )
  {
    KeReleaseSpinLockFromDpcLevel(v10);
    ndisMFinishClose((struct _NDIS_OPEN_BLOCK *)a1);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(v10);
  }
}

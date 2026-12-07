/*
 * XREFs of IppDadFailed
 * Callers:
 *     IppHandleNeighborAdvertisement
 *     IppHandleNeighborSolicitation
 * Callees:
 *     _guard_dispatch_icall
 *     IppCreateLocalTemporaryAddress
 *     IppDeleteAutoConfiguredRoutesForAddress
 *     IppDereferenceLocalAddress
 *     IppInvalidateDestinationCache
 *     IppNotifyAddressChange
 *     IppNotifyLinkLocalAddressChange
 *     IppRandomizeIdentifier
 *     IppRemoveLocalAddressUnderLock
 *     IppResetAllMulticastGroups
 *     IppRestartLinkLocalAddressConfiguration
 *     IppScheduleActiveReferenceProcessing
 *     IppTraceDadStateChangeEvent
 *     IppUnAddressInterfaceUnderLock
 *     McTemplateK0qqqbr2_EtwWriteTransfer
 *     TtStopTimer
 */

void __fastcall IppDadFailed(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  unsigned int v6; // ebp
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rdx
  _QWORD *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 *v15; // rcx
  int (__fastcall *v16)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 **); // r10
  _QWORD *v17; // rdx
  __int64 v18; // r8
  int v19; // [rsp+20h] [rbp-48h]
  int v20; // [rsp+28h] [rbp-40h]
  __int64 *v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 *v22; // [rsp+80h] [rbp+18h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  v21 = 0LL;
  IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) == 0 )
  {
    return;
  }
  ++*((_DWORD *)v2 + 122);
  v6 = *(_DWORD *)(a1 + 168) + 1;
  if ( *(int *)(a1 + 104) >= 3 )
  {
    --*((_DWORD *)v2 + 146);
    if ( *(_BYTE *)(a1 + 60) != 36 && !*((_DWORD *)v2 + 146) )
    {
      IppRestartLinkLocalAddressConfiguration((__int64)v2);
    }
    IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
    IppInvalidateDestinationCache(*v2, v7, v8);
  }
  IppTraceDadStateChangeEvent(a1, *(_DWORD *)(a1 + 104), 2, a2);
  *(_DWORD *)(a1 + 104) = 2;
  v11 = (_QWORD *)(a1 + 112);
  *(_WORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  if ( (_QWORD *)*v11 != v11 )
  {
    TtStopTimer(v2[87], (__int64)v11);
  }
  v12 = (_QWORD *)(a1 + 144);
  if ( (_QWORD *)*v12 != v12 )
  {
    TtStopTimer(v2[88], (__int64)v12);
  }
  if ( *(_BYTE *)(a1 + 60) != 36 )
  {
    if ( (int)(*(_DWORD *)(a1 + 60) << 24) >> 28 != 4 )
    {
      IppNotifyAddressChange(a1, 0, 3);
      return;
    }
    v13 = (unsigned int)((int)(*(_DWORD *)(a1 + 60) << 28) >> 28);
    if ( (_DWORD)v13 == 5 )
    {
      v14 = *(_QWORD *)(a1 + 192);
      if ( *((_DWORD *)v2 + 122) >= *(_DWORD *)(v5 + 19828) )
      {
        if ( (int *)v5 == &Ipv4Global )
        {
          if ( (unk_14023682E & 1) != 0 )
          {
            McTemplateK0qqqbr2_EtwWriteTransfer(v13, v14, v9, *((_DWORD *)v2 + 2), ***(_DWORD ***)(v14 + 16), 0, 0LL);
          }
        }
        else if ( (unk_14023682E & 1) != 0 )
        {
          McTemplateK0qqqbr2_EtwWriteTransfer(
            **(_QWORD **)(v14 + 16),
            v14,
            v9,
            *((_DWORD *)v2 + 2),
            0,
            16,
            **(_QWORD **)(v14 + 16));
        }
        goto LABEL_40;
      }
      *((_DWORD *)v2 + 141) = 0;
      if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v2, (_DWORD *)v14, v10, &v21) < 0 )
      {
LABEL_40:
        IppRemoveLocalAddressUnderLock(a1, 0);
        return;
      }
      v15 = v21;
    }
    else
    {
      if ( (_DWORD)v13 != 4 )
      {
        goto LABEL_40;
      }
      v16 = *(int (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, int, int, __int64, __int64 **))(v5 + 144);
      if ( !v16 )
      {
        goto LABEL_40;
      }
      if ( !*(_BYTE *)(v5 + 19760) )
      {
        goto LABEL_40;
      }
      if ( (*(_DWORD *)(v2[6] + 28) & 0x80u) == 0 )
      {
        goto LABEL_40;
      }
      if ( v6 >= *(_DWORD *)(v5 + 19768) )
      {
        goto LABEL_40;
      }
      v17 = *(_QWORD **)(a1 + 16);
      v18 = *(unsigned int *)(a1 + 188);
      v20 = *(_DWORD *)(a1 + 176);
      v19 = *(_DWORD *)(a1 + 172);
      v22 = 0LL;
      if ( v16(v2, *v17, v18, v6, v19, v20, a1 + 204, &v22) < 0 )
      {
        goto LABEL_40;
      }
      v15 = v22;
    }
    IppDereferenceLocalAddress((__int64)v15);
    goto LABEL_40;
  }
  if ( *(_BYTE *)(v5 + 19760)
    && (*(_DWORD *)(v2[6] + 28) & 0x80u) != 0
    && ((__int64 *)v5 == &Ipv6Global || IppRandomizeIdentifier((__int64)v2))
    && v6 < *(_DWORD *)(v5 + 19768) )
  {
    IppRemoveLocalAddressUnderLock(a1, 0);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v5 + 104))(v2, v6);
    if ( (int *)v5 == &Ipv4Global )
    {
      IppNotifyLinkLocalAddressChange((__int64)v2);
    }
  }
  else if ( (int *)v5 != &Ipv4Global )
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 392LL) |= 1u;
    IppResetAllMulticastGroups(*(__int64 **)(a1 + 8));
    IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
  }
}

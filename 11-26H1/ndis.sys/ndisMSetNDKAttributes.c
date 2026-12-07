/*
 * XREFs of ?ndisMSetNDKAttributes@@YAHPEAXPEAT_NDIS_MINIPORT_ADAPTER_ATTRIBUTES@@@Z
 * Callers:
 *     NdisMSetMiniportAttributes
 * Callees:
 *     ?ndisGetNDKBlock@@YAPEAU_NDIS_NDK_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisMSetNDKAttributes(struct _NDIS_MINIPORT_BLOCK *a1, union _NDIS_MINIPORT_ADAPTER_ATTRIBUTES *a2)
{
  _OWORD *MiniportAddDeviceContext; // rdi
  unsigned int v3; // ebx
  _OWORD *Pool2; // rax
  _OWORD *v7; // rdx
  char *v8; // rcx
  __int64 v9; // rax

  MiniportAddDeviceContext = a2->AddDeviceRegistrationAttributes.MiniportAddDeviceContext;
  v3 = 0;
  if ( a2->Header.Revision == 1
    && a2->Header.Size == 16
    && MiniportAddDeviceContext
    && *(_BYTE *)MiniportAddDeviceContext == 0x80
    && *((_BYTE *)MiniportAddDeviceContext + 1) == 1
    && *((_WORD *)MiniportAddDeviceContext + 1) >= 0x38u
    && *((_QWORD *)MiniportAddDeviceContext + 6) )
  {
    if ( ndisGetNDKBlock(a1) )
    {
      return (unsigned int)-1073741808;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xC0uLL, 'rkDN');
      v7 = Pool2;
      if ( Pool2 )
      {
        v8 = (char *)Pool2 + 88;
        Pool2[2] = *MiniportAddDeviceContext;
        Pool2[3] = MiniportAddDeviceContext[1];
        Pool2[4] = MiniportAddDeviceContext[2];
        *((_QWORD *)Pool2 + 10) = *((_QWORD *)MiniportAddDeviceContext + 6);
        v9 = *((_QWORD *)MiniportAddDeviceContext + 6);
        *(_OWORD *)v8 = *(_OWORD *)v9;
        *((_OWORD *)v8 + 1) = *(_OWORD *)(v9 + 16);
        *((_OWORD *)v8 + 2) = *(_OWORD *)(v9 + 32);
        *((_OWORD *)v8 + 3) = *(_OWORD *)(v9 + 48);
        *((_OWORD *)v8 + 4) = *(_OWORD *)(v9 + 64);
        *((_OWORD *)v8 + 5) = *(_OWORD *)(v9 + 80);
        *((_QWORD *)v8 + 12) = *(_QWORD *)(v9 + 96);
        *((_QWORD *)v7 + 10) = v8;
        *((_BYTE *)v7 + 24) = a2->NDKAttributes.Enabled;
        *((_QWORD *)v7 + 1) = 0LL;
        *((_DWORD *)v7 + 4) = 0;
        a1->NDKBlock = v7;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xAu,
            (LPGUID)&WPP_4a726fac46763b6501e52dd9531be8bd_Traceguids,
            a1);
        }
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v3;
}

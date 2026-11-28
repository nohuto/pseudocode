/*
 * XREFs of OlmUpdateInterface @ 0x14010EFF4
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x14010EFD0 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     OlmTryToEnableRscOnInterface @ 0x1400010F8 (OlmTryToEnableRscOnInterface.c)
 *     McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420 (McTemplateK0qqqqqq_EtwWriteTransfer.c)
 *     OlmProcessRscStateChange @ 0x14010F290 (OlmProcessRscStateChange.c)
 *     OlmDisableRscOnInterface @ 0x14012767C (OlmDisableRscOnInterface.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  KIRQL v9; // bp
  __int64 v10; // r8
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // eax

  v4 = *(_QWORD *)(a2 + 24);
  if ( v4 )
  {
    (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v4 + 100), (unsigned int)(a4 - 1) > 1);
    v8 = *(_WORD *)(a1 + 24);
    if ( v8 == 2 )
    {
      *(_OWORD *)(v4 + 128) = *(_OWORD *)*(_QWORD *)(a3 + 16);
      if ( *(_DWORD *)(v4 + 128) )
      {
        if ( *(_DWORD *)(v4 + 136) < 2u )
          *(_DWORD *)(v4 + 136) = 2;
        v20 = *(_DWORD *)(v4 + 132);
        if ( v20 >= 0x5A )
        {
          if ( v20 + 260 > 0xFFFF )
            *(_DWORD *)(v4 + 132) = 65275;
        }
        else
        {
          *(_DWORD *)(v4 + 132) = 0;
        }
      }
      else
      {
        *(_OWORD *)(v4 + 128) = 0LL;
      }
      v15 = *(_QWORD *)(a3 + 24);
      *(_QWORD *)(v4 + 144) = *(_QWORD *)v15;
      v16 = *(_DWORD *)(v15 + 8);
      *(_DWORD *)(v4 + 152) = v16;
      if ( *(_DWORD *)(v4 + 144) )
      {
        if ( v16 < 2 )
          *(_DWORD *)(v4 + 152) = 2;
        v17 = *(_DWORD *)(v4 + 148);
        if ( v17 < 0x5A )
        {
          *(_DWORD *)(v4 + 148) = 0;
        }
        else if ( v17 + 260 > 0x7FFF8 )
        {
          *(_DWORD *)(v4 + 148) = 524020;
        }
      }
      else
      {
        *(_QWORD *)(v4 + 144) = 0LL;
        *(_DWORD *)(v4 + 152) = 0;
      }
    }
    else if ( v8 == 23 )
    {
      *(_OWORD *)(v4 + 156) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
      if ( *(_DWORD *)(v4 + 156) )
      {
        if ( *(_DWORD *)(v4 + 164) < 2u )
          *(_DWORD *)(v4 + 164) = 2;
        v18 = *(_DWORD *)(v4 + 160);
        if ( v18 < 0x46 )
        {
          *(_DWORD *)(v4 + 160) = 0;
        }
        else if ( v18 + 260 > 0x7FFF8 )
        {
          *(_DWORD *)(v4 + 160) = 524020;
        }
      }
      else
      {
        *(_OWORD *)(v4 + 156) = 0LL;
      }
    }
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
    v10 = *(unsigned int *)(v4 + 176);
    v11 = *(unsigned __int8 *)(a3 + 8);
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      if ( (((unsigned int)v10 >> 8) & 1) != v11 )
      {
        v13 = (unsigned int)v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((_WORD)v11 << 8)) & 0x100;
        *(_DWORD *)(v4 + 176) = v13;
        if ( *(_BYTE *)(a3 + 8) )
          OlmDisableRscOnInterface(v4, 7LL);
        else
          OlmTryToEnableRscOnInterface(v4, v13, v10);
        if ( (byte_140236822 & 4) != 0 )
          McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INTERFACE_RSC_STATE_CHANGE,
            v14,
            *(_DWORD *)(v4 + 100),
            (*(_DWORD *)(v4 + 176) & 0x40) != 0,
            *(_DWORD *)(v4 + 112),
            (*(_DWORD *)(v4 + 176) & 0x80) != 0,
            *(_DWORD *)(v4 + 116),
            3);
      }
    }
    else if ( (((unsigned int)v10 >> 9) & 1) != v11 )
    {
      v19 = (unsigned int)v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((_WORD)v11 << 9)) & 0x200;
      *(_DWORD *)(v4 + 176) = v19;
      if ( *(_BYTE *)(a3 + 8) )
        OlmDisableRscOnInterface(v4, 7LL);
      else
        OlmTryToEnableRscOnInterface(v4, v19, v10);
      if ( (byte_140236822 & 4) != 0 )
        McTemplateK0qqqqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_INTERFACE_RSC_STATE_CHANGE,
          (*(_DWORD *)(v4 + 176) >> 6) & 1,
          *(_DWORD *)(v4 + 100),
          (*(_DWORD *)(v4 + 176) & 0x40) != 0,
          *(_DWORD *)(v4 + 112),
          (*(_DWORD *)(v4 + 176) & 0x80) != 0,
          *(_DWORD *)(v4 + 116),
          3);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v9);
    if ( (*(_DWORD *)(v4 + 104) & 1) == 0 )
    {
      v12 = *(_QWORD *)(a2 + 48);
      if ( *(_WORD *)(v12 + 82) >= 0x9Cu && *(_BYTE *)(v12 + 81) >= 3u )
        OlmProcessRscStateChange(v4, v12 + 80);
    }
  }
}

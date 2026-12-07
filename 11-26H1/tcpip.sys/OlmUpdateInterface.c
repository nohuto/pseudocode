/*
 * XREFs of OlmUpdateInterface
 * Callers:
 *     TcpNlClientUpdateInterface
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     OlmDisableRscOnInterface
 *     OlmProcessRscStateChange
 *     OlmTryToEnableRscOnInterface
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  KIRQL v9; // bp
  unsigned int v10; // r8d
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax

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
        {
          *(_DWORD *)(v4 + 136) = 2;
        }
        v18 = *(_DWORD *)(v4 + 132);
        if ( v18 >= 0x5A )
        {
          if ( v18 + 260 > 0xFFFF )
          {
            *(_DWORD *)(v4 + 132) = 65275;
          }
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
      v14 = *(_QWORD *)(a3 + 24);
      *(_QWORD *)(v4 + 144) = *(_QWORD *)v14;
      v15 = *(_DWORD *)(v14 + 8);
      *(_DWORD *)(v4 + 152) = v15;
      if ( *(_DWORD *)(v4 + 144) )
      {
        if ( v15 < 2 )
        {
          *(_DWORD *)(v4 + 152) = 2;
        }
        v16 = *(_DWORD *)(v4 + 148);
        if ( v16 < 0x5A )
        {
          *(_DWORD *)(v4 + 148) = 0;
        }
        else if ( v16 + 260 > 0x7FFF8 )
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
        {
          *(_DWORD *)(v4 + 164) = 2;
        }
        v17 = *(_DWORD *)(v4 + 160);
        if ( v17 < 0x46 )
        {
          *(_DWORD *)(v4 + 160) = 0;
        }
        else if ( v17 + 260 > 0x7FFF8 )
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
    v10 = *(_DWORD *)(v4 + 176);
    v11 = *(unsigned __int8 *)(a3 + 8);
    if ( *(_WORD *)(a1 + 24) == 2 )
    {
      if ( ((v10 >> 8) & 1) != v11 )
      {
        *(_DWORD *)(v4 + 176) = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((_WORD)v11 << 8)) & 0x100;
        if ( *(_BYTE *)(a3 + 8) )
        {
          OlmDisableRscOnInterface(v4, 7);
        }
        else
        {
          OlmTryToEnableRscOnInterface(v4);
        }
        if ( (unk_140236822 & 4) != 0 )
        {
          McTemplateK0qqqqqq_EtwWriteTransfer(
            MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_INTERFACE_RSC_STATE_CHANGE,
            v13,
            *(_DWORD *)(v4 + 100),
            (*(_DWORD *)(v4 + 176) & 0x40) != 0,
            *(_DWORD *)(v4 + 112),
            (*(_DWORD *)(v4 + 176) & 0x80) != 0,
            *(_DWORD *)(v4 + 116),
            3);
        }
      }
    }
    else if ( ((v10 >> 9) & 1) != v11 )
    {
      *(_DWORD *)(v4 + 176) = v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)((_WORD)v11 << 9)) & 0x200;
      if ( *(_BYTE *)(a3 + 8) )
      {
        OlmDisableRscOnInterface(v4, 7);
      }
      else
      {
        OlmTryToEnableRscOnInterface(v4);
      }
      if ( (unk_140236822 & 4) != 0 )
      {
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
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v9);
    if ( (*(_DWORD *)(v4 + 104) & 1) == 0 )
    {
      v12 = *(_QWORD *)(a2 + 48);
      if ( *(_WORD *)(v12 + 82) >= 0x9Cu && *(_BYTE *)(v12 + 81) >= 3u )
      {
        OlmProcessRscStateChange(v4, v12 + 80);
      }
    }
  }
}

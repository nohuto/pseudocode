/*
 * XREFs of OlmUpdateInterface @ 0x1C009AAC4
 * Callers:
 *     TcpNlClientUpdateInterface @ 0x1C009AAB0 (TcpNlClientUpdateInterface.c)
 * Callees:
 *     InetQueryInterfacePropertyAf @ 0x1C009AED4 (InetQueryInterfacePropertyAf.c)
 *     OlmIsOffloadSupportedInterface @ 0x1C009AF74 (OlmIsOffloadSupportedInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C009AF94 (OlmTryToEnableRscOnInterface.c)
 *     OlmProcessRscStateChange @ 0x1C00B0F44 (OlmProcessRscStateChange.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     OlmDisableRscOnInterface @ 0x1C0123650 (OlmDisableRscOnInterface.c)
 */

void __fastcall OlmUpdateInterface(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rbx
  __int16 v8; // ax
  unsigned int v9; // eax
  KIRQL v10; // r14
  int v11; // ecx
  __int16 v12; // cx
  __int64 v13; // rax
  __int64 v14; // rax
  KIRQL v15; // al
  __int16 v16; // cx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // edx
  KIRQL v24; // al
  __int16 v25; // cx
  unsigned int v26; // eax
  char v27; // al
  int v28; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v29[5]; // [rsp+48h] [rbp-70h] BYREF

  v4 = *(_QWORD *)(a2 + 24);
  if ( !v4 )
    return;
  (*((void (__fastcall **)(_QWORD, bool))TcpRssControl + 2))(*(unsigned int *)(v4 + 16), (unsigned int)(a4 - 1) > 1);
  v8 = *(_WORD *)(a1 + 24);
  if ( v8 == 2 )
  {
    *(_OWORD *)(v4 + 248) = *(_OWORD *)*(_QWORD *)(a3 + 16);
    if ( *(_DWORD *)(v4 + 248) )
    {
      if ( *(_DWORD *)(v4 + 256) < 2u )
        *(_DWORD *)(v4 + 256) = 2;
      v26 = *(_DWORD *)(v4 + 252);
      if ( v26 >= 0x5A )
      {
        if ( v26 + 260 > 0xFFFF )
          *(_DWORD *)(v4 + 252) = 65275;
      }
      else
      {
        *(_DWORD *)(v4 + 252) = 0;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 248) = 0LL;
      *(_QWORD *)(v4 + 256) = 0LL;
    }
    v20 = *(_QWORD *)(a3 + 24);
    *(_QWORD *)(v4 + 264) = *(_QWORD *)v20;
    v21 = *(_DWORD *)(v20 + 8);
    *(_DWORD *)(v4 + 272) = v21;
    if ( *(_DWORD *)(v4 + 264) )
    {
      if ( v21 < 2 )
        *(_DWORD *)(v4 + 272) = 2;
      v22 = *(_DWORD *)(v4 + 268);
      if ( v22 < 0x5A )
      {
        *(_DWORD *)(v4 + 268) = 0;
      }
      else if ( v22 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v4 + 268) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 264) = 0LL;
      *(_DWORD *)(v4 + 272) = 0;
    }
  }
  else if ( v8 == 23 )
  {
    *(_OWORD *)(v4 + 276) = *(_OWORD *)(*(_QWORD *)(a3 + 24) + 12LL);
    if ( *(_DWORD *)(v4 + 276) )
    {
      if ( *(_DWORD *)(v4 + 284) < 2u )
        *(_DWORD *)(v4 + 284) = 2;
      v9 = *(_DWORD *)(v4 + 280);
      if ( v9 < 0x46 )
      {
        *(_DWORD *)(v4 + 280) = 0;
      }
      else if ( v9 + 260 > 0x7FFF8 )
      {
        *(_DWORD *)(v4 + 280) = 524020;
      }
    }
    else
    {
      *(_QWORD *)(v4 + 276) = 0LL;
      *(_QWORD *)(v4 + 284) = 0LL;
    }
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 32));
  if ( *(_WORD *)(a1 + 24) == 2 )
  {
    v23 = *(unsigned __int8 *)(a3 + 8);
    if ( ((*(_DWORD *)(v4 + 328) >> 20) & 1) == v23 )
      goto LABEL_12;
    *(_DWORD *)(v4 + 328) ^= (*(_DWORD *)(v4 + 328) ^ (v23 << 20)) & 0x100000;
  }
  else
  {
    v11 = *(unsigned __int8 *)(a3 + 8);
    if ( ((*(_DWORD *)(v4 + 328) >> 21) & 1) == v11 )
      goto LABEL_12;
    *(_DWORD *)(v4 + 328) ^= (*(_DWORD *)(v4 + 328) ^ (v11 << 21)) & 0x200000;
  }
  if ( *(_BYTE *)(a3 + 8) )
    OlmDisableRscOnInterface(v4, 7LL);
  else
    OlmTryToEnableRscOnInterface(v4);
LABEL_12:
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 32), v10);
  if ( (*(_DWORD *)(v4 + 176) & 8) == 0
    && *(_WORD *)(*(_QWORD *)(a2 + 40) + 90LL) >= 0x9Cu
    && *(_BYTE *)(*(_QWORD *)(a2 + 40) + 89LL) >= 3u )
  {
    OlmProcessRscStateChange(v4, *(_QWORD *)(a2 + 40) + 88LL);
  }
  v12 = *(_WORD *)(a1 + 24);
  if ( *(_DWORD *)(a2 + 32) )
  {
    if ( v12 == 2 && (*(_DWORD *)(v4 + 336) & 2) == 0 || v12 == 23 && (*(_DWORD *)(v4 + 336) & 4) == 0 )
    {
      memset(v29, 0, sizeof(v29));
      v28 = 40;
      if ( (int)InetQueryInterfacePropertyAf(a1, a2, 0, 7, 66055, (__int64)v29, (__int64)&v28) >= 0 )
      {
        v13 = v29[3];
        if ( v29[3] == -1LL )
          v13 = 0LL;
        v29[3] = v13;
        v14 = v29[2];
        if ( v29[2] == -1LL )
          v14 = 0LL;
        v29[2] = v14;
        v15 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
        *(_QWORD *)(v4 + 376) = v29[3];
        *(_QWORD *)(v4 + 384) = v29[2];
        v16 = *(_WORD *)(a1 + 24);
        if ( v16 == 2 )
        {
          *(_DWORD *)(v4 + 336) |= 2u;
        }
        else if ( v16 == 23 )
        {
          *(_DWORD *)(v4 + 336) |= 4u;
        }
        KeReleaseSpinLock(&InterfaceListLock, v15);
        if ( !*(_BYTE *)(a1 + 198) )
        {
          if ( (unsigned __int8)OlmIsOffloadSupportedInterface(v4, v17, v18, v19) )
          {
            v27 = *(_BYTE *)(a1 + 160);
            if ( v27 == 2 )
            {
              if ( *(_QWORD *)(v4 + 376) >= 0x2540BE400uLL && *(_QWORD *)(v4 + 384) >= 0x2540BE400uLL )
                goto LABEL_70;
            }
            else if ( v27 == 1 )
            {
LABEL_70:
              *(_BYTE *)(a1 + 198) = 1;
            }
          }
        }
      }
    }
  }
  else if ( v12 == 2 && (*(_DWORD *)(v4 + 336) & 2) != 0 || v12 == 23 && (*(_DWORD *)(v4 + 336) & 4) != 0 )
  {
    v24 = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
    *(_QWORD *)(v4 + 376) = 0LL;
    *(_QWORD *)(v4 + 384) = 0LL;
    v25 = *(_WORD *)(a1 + 24);
    if ( v25 == 2 )
    {
      *(_DWORD *)(v4 + 336) &= ~2u;
    }
    else if ( v25 == 23 )
    {
      *(_DWORD *)(v4 + 336) &= ~4u;
    }
    KeReleaseSpinLock(&InterfaceListLock, v24);
  }
}

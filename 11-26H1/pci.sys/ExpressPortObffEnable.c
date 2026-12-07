/*
 * XREFs of ExpressPortObffEnable
 * Callers:
 *     PciConnectDevice
 *     PciReconnectDevice
 * Callees:
 *     _guard_dispatch_icall
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

void __fastcall ExpressPortObffEnable(int *a1)
{
  __int64 v1; // r10
  char v3; // di
  int v4; // r9d
  int v5; // ecx
  __int64 v6; // r8
  int v7; // ecx
  unsigned __int8 *v8; // rdx
  __int16 v9; // ax
  __int64 v10; // rcx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int16 v15; // ax
  __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // rcx
  void (__fastcall *v19)(_QWORD, _QWORD); // rax

  v1 = *((_QWORD *)a1 + 1);
  v3 = 0;
  if ( *(_DWORD *)(v1 + 8) != 1 && *(_DWORD *)(v1 + 4) != 1 )
  {
    return;
  }
  if ( (a1[10] & 0xFu) < 2 || (v4 = a1[638]) == 0 )
  {
    v5 = *a1;
    v6 = 4LL;
    if ( (!v5 || (v7 = v5 - 1) == 0 || v7 == 4) && !*(_DWORD *)(v1 + 36) && *(_QWORD *)(*((_QWORD *)a1 + 4) + 56LL) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !PciSkipWppTracing[0]
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        WPP_RECORDER_SF_DD(
          *(PVOID *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 144LL) + 1248LL),
          5u,
          4u,
          0xEu,
          (LPGUID)&WPP_5b350be830cd3cc334178bf67ee4a7ce_Traceguids,
          *(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) & 0x1F,
          (unsigned __int8)*(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL) >> 5);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*((_QWORD *)a1 + 4) + 56LL))(
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 4) + 8LL) + 1040LL),
        0LL,
        v6);
      if ( (a1[10] & 0xFu) >= 2 )
      {
        v8 = (unsigned __int8 *)a1 + 46;
        v9 = *((_WORD *)a1 + 23);
        if ( (v9 & 0x6000) != 0 )
        {
          v10 = *((_QWORD *)a1 + 1);
          *(_WORD *)v8 = v9 & 0x9FFF;
          PciWriteDeviceConfig(v10, v8, *(unsigned __int8 *)(v10 + 64) + 40, 2u);
        }
      }
    }
    return;
  }
  v11 = *a1;
  if ( !v11 )
  {
    goto LABEL_32;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    goto LABEL_32;
  }
  v13 = v12 - 3;
  if ( !v13 )
  {
LABEL_24:
    v15 = *((_WORD *)a1 + 23);
    v16 = v15 & 0x9FFF;
    v17 = v15 | 0x6000;
    if ( v4 == 3 )
    {
      v16 = v17;
    }
    *((_WORD *)a1 + 23) = v16;
    goto LABEL_27;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
LABEL_32:
    if ( !*(_DWORD *)(v1 + 36) )
    {
      *((_WORD *)a1 + 23) ^= (*((_WORD *)a1 + 23) ^ (*((_WORD *)a1 + 1276) << 13)) & 0x6000;
      if ( v4 != 3 )
      {
        v3 = 1;
      }
    }
    goto LABEL_27;
  }
  if ( v14 == 1 )
  {
    goto LABEL_24;
  }
LABEL_27:
  PciWriteDeviceConfig(v1, (unsigned __int8 *)a1 + 46, *(unsigned __int8 *)(v1 + 64) + 40, 2u);
  if ( v3 )
  {
    v18 = *((_QWORD *)a1 + 4);
    v19 = *(void (__fastcall **)(_QWORD, _QWORD))(v18 + 56);
    if ( v19 )
    {
      v19(*(_QWORD *)(*(_QWORD *)(v18 + 8) + 1040LL), (unsigned int)a1[638]);
    }
  }
}

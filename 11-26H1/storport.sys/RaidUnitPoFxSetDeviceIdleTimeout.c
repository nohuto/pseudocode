/*
 * XREFs of RaidUnitPoFxSetDeviceIdleTimeout
 * Callers:
 *     RaUnitRegisterForIdleDetection
 * Callees:
 *     McTemplateK0quuuqqtt_EtwWriteTransfer
 */

void __fastcall RaidUnitPoFxSetDeviceIdleTimeout(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r9
  POHANDLE **v4; // rdi
  unsigned int v5; // ebx
  __int64 v7; // rbp
  __int64 v8; // rdx
  int v9; // r10d
  __int64 v10; // rdx
  ULONGLONG v11; // rdx

  v3 = *(_QWORD *)(a1 + 24);
  v4 = (POHANDLE **)(a1 + 1872);
  v5 = a2;
  if ( (*(_BYTE *)(v3 + 110) & 0x40) != 0 )
  {
    v9 = *(_DWORD *)(v3 + 6088);
    v10 = *((unsigned int *)*v4 + 7);
    if ( v9 == (_DWORD)v10 && !(_BYTE)a3 )
    {
      return;
    }
    if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
    {
      McTemplateK0quuuqqtt_EtwWriteTransfer(
        (*((_DWORD *)*v4 + 8) >> 10) & 1,
        v10,
        a3,
        *(_DWORD *)(v3 + 56),
        *(_BYTE *)(a1 + 104),
        *(_BYTE *)(a1 + 105),
        *(_BYTE *)(a1 + 106),
        v10,
        v9,
        ((_DWORD)(*v4)[4] & 0x400) != 0,
        ((_DWORD)(*v4)[4] & 0x800) != 0);
    }
    *((_DWORD *)*v4 + 7) = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 6088LL);
    v11 = 10000LL * *(unsigned int *)(*(_QWORD *)(a1 + 24) + 6088LL);
LABEL_16:
    PoFxSetDeviceIdleTimeout(**v4, v11);
    return;
  }
  if ( a2 == -1 )
  {
    v7 = -1LL;
  }
  else
  {
    if ( a2 < *((_DWORD *)*v4 + 6) )
    {
      v5 = *((_DWORD *)*v4 + 6);
    }
    v7 = 10000LL * v5;
  }
  v8 = *((unsigned int *)*v4 + 7);
  if ( v5 != (_DWORD)v8 )
  {
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_1401784B2 & 0x10) != 0 )
      {
        McTemplateK0quuuqqtt_EtwWriteTransfer(
          (*((_DWORD *)*v4 + 8) >> 10) & 1,
          v8,
          a3,
          *(_DWORD *)(v3 + 56),
          *(_BYTE *)(a1 + 104),
          *(_BYTE *)(a1 + 105),
          *(_BYTE *)(a1 + 106),
          v8,
          v5,
          ((_DWORD)(*v4)[4] & 0x400) != 0,
          ((_DWORD)(*v4)[4] & 0x800) != 0);
      }
    }
    v11 = v7;
    *((_DWORD *)*v4 + 7) = v5;
    goto LABEL_16;
  }
}

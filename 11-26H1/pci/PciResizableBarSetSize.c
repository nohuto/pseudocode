/*
 * XREFs of PciResizableBarSetSize @ 0x140013E24
 * Callers:
 *     PciType0_SetResources @ 0x140013850 (PciType0_SetResources.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     PciWriteDeviceConfig @ 0x140006C70 (PciWriteDeviceConfig.c)
 */

__int64 __fastcall PciResizableBarSetSize(__int64 a1, unsigned int a2, struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3)
{
  __int64 v4; // rbx
  unsigned __int16 *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v9; // rbx
  ULONGLONG v10; // rax
  bool v11; // dl
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  int v14; // ebx
  unsigned int v15; // [rsp+40h] [rbp+18h] BYREF

  v15 = 0;
  if ( a3->Type == 3 || a3->Type == 7 )
  {
    v4 = *(_QWORD *)(a1 + 216);
    if ( v4 )
    {
      v5 = (unsigned __int16 *)(v4 + 2592);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 208);
      if ( !v9 )
        return 0LL;
      v5 = (unsigned __int16 *)(v9 + 48);
    }
    if ( v5 )
    {
      v6 = a2;
      v7 = *(unsigned int *)&v5[2 * a2 + 2];
      if ( (_DWORD)v7 )
      {
        v10 = RtlCmDecodeMemIoResource(a3, 0LL);
        v11 = ((v10 - 1) & v10) == 0;
        v12 = v10 >> 20;
        if ( (v7 & v12) != 0 && v11 )
        {
          _BitScanReverse64((unsigned __int64 *)&v13, v12);
          v14 = *v5 + 8 * *((unsigned __int8 *)v5 + v6 + 28);
          PciReadDeviceConfig(a1, (unsigned __int8 *)&v15, v14 + 8, 4u);
          if ( ((v15 >> 8) & 0x3F) != (_DWORD)v13 )
          {
            v15 = v15 & 0xFFFFC0FF | ((v13 & 0x3F) << 8);
            PciWriteDeviceConfig(a1, (unsigned __int8 *)&v15, v14 + 8, 4u);
          }
        }
      }
    }
  }
  return 0LL;
}

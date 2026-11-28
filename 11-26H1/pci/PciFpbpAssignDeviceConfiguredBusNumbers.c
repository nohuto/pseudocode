/*
 * XREFs of PciFpbpAssignDeviceConfiguredBusNumbers @ 0x140081B08
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers @ 0x14009EEFC (PciFpbConfigureChildrenBusNumbers.c)
 * Callees:
 *     PciFpbPdoGetResourceDescriptor @ 0x14001D9E0 (PciFpbPdoGetResourceDescriptor.c)
 *     PciFpbResourceDescriptorFindNextConsecutiveRange @ 0x140025A74 (PciFpbResourceDescriptorFindNextConsecutiveRange.c)
 *     PciFpbpRequestBusNumbers @ 0x140082064 (PciFpbpRequestBusNumbers.c)
 *     PciFpbpSetBusNumberDecodeUpstream @ 0x1400820A8 (PciFpbpSetBusNumberDecodeUpstream.c)
 */

void __fastcall PciFpbpAssignDeviceConfiguredBusNumbers(int a1, ULONG_PTR a2, __int64 a3)
{
  bool v3; // zf
  __int64 v4; // rbx
  unsigned __int64 v7; // rdx
  __int64 NextConsecutiveRange; // rax
  int v9; // r8d
  __int64 v10; // rsi
  unsigned __int64 v11; // r14
  unsigned int v12; // esi
  unsigned int v13; // r14d
  unsigned __int64 v14; // [rsp+70h] [rbp+40h] BYREF
  _DWORD *v15; // [rsp+78h] [rbp+48h] BYREF

  v3 = (*(_BYTE *)(a3 + 1712) & 2) == 0;
  v4 = a3;
  v15 = 0LL;
  if ( !v3 )
  {
    if ( (*(_DWORD *)(a3 + 1996) & 1) != 0 )
    {
      PciFpbPdoGetResourceDescriptor(a3 + 1944, 1, &v15);
      v7 = 0LL;
      v14 = 0LL;
      while ( 1 )
      {
        NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v15, v7, &v14, 0);
        v10 = NextConsecutiveRange;
        if ( !NextConsecutiveRange )
          break;
        v11 = v14;
        LOBYTE(v9) = 1;
        if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v14, v9, NextConsecutiveRange, 0LL, 0) < 0 )
          goto LABEL_10;
        PciFpbpSetBusNumberDecodeUpstream(a2, (unsigned int)v11, (unsigned int)(v10 + v11 - 1));
        v14 = v10 + v11;
        v7 = v10 + v11;
      }
    }
    else
    {
      v12 = *(unsigned __int8 *)(a3 + 1360);
      v13 = *(unsigned __int8 *)(a3 + 1361);
      LOBYTE(a3) = 1;
      LODWORD(v14) = v12;
      if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int)&v14, a3, v13 - v12 + 1, 0LL, 0) < 0 )
LABEL_10:
        KeBugCheckEx(0xA1u, *(unsigned int *)(v4 + 32), *(unsigned int *)(v4 + 36), a2, 0LL);
      PciFpbpSetBusNumberDecodeUpstream(a2, v12, v13);
    }
  }
}

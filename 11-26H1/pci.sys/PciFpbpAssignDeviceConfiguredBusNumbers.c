/*
 * XREFs of PciFpbpAssignDeviceConfiguredBusNumbers
 * Callers:
 *     PciFpbConfigureChildrenBusNumbers
 * Callees:
 *     PciFpbPdoGetResourceDescriptor
 *     PciFpbpRequestBusNumbers
 *     PciFpbpSetBusNumberDecodeUpstream
 *     PciFpbResourceDescriptorFindNextConsecutiveRange
 */

void __fastcall PciFpbpAssignDeviceConfiguredBusNumbers(_DWORD *a1, ULONG_PTR a2, __int64 a3)
{
  bool v3; // zf
  unsigned __int64 v7; // rdx
  __int64 NextConsecutiveRange; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // r14
  unsigned int v11; // esi
  unsigned int v12; // r14d
  unsigned __int64 v13; // [rsp+70h] [rbp+40h] BYREF
  RTL_BITMAP *v14; // [rsp+78h] [rbp+48h] BYREF

  v3 = (*(_BYTE *)(a3 + 1712) & 2) == 0;
  v14 = 0LL;
  if ( !v3 )
  {
    if ( (*(_DWORD *)(a3 + 1996) & 1) != 0 )
    {
      PciFpbPdoGetResourceDescriptor(a3 + 1944, 1, &v14);
      v7 = 0LL;
      v13 = 0LL;
      while ( 1 )
      {
        NextConsecutiveRange = PciFpbResourceDescriptorFindNextConsecutiveRange(v14, v7, &v13, 0);
        v9 = NextConsecutiveRange;
        if ( !NextConsecutiveRange )
        {
          break;
        }
        v10 = v13;
        if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int *)&v13, 1, NextConsecutiveRange, 0LL, 0) < 0 )
        {
          goto LABEL_10;
        }
        PciFpbpSetBusNumberDecodeUpstream(a2, v10, v9 + v10 - 1);
        v13 = v9 + v10;
        v7 = v9 + v10;
      }
    }
    else
    {
      v11 = *(unsigned __int8 *)(a3 + 1360);
      v12 = *(unsigned __int8 *)(a3 + 1361);
      LODWORD(v13) = v11;
      if ( (int)PciFpbpRequestBusNumbers(a1, (unsigned int *)&v13, 1, v12 - v11 + 1, 0LL, 0) < 0 )
      {
LABEL_10:
        KeBugCheckEx(0xA1u, *(unsigned int *)(a3 + 32), *(unsigned int *)(a3 + 36), a2, 0LL);
      }
      PciFpbpSetBusNumberDecodeUpstream(a2, v11, v12);
    }
  }
}

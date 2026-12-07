/*
 * XREFs of IPsecGetSpiFromIPsecHeader
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue
 * Callees:
 *     __security_check_cookie
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecGetSpiFromIPsecHeader(_NET_BUFFER *a1, int a2, _DWORD *a3)
{
  __int64 v3; // rbx
  int v5; // edx
  ULONG DataLength; // edx
  _DWORD *DataBuffer; // rax
  unsigned int v8; // eax
  ULONG v9; // edx
  unsigned int *v10; // rax
  __int64 v11; // rax
  _OWORD v13[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+50h] [rbp-48h]
  _OWORD Storage[3]; // [rsp+58h] [rbp-40h] BYREF

  v3 = 0LL;
  *a3 = 0;
  v5 = a2 - 50;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      DataLength = a1->DataLength;
      memset(Storage, 0, 44);
      if ( DataLength >= 0xC )
      {
        if ( DataLength > 0x2C )
        {
          DataLength = 44;
        }
        DataBuffer = NdisGetDataBuffer(a1, DataLength, Storage, 1u, 0);
        if ( DataBuffer )
        {
          v8 = DataBuffer[1];
LABEL_14:
          *a3 = _byteswap_ulong(v8);
          return v3;
        }
      }
    }
  }
  else
  {
    v9 = a1->DataLength;
    v14 = 0LL;
    v13[0] = 0LL;
    if ( v9 > 0x28 )
    {
      v9 = 40;
    }
    v13[1] = 0LL;
    v10 = (unsigned int *)NdisGetDataBuffer(a1, v9, v13, 1u, 0);
    if ( v10 )
    {
      v8 = *v10;
      goto LABEL_14;
    }
  }
  v11 = WfpReportSysErrorAsNtStatus((__int64)a1, "IPsecGetSpiFromIPsecHeader", -1073741285);
  v3 = v11;
  if ( v11 )
  {
    WfpReportErrorIPSec(v11, "IPsecGetSpiFromIPsecHeader", 8019LL);
  }
  return v3;
}

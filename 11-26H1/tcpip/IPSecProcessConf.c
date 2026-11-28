/*
 * XREFs of IPSecProcessConf @ 0x14027E250
 * Callers:
 *     IpSecEspDecryptInbound @ 0x14010D730 (IpSecEspDecryptInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecProcessConf(
        __int64 a1,
        UCHAR *a2,
        int a3,
        ULONG a4,
        PUCHAR pbOutput,
        PUCHAR pbIV,
        __int64 a7,
        int a8)
{
  __int64 v8; // rbx
  __int64 v10; // rcx
  ULONG v11; // r9d
  __int64 v12; // rax
  void *v13; // rcx
  void *v14; // r9
  void *v15; // rcx
  NTSTATUS v16; // eax
  __int64 v17; // rcx
  const char *v19; // rdx
  __int64 v20; // rax
  ULONG cbIV; // [rsp+28h] [rbp-30h]
  ULONG pcbResult; // [rsp+78h] [rbp+20h] BYREF

  pcbResult = a4;
  v8 = 0LL;
  if ( !a8 )
  {
    v10 = *(unsigned __int8 *)(a1 + 1);
    v11 = (unsigned __int8)byte_14022C659[48 * v10];
    v12 = a7;
    if ( (unsigned __int8)(v10 - 6) > 2u )
    {
      v13 = 0LL;
    }
    else
    {
      if ( a4 < v11 )
      {
        *(_DWORD *)(a7 + 200) &= ~1u;
        *(_DWORD *)(v12 + 208) = 1;
      }
      v13 = (void *)(v12 + 120);
    }
    cbIV = v11;
    v14 = v13;
    v15 = *(void **)v12;
    if ( a3 )
    {
      v16 = BCryptEncrypt(v15, a2, a4, v14, pbIV, cbIV, pbOutput, a4, &pcbResult, 0);
      if ( !v16 )
        return v8;
      v19 = "BCryptEncrypt";
    }
    else
    {
      v16 = BCryptDecrypt(v15, a2, a4, v14, pbIV, cbIV, pbOutput, a4, &pcbResult, 0);
      if ( !v16 )
        return v8;
      v19 = "BCryptDecrypt";
    }
    v20 = WfpReportSysErrorAsNtStatus(v17, (int)v19, v16);
    v8 = v20;
    if ( v20 )
      WfpReportErrorIPSec(v20, (int)"IPSecProcessConf", 875);
  }
  return v8;
}

/*
 * XREFs of WfpAleCaptureTokenAccessInformation @ 0x140101940
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400DF640 (WfpAleAcquireTokenInformationFromToken.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAleCaptureTokenAccessInformation(void *a1, void *a2, ULONG *a3)
{
  ULONG v3; // r9d
  NTSTATUS v5; // eax
  __int64 v6; // rsi
  __int64 result; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-18h]
  ULONG v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a3;
  v9 = 0;
  v5 = ZwQueryInformationToken(a1, TokenAccessInformation, a2, v3, &v9);
  v6 = v5;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
    {
      LODWORD(ReturnLength) = v5;
      WPP_SF_sd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
        "ZwQueryInformationToken",
        ReturnLength);
    }
    *a3 = v9;
    return v6;
  }
  else
  {
    result = 0LL;
    *a3 = v9;
  }
  return result;
}

/*
 * XREFs of ?CheckCertForMicrosoftRoot@CHttpRequest@@KAJPEAX@Z @ 0x1800C63C0
 * Callers:
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 */

__int64 __fastcall CHttpRequest::CheckCertForMicrosoftRoot(void *a1)
{
  signed int v1; // eax
  signed int dwError; // ebx
  _QWORD *v3; // rcx
  unsigned __int16 v4; // dx
  signed int v5; // eax
  signed int LastError; // eax
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+40h] [rbp-9h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+50h] [rbp+7h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+68h] [rbp+1Fh] BYREF
  DWORD dwBufferLength; // [rsp+B8h] [rbp+6Fh] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+C0h] [rbp+77h] BYREF
  PCCERT_CONTEXT Buffer; // [rsp+C8h] [rbp+7Fh] BYREF

  dwBufferLength = 8;
  Buffer = 0LL;
  pChainContext = 0LL;
  pChainPara.cbSize = 0;
  memset(&pChainPara.RequestedUsage, 0, sizeof(pChainPara.RequestedUsage));
  *(_QWORD *)&pPolicyPara.cbSize = 0LL;
  pPolicyPara.pvExtraPolicyPara = 0LL;
  memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
  if ( WinHttpQueryOption(a1, 0x4Eu, &Buffer, &dwBufferLength) )
  {
    pChainPara.cbSize = 32;
    pChainPara.RequestedUsage.dwType = 0;
    if ( CertGetCertificateChain(0LL, Buffer, 0LL, Buffer->hCertStore, &pChainPara, 0, 0LL, &pChainContext) )
    {
      pPolicyPara.cbSize = 16;
      pPolicyPara.dwFlags = 0x20000;
      pPolicyPara.pvExtraPolicyPara = 0LL;
      pPolicyStatus.cbSize = 24;
      if ( CertVerifyCertificateChainPolicy((LPCSTR)7, pChainContext, &pPolicyPara, &pPolicyStatus) )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x18u,
            (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids,
            pPolicyStatus.dwError);
        if ( pPolicyStatus.dwError )
        {
          dwError = LOWORD(pPolicyStatus.dwError) | 0x80070000;
          if ( (int)pPolicyStatus.dwError <= 0 )
            dwError = pPolicyStatus.dwError;
        }
        else
        {
          dwError = 0;
        }
      }
      else
      {
        LastError = GetLastError();
        dwError = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          dwError = LastError;
        if ( dwError >= 0 )
          dwError = -2147467259;
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        {
          v4 = 23;
          goto LABEL_25;
        }
      }
    }
    else
    {
      v5 = GetLastError();
      dwError = (unsigned __int16)v5 | 0x80070000;
      if ( v5 <= 0 )
        dwError = v5;
      if ( dwError >= 0 )
        dwError = -2147467259;
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      {
        v4 = 22;
        goto LABEL_25;
      }
    }
  }
  else
  {
    v1 = GetLastError();
    dwError = (unsigned __int16)v1 | 0x80070000;
    if ( v1 <= 0 )
      dwError = v1;
    if ( dwError >= 0 )
      dwError = -2147467259;
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    {
      v4 = 21;
LABEL_25:
      WPP_SF_D(v3[2], v4, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, dwError);
    }
  }
  if ( pChainContext )
  {
    CertFreeCertificateChain(pChainContext);
    pChainContext = 0LL;
  }
  if ( Buffer )
    CertFreeCertificateContext(Buffer);
  return (unsigned int)dwError;
}

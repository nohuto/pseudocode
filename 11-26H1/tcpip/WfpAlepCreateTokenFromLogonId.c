/*
 * XREFs of WfpAlepCreateTokenFromLogonId @ 0x14012075C
 * Callers:
 *     WfpAleCreateTokenFromLogonId @ 0x140120674 (WfpAleCreateTokenFromLogonId.c)
 *     WfpAleTokenCreationWorkQueueRoutine @ 0x14017C540 (WfpAleTokenCreationWorkQueueRoutine.c)
 * Callees:
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpReportSysErrorAsWinError @ 0x14015149C (WfpReportSysErrorAsWinError.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAlepCreateTokenFromLogonId(__int64 a1, void **a2)
{
  char v2; // di
  char v4; // r15
  struct _SecHandle *p_phNewContext; // r14
  struct _SecHandle *p_phContext; // rsi
  unsigned int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned int pfContextAttr; // [rsp+60h] [rbp-A0h] BYREF
  SECURITY_INTEGER ptsExpiry; // [rsp+68h] [rbp-98h] BYREF
  PVOID v13[2]; // [rsp+70h] [rbp-90h] BYREF
  PVOID pvContextBuffer[2]; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING pPackage; // [rsp+90h] [rbp-70h] BYREF
  struct _SecBufferDesc v16; // [rsp+A0h] [rbp-60h] BYREF
  struct _SecBufferDesc pInput; // [rsp+B0h] [rbp-50h] BYREF
  __int64 pvLogonId; // [rsp+C0h] [rbp-40h] BYREF
  struct _SecHandle phContext; // [rsp+C8h] [rbp-38h] BYREF
  struct _SecHandle v20; // [rsp+D8h] [rbp-28h] BYREF
  struct _SecHandle phCredential; // [rsp+E8h] [rbp-18h] BYREF
  struct _SecHandle phNewContext; // [rsp+F8h] [rbp-8h] BYREF

  pvLogonId = a1;
  *(_QWORD *)&pPackage.Length = 655368LL;
  pfContextAttr = 0;
  ptsExpiry.QuadPart = 0LL;
  pPackage.Buffer = (PWCH)L"NTLM";
  pInput.ulVersion = 0;
  pInput.pBuffers = (PSecBuffer)pvContextBuffer;
  v2 = 1;
  pInput.cBuffers = 1;
  v16.pBuffers = (PSecBuffer)v13;
  v16.ulVersion = 0;
  v16.cBuffers = 1;
  *(_OWORD *)pvContextBuffer = 0LL;
  v4 = 0;
  *(_OWORD *)v13 = 0LL;
  p_phNewContext = 0LL;
  phCredential = 0LL;
  p_phContext = 0LL;
  HIDWORD(pvContextBuffer[0]) = 2;
  v20 = 0LL;
  HIDWORD(v13[0]) = 2;
  phNewContext = 0LL;
  phContext = 0LL;
  v7 = AcquireCredentialsHandleW(0LL, &pPackage, 2u, &pvLogonId, 0LL, 0LL, 0LL, &phCredential, &ptsExpiry);
  if ( v7 )
  {
    v2 = 0;
  }
  else
  {
    v7 = AcquireCredentialsHandleW(0LL, &pPackage, 1u, 0LL, 0LL, 0LL, 0LL, &v20, &ptsExpiry);
    if ( !v7 )
    {
      v4 = 1;
      while ( 1 )
      {
        if ( pvContextBuffer[1] )
        {
          FreeContextBuffer(pvContextBuffer[1]);
          LODWORD(pvContextBuffer[0]) = 0;
          pvContextBuffer[1] = 0LL;
        }
        v7 = InitializeSecurityContextW(
               &phCredential,
               p_phNewContext,
               0LL,
               0x100u,
               0,
               0x10u,
               (PSecBufferDesc)((unsigned __int64)&v16 & -(__int64)(v13[1] != 0LL)),
               0,
               &phNewContext,
               &pInput,
               &pfContextAttr,
               &ptsExpiry);
        if ( v7 )
        {
          if ( v7 != 590610 )
            break;
        }
        p_phNewContext = &phNewContext;
        if ( v13[1] )
        {
          FreeContextBuffer(v13[1]);
          LODWORD(v13[0]) = 0;
          v13[1] = 0LL;
        }
        v7 = AcceptSecurityContext(
               &v20,
               p_phContext,
               &pInput,
               0x100u,
               0x10u,
               &phContext,
               &v16,
               &pfContextAttr,
               &ptsExpiry);
        if ( v7 )
        {
          if ( v7 != 590610 )
            break;
        }
        p_phContext = &phContext;
        if ( v7 != 590610 )
        {
          v9 = 0LL;
          v7 = QuerySecurityContextToken(&phContext, a2);
          if ( !v7 )
            goto LABEL_17;
          break;
        }
      }
    }
  }
  v9 = WfpReportSysErrorAsWinError(v8, "WfpAlepCreateTokenFromLogonId", v7);
LABEL_17:
  if ( v13[1] )
    FreeContextBuffer(v13[1]);
  if ( pvContextBuffer[1] )
    FreeContextBuffer(pvContextBuffer[1]);
  if ( p_phContext )
    DeleteSecurityContext(p_phContext);
  if ( p_phNewContext )
    DeleteSecurityContext(p_phNewContext);
  if ( v4 )
    FreeCredentialsHandle(&v20);
  if ( v2 )
    FreeCredentialsHandle(&phCredential);
  if ( v9 )
    WfpReportError(v9, "WfpAlepCreateTokenFromLogonId");
  return v9;
}

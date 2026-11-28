/*
 * XREFs of WfpAleDispatchIo @ 0x1400B0698
 * Callers:
 *     WfpAleDispatchControl @ 0x1400B0620 (WfpAleDispatchControl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400AF734 (WfpAleReleaseTokenInformationById.c)
 *     WfpAleQueryTokenById @ 0x1400AF938 (WfpAleQueryTokenById.c)
 *     WfpAleProcessEndpointEnumIoctl @ 0x14017E9A4 (WfpAleProcessEndpointEnumIoctl.c)
 *     WfpAleProcessEndpointPropertiesQuery @ 0x14017EAAC (WfpAleProcessEndpointPropertiesQuery.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x14017EB6C (WfpAleProcessExplicitCredentialQuery.c)
 *     WfpAleProcessTokenReference @ 0x14017EC10 (WfpAleProcessTokenReference.c)
 */

__int64 __fastcall WfpAleDispatchIo(int a1, __int64 a2, __int64 *a3, _DWORD *a4, HANDLE *a5, _DWORD *a6)
{
  __int64 v8; // rcx
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // rax
  int v13; // ecx
  PVOID v14; // rax
  const char *v15; // rdx
  __int64 TokenById; // rax

  v8 = (unsigned int)(a1 - 1196040);
  if ( !(_DWORD)v8 )
  {
    if ( a3 && a4 )
    {
      if ( *a4 < 8u )
        goto LABEL_13;
      if ( a5 && a6 )
      {
        if ( *a6 >= 8u )
        {
          *a6 = 8;
          TokenById = WfpAleQueryTokenById(a3, 2u, TokenPrimary, a5);
          v11 = TokenById;
          if ( TokenById )
            WfpReportError(TokenById, "WfpAleProcessTokenQuery");
          goto LABEL_67;
        }
        goto LABEL_13;
      }
    }
    goto LABEL_63;
  }
  v9 = 16;
  v8 = (unsigned int)(v8 - 16);
  if ( (_DWORD)v8 )
  {
    v8 = (unsigned int)(v8 - 6);
    if ( (_DWORD)v8 )
    {
      v8 = (unsigned int)(v8 - 2);
      if ( !(_DWORD)v8 )
      {
        if ( a3 && a4 )
        {
          if ( *a4 < 4u )
            goto LABEL_13;
          gWfpPacketQueue = *(_DWORD *)a3;
          v13 = gWfpPacketQueue;
          *a6 = 0;
          if ( v13 )
            v9 = (v13 & 4) != 0 ? 16 : 128;
          gMaxInboundSeqRanges = v9;
          return 0LL;
        }
        goto LABEL_63;
      }
      v8 = (unsigned int)(v8 - 16352);
      if ( (_DWORD)v8 )
      {
        v8 = (unsigned int)(v8 - 4);
        if ( !(_DWORD)v8 )
        {
          if ( a3 && a4 )
          {
            if ( *a4 < 8u )
              goto LABEL_13;
            *a6 = 0;
            WfpAleReleaseTokenInformationById(a3);
            return 0LL;
          }
LABEL_63:
          v10 = -1073741811;
          goto LABEL_64;
        }
        v8 = (unsigned int)(v8 - 12);
        if ( (_DWORD)v8 )
        {
          if ( (_DWORD)v8 != 4 )
          {
            v10 = -1073741637;
LABEL_64:
            v15 = "WfpAleDispatchIo";
            goto LABEL_65;
          }
          if ( a3 && a4 )
          {
            if ( *a4 < 2u )
            {
LABEL_13:
              v10 = -1073741789;
              goto LABEL_64;
            }
            auditInformation = *(_WORD *)a3;
            *a6 = 0;
            return 0LL;
          }
          goto LABEL_63;
        }
        if ( !a3 || !a4 || !a5 || !a6 )
          goto LABEL_63;
        if ( *a4 < 8u )
          goto LABEL_13;
        v8 = 67582LL;
        if ( *a6 < 0x107FEu )
          goto LABEL_13;
        *a6 = 67582;
        v12 = WfpAleProcessExplicitCredentialQuery(*a3);
      }
      else
      {
        if ( !a3 || !a4 )
          goto LABEL_63;
        if ( *a4 < 0x10u )
          goto LABEL_13;
        if ( !a5 || !a6 )
          goto LABEL_63;
        if ( *a6 < 8u )
          goto LABEL_13;
        *a6 = 8;
        v12 = WfpAleProcessTokenReference(a3);
      }
    }
    else
    {
      if ( !a4 || !a6 )
        goto LABEL_63;
      if ( *a6 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 5) != 0 )
          v14 = *(PVOID *)(a2 + 24);
        else
          v14 = MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0x40000010u);
        if ( !v14 )
        {
          v10 = -1073741801;
          v15 = "MmGetSystemAddressForMdlSafe";
LABEL_65:
          v12 = WfpReportSysErrorAsNtStatus(v8, (int)v15, v10);
          goto LABEL_66;
        }
      }
      else
      {
        v14 = a5;
      }
      v12 = WfpAleProcessEndpointEnumIoctl(a3, (unsigned int)*a4, v14, a6);
    }
  }
  else
  {
    if ( !a3 || !a4 || !a6 )
      goto LABEL_63;
    if ( *a4 < 8u )
      goto LABEL_13;
    v12 = WfpAleProcessEndpointPropertiesQuery(*a3, a5);
  }
LABEL_66:
  v11 = v12;
LABEL_67:
  if ( v11 )
    WfpReportError(v11, "WfpAleDispatchIo");
  return v11;
}

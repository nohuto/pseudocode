/*
 * XREFs of TlShimQueryNonTcpRedirectRecords @ 0x1400A7800
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1400A78F0 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1401427E0 (AleRedirectRecordsDeserializeFromBuffer.c)
 */

__int64 __fastcall TlShimQueryNonTcpRedirectRecords(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int64 v4; // rbx
  unsigned __int64 *v5; // rdi
  char v6; // r15
  int v8; // r12d
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp

  v3 = *(_DWORD *)(a2 + 24);
  v4 = 0LL;
  v5 = *(unsigned __int64 **)(a2 + 16);
  v6 = 0;
  v8 = a1;
  if ( v3 )
  {
    while ( v3 >= 0x10 )
    {
      v10 = *v5;
      if ( *v5 < 0x10
        || (a1 = v10 + 7, ((v10 + 7) & 0xFFFFFFFFFFFFFFF0uLL) == 0)
        || (a1 &= 0xFFFFFFFFFFFFFFF8uLL, v3 < a1)
        || *((_DWORD *)v5 + 2) != v8 )
      {
        v4 = WfpReportSysErrorAsNtStatus(a1, (int)"TlShimQueryNonTcpRedirectRecords", -1073741811);
        goto LABEL_3;
      }
      v11 = v10 - 16;
      if ( *((_DWORD *)v5 + 3) == 60 )
      {
        v6 = 1;
        v4 = AleRedirectRecordsDeserializeFromBuffer(v5 + 2, v10 - 16, a3);
        if ( v4 )
          goto LABEL_16;
      }
      v5 = (unsigned __int64 *)((char *)v5 + ((v11 + 23) & 0xFFFFFFFFFFFFFFF8uLL));
      a1 = ((_DWORD)v11 + 23) & 0xFFFFFFF8;
      v3 -= a1;
    }
    if ( !v6 )
      goto LABEL_2;
  }
  else
  {
LABEL_2:
    *a3 = 0LL;
  }
LABEL_3:
  if ( v4 )
LABEL_16:
    WfpReportError(v4, "TlShimQueryNonTcpRedirectRecords");
  return v4;
}

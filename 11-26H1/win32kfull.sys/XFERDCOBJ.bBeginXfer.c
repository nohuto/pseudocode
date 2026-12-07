/*
 * XREFs of ?bBeginXfer@XFERDCOBJ@@SA_NPEAUHDC__@@K@Z
 * Callers:
 *     NtGdiMakeObjectXferable
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     Feature_ContainerCompatibleXferDc__private_IsEnabledNoReportingNoInline
 */

char __fastcall XFERDCOBJ::bBeginXfer(__int64 a1, int a2)
{
  struct _ENTRY *v4; // rax
  DC *v5[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( !v5[0]
    || *((_DWORD *)v5[0] + 534)
    || (*(_DWORD *)(*((_QWORD *)v5[0] + 6) + 40LL) & 0x8000) == 0
    || a2 == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return 0;
  }
  else
  {
    if ( (unsigned int)Feature_ContainerCompatibleXferDc__private_IsEnabledNoReportingNoInline() )
    {
      v4 = DC::PentryFromPobj(v5[0], v5[2]);
      *((_BYTE *)v4 + 15) |= 0x20u;
    }
    *((_DWORD *)v5[0] + 534) = a2;
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return 1;
  }
}

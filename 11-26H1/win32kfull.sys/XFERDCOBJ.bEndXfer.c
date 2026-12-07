/*
 * XREFs of ?bEndXfer@XFERDCOBJ@@SA_NPEAUHDC__@@@Z
 * Callers:
 *     NtGdiMakeObjectUnXferable
 *     XFERDCOBJ_bEndXfer
 * Callees:
 *     ??0DCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ?PentryFromPobj@DC@@QEAAPEAU_ENTRY@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     Feature_ContainerCompatibleXferDc__private_IsEnabledNoReportingNoInline
 */

char __fastcall XFERDCOBJ::bEndXfer(__int64 a1)
{
  __int64 v2; // r8
  DC *v3; // rax
  struct _ENTRY *v5; // rax
  DC *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v7; // [rsp+30h] [rbp-38h]

  DCOBJ::DCOBJ((DCOBJ *)v6);
  LOBYTE(v2) = 1;
  v3 = (DC *)HmgLock((__int64)v7, a1, v2, 0LL);
  v6[0] = v3;
  if ( v3 && *((_DWORD *)v3 + 534) )
  {
    if ( (unsigned int)Feature_ContainerCompatibleXferDc__private_IsEnabledNoReportingNoInline() )
    {
      v5 = DC::PentryFromPobj(v6[0], v7);
      *((_BYTE *)v5 + 15) &= ~0x20u;
    }
    *((_DWORD *)v6[0] + 534) = 0;
    DCOBJ::~DCOBJ((DCOBJ *)v6);
    return 1;
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v6);
    return 0;
  }
}

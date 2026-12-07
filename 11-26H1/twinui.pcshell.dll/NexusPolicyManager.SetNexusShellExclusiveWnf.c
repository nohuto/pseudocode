/*
 * XREFs of ?SetNexusShellExclusiveWnf@NexusPolicyManager@@AEAAX_N@Z
 * Callers:
 *     ?UpdateNexusShellExclusiveValue@NexusPolicyManager@@AEAAX_N@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

void __fastcall NexusPolicyManager::SetNexusShellExclusiveWnf(NexusPolicyManager *this, char a2)
{
  DWORD CurrentProcessId; // eax
  NTSTATUS v3; // eax
  DWORD Buffer; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 )
  {
    CurrentProcessId = GetCurrentProcessId();
  }
  else
  {
    CurrentProcessId = 0;
  }
  Buffer = CurrentProcessId;
  v3 = RtlPublishWnfStateData(WNF_GIP_IS_NEXUS_RESTRICTED, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      162LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\NexusPolicyManager.cpp",
      (const char *)(unsigned int)v3);
  }
}

/*
 * XREFs of SetupAnsiOemCodeHashNodes @ 0x18000CD00
 * Callers:
 *     NlsProcessInitialize @ 0x18000CE88 (NlsProcessInitialize.c)
 * Callees:
 *     MakeCPHashNode @ 0x18000CDAC (MakeCPHashNode.c)
 *     DestroyCPHashNode @ 0x1800A3AE4 (DestroyCPHashNode.c)
 */

__int64 SetupAnsiOemCodeHashNodes()
{
  struct _PEB *v0; // rdi
  unsigned __int16 *AnsiCodePageData; // rdx
  int v2; // ecx
  unsigned int CPHashNode; // ebx
  unsigned __int16 *OemCodePageData; // rdx
  int v5; // ecx
  __int64 v6; // rax

  v0 = NtCurrentPeb();
  AnsiCodePageData = (unsigned __int16 *)v0->AnsiCodePageData;
  v2 = AnsiCodePageData[1];
  gAnsiCodePage = v2;
  CPHashNode = MakeCPHashNode(v2, (_DWORD)AnsiCodePageData, (unsigned int)&gpACPHashN, 0, 0LL);
  if ( !CPHashNode )
  {
    OemCodePageData = (unsigned __int16 *)v0->OemCodePageData;
    v5 = OemCodePageData[1];
    gOemCodePage = v5;
    if ( v5 == gAnsiCodePage )
    {
      v6 = gpACPHashN;
      gpOEMCPHashN = gpACPHashN;
    }
    else
    {
      CPHashNode = MakeCPHashNode(v5, (_DWORD)OemCodePageData, (unsigned int)&gpOEMCPHashN, 0, 0LL);
      if ( CPHashNode )
      {
        DestroyCPHashNode(gpACPHashN);
        gpACPHashN = 0LL;
        return CPHashNode;
      }
      v6 = gpACPHashN;
    }
    gMacCodePage = 0;
    gpMACCPHashN = 0LL;
    qword_1801B6F98 = v6;
  }
  return CPHashNode;
}

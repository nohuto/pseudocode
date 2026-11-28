/*
 * XREFs of ??0CPenProcess@@QEAA@XZ @ 0x180002120
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x1800017A0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 * Callees:
 *     memset_0 @ 0x18000BF72 (memset_0.c)
 *     ??0CPenProcessStartInfo@@QEAA@XZ @ 0x18000C050 (--0CPenProcessStartInfo@@QEAA@XZ.c)
 */

CPenProcess *__fastcall CPenProcess::CPenProcess(CPenProcess *this)
{
  CPenProcess *result; // rax

  CPenProcessStartInfo::CPenProcessStartInfo((CPenProcess *)((char *)this + 8));
  *((_DWORD *)this + 270) = 0;
  *((_DWORD *)this + 8) = 0;
  memset_0((char *)this + 36, 0, 0x20AuLL);
  memset_0((char *)this + 558, 0, 0x20AuLL);
  *((_QWORD *)this + 138) = 0LL;
  result = this;
  *((_QWORD *)this + 136) = 0LL;
  *((_QWORD *)this + 137) = 0LL;
  *((_QWORD *)this + 139) = 0LL;
  *((_QWORD *)this + 140) = 0LL;
  *((_DWORD *)this + 282) = 1;
  return result;
}

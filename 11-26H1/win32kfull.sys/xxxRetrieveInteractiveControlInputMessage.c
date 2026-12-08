/*
 * XREFs of ?xxxRetrieveInteractiveControlInputMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@KK@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?GetInputReport@InteractiveControlDevice@@QEAAHKPEAPEAVInteractiveControlInput@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall xxxRetrieveInteractiveControlInputMessage(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // di
  int v3; // ebx
  struct InteractiveControlManager *v4; // rax
  __int64 v5; // r8
  InteractiveControlDevice *v6; // rcx
  unsigned int v7; // r9d
  struct InteractiveControlInput *v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = InteractiveControlManager::Instance(a1, a2);
  v5 = 0LL;
  v9 = 0LL;
  while ( (unsigned int)v5 < 5 )
  {
    v6 = (InteractiveControlDevice *)*((_QWORD *)v4 + v5 + 5);
    if ( v6 && (!*(_QWORD *)v6 || *((_DWORD *)v6 + 2) == v3) )
    {
      if ( (unsigned int)InteractiveControlDevice::GetInputReport(v6, v2, &v9) )
      {
        *((_DWORD *)v9 + 6) = v7;
        return v7;
      }
      return 2;
    }
    v5 = (unsigned int)(v5 + 1);
  }
  return 2;
}

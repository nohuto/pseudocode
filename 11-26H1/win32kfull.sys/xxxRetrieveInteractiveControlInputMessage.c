/*
 * XREFs of ?xxxRetrieveInteractiveControlInputMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@KK@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?GetInputReport@InteractiveControlDevice@@QEAAHKPEAPEAVInteractiveControlInput@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 */

__int64 __fastcall xxxRetrieveInteractiveControlInputMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // di
  int v5; // ebx
  struct InteractiveControlManager *v6; // rax
  __int64 v7; // r8
  InteractiveControlDevice *v8; // rcx
  unsigned int v9; // r9d
  struct InteractiveControlInput *v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  v5 = a1;
  v6 = InteractiveControlManager::Instance(a1, a2, a3, a4);
  v7 = 0LL;
  v11 = 0LL;
  while ( (unsigned int)v7 < 5 )
  {
    v8 = (InteractiveControlDevice *)*((_QWORD *)v6 + v7 + 5);
    if ( v8 && (!*(_QWORD *)v8 || *((_DWORD *)v8 + 2) == v5) )
    {
      if ( (unsigned int)InteractiveControlDevice::GetInputReport(v8, v4, &v11) )
      {
        *((_DWORD *)v11 + 6) = v9;
        return v9;
      }
      return 2;
    }
    v7 = (unsigned int)(v7 + 1);
  }
  return 2;
}

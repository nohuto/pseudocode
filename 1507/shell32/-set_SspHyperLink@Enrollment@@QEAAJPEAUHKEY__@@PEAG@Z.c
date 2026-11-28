/*
 * XREFs of ?set_SspHyperLink@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1805E4CAC
 * Callers:
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1805E1620 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Enrollment::set_SspHyperLink(Enrollment *this, HKEY a2, unsigned __int16 *a3)
{
  unsigned int v3; // edi
  LSTATUS ValueW; // eax
  bool v9; // cc
  unsigned int v10; // ebx
  HANDLE ProcessHeap; // rax
  void *pvData; // rax
  SIZE_T dwBytes; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  LODWORD(dwBytes) = 0;
  ValueW = RegGetValueW(a2, a3, L"SSPHyperLink", 2u, 0LL, 0LL, (LPDWORD)&dwBytes);
  if ( ValueW == 2 )
  {
    *((_QWORD *)this + 163) = 0LL;
    return 0LL;
  }
  v9 = ValueW <= 0;
  if ( ValueW )
    goto LABEL_7;
  v10 = dwBytes;
  ProcessHeap = GetProcessHeap();
  pvData = HeapAlloc(ProcessHeap, 0, v10);
  *((_QWORD *)this + 163) = pvData;
  if ( pvData )
  {
    ValueW = RegGetValueW(a2, a3, L"SSPHyperLink", 2u, 0LL, pvData, (LPDWORD)&dwBytes);
    v9 = ValueW <= 0;
    if ( !ValueW )
      return v3;
LABEL_7:
    if ( v9 )
      return (unsigned int)ValueW;
    else
      return (unsigned __int16)ValueW | 0x80070000;
  }
  return (unsigned int)-2147024882;
}

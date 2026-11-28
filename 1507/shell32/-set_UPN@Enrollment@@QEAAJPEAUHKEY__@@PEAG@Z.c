/*
 * XREFs of ?set_UPN@Enrollment@@QEAAJPEAUHKEY__@@PEAG@Z @ 0x1805E4D90
 * Callers:
 *     ?GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z @ 0x1805E1620 (-GetEnrollmentByKey@EEDBManager@@UEAAJU_GUID@@PEAPEAVEnrollment@@@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x1805E2C84 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 */

__int64 __fastcall Enrollment::set_UPN(Enrollment *this, HKEY a2, unsigned __int16 *a3)
{
  unsigned int v3; // edi
  LSTATUS ValueW; // eax
  int v9; // edi
  unsigned int v10; // ebx
  HANDLE ProcessHeap; // rax
  void *pvData; // r14
  LSTATUS v13; // esi
  SIZE_T dwBytes; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  LODWORD(dwBytes) = 0;
  ValueW = RegGetValueW(a2, a3, L"UPN", 2u, 0LL, 0LL, (LPDWORD)&dwBytes);
  if ( ValueW == 2 )
  {
    *((_QWORD *)this + 163) = 0LL;
    return 0LL;
  }
  if ( !ValueW )
  {
    v10 = dwBytes;
    ProcessHeap = GetProcessHeap();
    pvData = HeapAlloc(ProcessHeap, 0, v10);
    if ( !pvData )
      return (unsigned int)-2147024882;
    v13 = RegGetValueW(a2, a3, L"UPN", 2u, 0LL, pvData, (LPDWORD)&dwBytes);
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release((void **)this + 161);
    *((_QWORD *)this + 161) = pvData;
    if ( !v13 )
      return v3;
    if ( v13 <= 0 )
      return (unsigned int)v13;
    v9 = (unsigned __int16)v13;
    return v9 | 0x80070000;
  }
  if ( ValueW > 0 )
  {
    v9 = (unsigned __int16)ValueW;
    return v9 | 0x80070000;
  }
  return (unsigned int)ValueW;
}

/*
 * XREFs of PmIoctlGetDiskAttributes @ 0x1C0017C88
 * Callers:
 *     PmFilterDeviceControl @ 0x1C0001FD0 (PmFilterDeviceControl.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetDiskAttributes(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // esi
  __int64 v3; // r14
  _QWORD *v5; // rdi

  v2 = 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(a2[23] + 8LL) >= 0x10u )
  {
    v5 = (_QWORD *)a2[3];
    *v5 = 0LL;
    v5[1] = 0LL;
    KeWaitForSingleObject((PVOID)(v3 + 40), Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 16;
    v5[1] = *(_QWORD *)(v3 + 176);
    KeReleaseMutex((PRKMUTEX)(v3 + 40), 0);
    a2[7] = 16LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}

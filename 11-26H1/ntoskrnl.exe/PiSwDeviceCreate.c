/*
 * XREFs of PiSwDeviceCreate
 * Callers:
 *     PiSwIrpStartCreateWorker
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PiSwDeviceCreate(__int64 a1)
{
  _DWORD *Pool2; // rax
  unsigned int v3; // edx
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xD0uLL, 'WpnP');
  *(_QWORD *)a1 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 1;
    v3 = 0;
    v4 = (_QWORD *)(*(_QWORD *)a1 + 128LL);
    *(_QWORD *)(*(_QWORD *)a1 + 136LL) = v4;
    *v4 = v4;
    v5 = (_QWORD *)(*(_QWORD *)a1 + 184LL);
    *(_QWORD *)(*(_QWORD *)a1 + 192LL) = v5;
    *v5 = v5;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v3;
}

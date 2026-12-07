/*
 * XREFs of PopDirectedDripsDiagCreateDeviceDiagnostic
 * Callers:
 *     PopDirectedDripsDiagGetOrCreateDeviceDiagnostic
 * Callees:
 *     ExAllocatePool2
 *     PopDirectedDripsDiagCreateDeviceDescription
 *     PopDirectedDripsDiagFreeDeviceDiagnostic
 */

_QWORD *__fastcall PopDirectedDripsDiagCreateDeviceDiagnostic(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rax

  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xA8uLL, 'gidP');
  v3 = Pool2;
  if ( Pool2 )
  {
    Pool2[2] = a1;
    *((_DWORD *)Pool2 + 6) = dword_140F0BFA0++;
    *((_DWORD *)Pool2 + 37) = -1;
    if ( (int)PopDirectedDripsDiagCreateDeviceDescription(a1, (__int64)Pool2) < 0 )
    {
      PopDirectedDripsDiagFreeDeviceDiagnostic(v3);
      return 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 776) = v3;
      v4 = (_QWORD *)qword_140F0BD78;
      if ( *(PVOID **)qword_140F0BD78 != &qword_140F0BD70 )
      {
        __fastfail(3u);
      }
      *v3 = &qword_140F0BD70;
      v3[1] = v4;
      *v4 = v3;
      qword_140F0BD78 = (__int64)v3;
    }
  }
  return v3;
}

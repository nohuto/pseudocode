/*
 * XREFs of PnpInitializeNotifyEntry
 * Callers:
 *     IoRegisterPlugPlayNotification
 *     PiRegisterKernelSoftRestartNotification
 * Callees:
 *     ExAllocatePool2
 *     ExInitializeResourceLite
 */

__int64 __fastcall PnpInitializeNotifyEntry(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _ERESOURCE *Pool2; // rax
  unsigned int v8; // ebx

  *(_QWORD *)(a1 + 8) = a1;
  *(_QWORD *)a1 = a1;
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 48) = a5;
  *(_QWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 20) = 0;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = a4;
  *(_WORD *)(a1 + 56) = 1;
  *(_BYTE *)(a1 + 58) = 0;
  *(_QWORD *)(a1 + 64) = a6;
  Pool2 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'VpnP');
  *(_QWORD *)(a1 + 72) = Pool2;
  if ( Pool2 )
  {
    v8 = 0;
    ExInitializeResourceLite(Pool2);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}

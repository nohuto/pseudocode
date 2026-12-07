/*
 * XREFs of ?Create@?$CBackTraceStorageUnitBaseT@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@SAPEAVCBackTraceStorageUnit@2@_KQEBVCBackTrace@2@PEAV32@@Z
 * Callers:
 *     ?Insert@?$CBackTraceBucketCommon@VCBackTraceStorageUnit@NSInstrumentation@@@NSInstrumentation@@QEAAPEAVCBackTraceStorageUnit@2@_KQEBVCBackTrace@2@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NSInstrumentation::CBackTraceStorageUnitBaseT<NSInstrumentation::CBackTraceStorageUnit>::Create(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  _QWORD *result; // rax

  result = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xB8uLL, '0IsU');
  if ( result )
  {
    result[1] = a1;
    *((_OWORD *)result + 1) = *a2;
    *((_OWORD *)result + 2) = a2[1];
    *((_OWORD *)result + 3) = a2[2];
    *((_OWORD *)result + 4) = a2[3];
    *((_OWORD *)result + 5) = a2[4];
    *((_OWORD *)result + 6) = a2[5];
    *((_OWORD *)result + 7) = a2[6];
    *((_OWORD *)result + 8) = a2[7];
    *((_OWORD *)result + 9) = a2[8];
    *((_OWORD *)result + 10) = a2[9];
    *result = a3;
    *((_DWORD *)result + 44) = 1;
  }
  return result;
}

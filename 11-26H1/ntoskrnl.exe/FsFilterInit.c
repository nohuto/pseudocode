/*
 * XREFs of FsFilterInit
 * Callers:
 *     FsRtlInitSystem
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 FsFilterInit()
{
  unsigned int v0; // ebx
  unsigned int v1; // edi
  __int64 result; // rax

  AcquireOpsReservePool = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3C8uLL, 'gmSF');
  v0 = -1073741670;
  v1 = AcquireOpsReservePool == 0LL ? 0xC000009A : 0;
  ReleaseOpsReservePool = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3C8uLL, 'gmSF');
  if ( ReleaseOpsReservePool )
  {
    v0 = v1;
  }
  else
  {
    ExFreePoolWithTag(AcquireOpsReservePool, 'gmSF');
  }
  byte_140F88282 = 6;
  AcquireOpsEvent = 1;
  qword_140F88290 = (__int64)&qword_140F88288;
  qword_140F88288 = (__int64)&qword_140F88288;
  qword_140F88270 = (__int64)&qword_140F88268;
  qword_140F88268 = (__int64)&qword_140F88268;
  result = v0;
  dword_140F88284 = 1;
  ReleaseOpsEvent = 1;
  byte_140F88262 = 6;
  dword_140F88264 = 1;
  return result;
}

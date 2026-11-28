/*
 * XREFs of ExpressRootPortInterface_Constructor @ 0x1C003CE00
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0008400 (memset.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C003CEE8 (ExpressCheckDeviceOnRootPort.c)
 */

__int64 __fastcall ExpressRootPortInterface_Constructor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 result; // rax
  _QWORD *PoolWithTag; // rax
  _QWORD *v8; // rdi
  _DWORD *v9; // rdx

  result = ExpressCheckDeviceOnRootPort();
  if ( (int)result >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      PoolWithTag[2] = 0LL;
      *(_DWORD *)PoolWithTag = 1131434565;
      v9 = *(_DWORD **)(*(_QWORD *)(a1 + 80) + 96LL);
      *((_DWORD *)PoolWithTag + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 56LL) + 244LL);
      *((_DWORD *)PoolWithTag + 3) = v9[2];
      PoolWithTag[2] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v9 + 88LL) + 32LL);
      memset(a5, 0, 0x30uLL);
      *a5 = 65584;
      *((_QWORD *)a5 + 2) = ExpressRootPortInterfaceReference;
      *((_QWORD *)a5 + 3) = ExpressRootPortInterfaceDereference;
      *((_QWORD *)a5 + 4) = ExpressRootPortReadConfigSpace;
      *((_QWORD *)a5 + 5) = ExpressRootPortWriteConfigSpace;
      result = 0LL;
      *((_QWORD *)a5 + 1) = v8;
    }
    else
    {
      return 3221225626LL;
    }
  }
  return result;
}

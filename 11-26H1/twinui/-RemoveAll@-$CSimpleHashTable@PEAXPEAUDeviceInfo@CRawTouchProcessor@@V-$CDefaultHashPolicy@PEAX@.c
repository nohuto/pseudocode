/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@PEAXPEAUDeviceInfo@CRawTouchProcessor@@V?$CDefaultHashPolicy@PEAX@@V?$CDefaultKeyCompare@PEAX@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1800C1D28
 * Callers:
 *     ??1?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1801BA9C0 (--1-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@.c)
 *     ??1CRawTouchProcessor@@EEAA@XZ @ 0x1802D0154 (--1CRawTouchProcessor@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CSimpleHashTable<void *,CRawTouchProcessor::DeviceInfo *,CDefaultHashPolicy<void *>,CDefaultKeyCompare<void *>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  void *v2; // rcx
  __int64 v3; // r8
  void *v4; // rdx
  HLOCAL result; // rax

  v2 = *(void **)(a1 + 16);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_DWORD *)(a1 + 4) )
    {
      v4 = v2;
      do
      {
        v2 = v4;
        if ( *((_DWORD *)v4 + 6 * v3) == 1 )
        {
          *((_DWORD *)v4 + 6 * v3) = 2;
          ++*(_DWORD *)(a1 + 8);
          --*(_DWORD *)a1;
          v2 = *(void **)(a1 + 16);
        }
        v3 = (unsigned int)(v3 + 1);
        v4 = v2;
      }
      while ( (unsigned int)v3 < *(_DWORD *)(a1 + 4) );
    }
    result = LocalFree(v2);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}

/*
 * XREFs of HalpKdEnumerateDebuggingDevices
 * Callers:
 *     HalpKdSetupDebuggingDevice
 * Callees:
 *     ExAllocatePool2
 *     HalpDeviceEquals
 *     HalpMmAllocateMemory
 *     memmove
 *     memset_0
 *     wcsncpy_s
 */

__int64 __fastcall HalpKdEnumerateDebuggingDevices(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rdi
  __int64 v5; // rcx
  _OWORD *v6; // rax
  __int128 v7; // xmm1
  SIZE_T v8; // rax
  void *Memory; // rax
  int v10; // edi
  size_t v11; // rdi
  void *Pool2; // rax

  if ( !a2 )
  {
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a2 + 19) )
  {
    return 0LL;
  }
  v4 = (_OWORD *)KdDebugDevice;
  if ( KdDebugDevice && *(_BYTE *)(KdDebugDevice + 19) && HalpDeviceEquals(a1, a2) )
  {
    v5 = 2LL;
    v6 = (_OWORD *)a2;
    do
    {
      *v6 = *v4;
      v6[1] = v4[1];
      v6[2] = v4[2];
      v6[3] = v4[3];
      v6[4] = v4[4];
      v6[5] = v4[5];
      v6[6] = v4[6];
      v7 = v4[7];
      v4 += 8;
      v6[7] = v7;
      v6 += 8;
      --v5;
    }
    while ( v5 );
    *v6 = *v4;
    v8 = *(unsigned int *)(KdDebugDevice + 216);
    if ( (_DWORD)v8 && *(_QWORD *)(KdDebugDevice + 208) )
    {
      if ( HalpMmLoaderBlock )
      {
        Memory = (void *)HalpMmAllocateMemory(v8);
      }
      else
      {
        Memory = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'dlaH');
      }
      *(_QWORD *)(a2 + 208) = Memory;
      if ( !Memory )
      {
        return 3221225473LL;
      }
      memmove(Memory, *(const void **)(KdDebugDevice + 208), *(unsigned int *)(KdDebugDevice + 216));
    }
    v10 = *(_DWORD *)(KdDebugDevice + 232);
    if ( !v10 || !*(_QWORD *)(KdDebugDevice + 224) )
    {
      goto LABEL_24;
    }
    v11 = (unsigned int)(v10 + 2);
    if ( HalpMmLoaderBlock )
    {
      Pool2 = (void *)HalpMmAllocateMemory(v11);
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v11, 'dlaH');
    }
    *(_QWORD *)(a2 + 224) = Pool2;
    if ( Pool2 )
    {
      memset_0(Pool2, 0, v11);
      wcsncpy_s(
        *(wchar_t **)(a2 + 224),
        v11 >> 1,
        *(const wchar_t **)(KdDebugDevice + 224),
        (unsigned __int64)*(unsigned int *)(KdDebugDevice + 232) >> 1);
LABEL_24:
      *(_WORD *)(a2 + 18) = 256;
      return 0LL;
    }
  }
  return 3221225473LL;
}

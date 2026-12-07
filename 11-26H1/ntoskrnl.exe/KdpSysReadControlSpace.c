/*
 * XREFs of KdpSysReadControlSpace
 * Callers:
 *     KdpReadControlSpace
 *     KdSystemDebugControl
 * Callees:
 *     KdpCopyMemoryChunks
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall KdpSysReadControlSpace(ULONG a1, __int64 a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  __int64 v6; // rdi
  __int64 v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rbx
  __int64 *v12; // rdx
  unsigned int v13; // r8d
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF

  v6 = a1;
  v16 = 0LL;
  v15 = 0LL;
  *a5 = 0;
  if ( a1 >= KeQueryActiveProcessorCountEx(0xFFFFu) )
  {
    return 3221225473LL;
  }
  v9 = KiProcessorBlock[v6];
  if ( !v9 )
  {
    return 3221225473LL;
  }
  v15 = KiProcessorBlock[v6];
  if ( !a2 )
  {
    v12 = &v16;
    v16 = v9 - 384;
    goto LABEL_11;
  }
  v10 = a2 - 1;
  if ( !v10 )
  {
    v12 = &v15;
    goto LABEL_11;
  }
  v11 = v10 - 1;
  if ( v11 )
  {
    if ( v11 == 1 )
    {
      v12 = (__int64 *)(v9 + 8);
LABEL_11:
      v13 = 8;
      goto LABEL_12;
    }
    return 3221225473LL;
  }
  v12 = (__int64 *)(v9 + 256);
  v13 = 272;
LABEL_12:
  if ( v13 > a4 )
  {
    v13 = a4;
  }
  return KdpCopyMemoryChunks(a3, (__int64)v12, v13, 0, 5, a5, v15, v16);
}

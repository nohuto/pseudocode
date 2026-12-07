/*
 * XREFs of CcWriteBehindInternal
 * Callers:
 *     CcWriteBehind
 * Callees:
 *     CcFlushCacheAcquireRange
 *     CcFlushCacheOneRange
 *     CcFlushCachePostProcess
 *     CcFlushCachePostProcessOneRange
 *     CcFlushCachePreProcess
 *     CcWriteBehindPostProcess
 *     CcWriteBehindPreProcess
 *     DbgPrintEx
 *     KeQueryPerformanceCounter
 *     memset_0
 */

unsigned __int8 __fastcall CcWriteBehindInternal(__int64 a1)
{
  __int128 *v1; // rsi
  __int128 *v3; // rdi
  const void *v4; // r14
  unsigned __int8 result; // al
  char v6; // cl
  unsigned __int8 v7; // di
  _DWORD *v8; // rcx
  int v9; // edx
  _DWORD *v10; // r8
  int v11; // r10d
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+70h] [rbp-90h]
  const void *v15; // [rsp+78h] [rbp-88h]
  __int64 v16; // [rsp+A8h] [rbp-58h]
  __int64 v17; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v18; // [rsp+B8h] [rbp-48h]
  void *v19; // [rsp+C0h] [rbp-40h]
  int v20; // [rsp+C8h] [rbp-38h]
  char v21; // [rsp+CCh] [rbp-34h]
  __int128 *v22; // [rsp+D0h] [rbp-30h]
  char v23; // [rsp+E4h] [rbp-1Ch]
  __int16 v24; // [rsp+E8h] [rbp-18h]
  char v25; // [rsp+EBh] [rbp-15h]
  __int64 v26; // [rsp+148h] [rbp+48h]
  LARGE_INTEGER PerformanceCounter; // [rsp+150h] [rbp+50h]
  int v28; // [rsp+158h] [rbp+58h]
  __int64 v29; // [rsp+168h] [rbp+68h]

  v1 = *(__int128 **)(a1 + 24);
  while ( 1 )
  {
    memset_0(v13, 0, 0x110uLL);
    v22 = v1;
    v24 = 0;
    v29 = a1;
    v25 = 1;
    if ( (unsigned int)CcWriteBehindPreProcess((__int64)v13) == 1 )
    {
      break;
    }
    v3 = &v12;
    v4 = v15;
    v19 = &CcNoDelay;
    v20 = 1;
    if ( v1 )
    {
      v3 = v1;
    }
    v21 = 0;
    v22 = v3;
    v16 = 0LL;
    v12 = 0LL;
    if ( v18 )
    {
      v17 = *v18;
      v18 = &v17;
    }
    if ( CcFlushCachePreProcess((__int64)v13) )
    {
      if ( v23 )
      {
        v19 = 0LL;
      }
      if ( v14 && (*(_DWORD *)(v14 + 152) & 0x4000000) == 0 )
      {
        do
        {
          if ( !CcFlushCacheAcquireRange((__int64)v13) )
          {
            break;
          }
          CcFlushCacheOneRange(v13);
        }
        while ( CcFlushCachePostProcessOneRange((__int64)v13) );
        if ( v26 && v28 )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
        }
      }
      CcFlushCachePostProcess((__int64)v13);
    }
    else
    {
      DbgPrintEx(
        0x7Fu,
        3u,
        "[%04x:%04x]CcFlushCachePriv: PreProcess returned FALSE, nothing to do (SOP=%p, IoStatus=0x%x)\n",
        LODWORD(KeGetCurrentThread()[1].CycleTime),
        KeGetCurrentThread()[1].CurrentRunTime,
        v4,
        *(_DWORD *)v3);
    }
    result = CcWriteBehindPostProcess((__int64)v13, 0);
    v6 = HIBYTE(v24);
    v7 = result;
    if ( !result || HIBYTE(v24) )
    {
      v10 = *(_DWORD **)(a1 + 144);
      if ( v10 )
      {
        v11 = v10[6];
      }
      else
      {
        v11 = 0;
      }
      result = DbgPrintEx(
                 0x7Fu,
                 3u,
                 "[%04x:%04x]CcWriteBehindInternal: PostProc:%d, Retry:%d, PVCM:%p(vid:%2lx)\n",
                 LODWORD(KeGetCurrentThread()[1].CycleTime),
                 KeGetCurrentThread()[1].CurrentRunTime,
                 result,
                 HIBYTE(v24),
                 v10,
                 v11);
      v6 = HIBYTE(v24);
    }
    if ( v7 || !v6 )
    {
      return result;
    }
  }
  v8 = *(_DWORD **)(a1 + 144);
  if ( v8 )
  {
    v9 = v8[6];
  }
  else
  {
    v9 = 0;
  }
  return DbgPrintEx(
           0x7Fu,
           3u,
           "[%04x:%04x]CcWriteBehindInternal: WBPreProcess FAILED(%lx): PVCM:%p(vid:%2lx)\n",
           LODWORD(KeGetCurrentThread()[1].CycleTime),
           KeGetCurrentThread()[1].CurrentRunTime,
           1,
           v8,
           v9);
}

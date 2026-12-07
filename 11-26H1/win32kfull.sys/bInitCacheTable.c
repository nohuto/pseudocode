/*
 * XREFs of bInitCacheTable
 * Callers:
 *     ?FNTCachepInit@@YAXPEBG@Z
 * Callees:
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     memset_0
 *     vUnmapFontCacheFile
 */

__int64 __fastcall bInitCacheTable(__int64 a1, __int64 a2, _OWORD *a3, int a4)
{
  __int64 v4; // r15
  int v5; // r14d
  int v7; // ebp
  unsigned int v9; // edi
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  void *v14; // rcx
  __int64 v15; // rcx

  v4 = (unsigned int)(a1 + a2 + 200);
  v5 = (_DWORD)a2 << 11;
  v7 = 768 * a1;
  v9 = 0;
  v10 = 768 * a1 + ((_DWORD)a2 << 11) + ((80 * v4 + 327) & 0xFFFFFFF8);
  v13 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  if ( *(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) )
  {
    vUnmapFontCacheFile(v12, v11);
  }
  v14 = *(void **)(*(_QWORD *)(v13 + 19592) + 104LL);
  if ( v14 )
  {
    ZwClose(v14);
    *(_QWORD *)(*(_QWORD *)(v13 + 19592) + 104LL) = 0LL;
  }
  if ( (unsigned int)bMapFileRetainHandle(
                       **(const unsigned __int16 ***)(v13 + 19592),
                       *(_QWORD *)(v13 + 19592) + 56LL,
                       v10) )
  {
    *(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) = *(_QWORD *)(*(_QWORD *)(v13 + 19592) + 64LL);
    memset_0((void *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 72LL), 255, 0xF4uLL);
    memset_0((void *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 320LL), 0, 80 * v4);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 4LL) = 1;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 8LL) = a4;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 12LL) = v4;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 16LL) = 0;
    **(_DWORD **)(*(_QWORD *)(v13 + 19592) + 8LL) = 0;
    v15 = *(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL);
    *(_OWORD *)(v15 + 40) = *a3;
    *(_OWORD *)(v15 + 56) = a3[1];
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 20LL) = v10;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 24LL) = (unsigned int)(v5 + v7);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 19592) + 8LL) + 32LL) = 0;
    return 1;
  }
  return v9;
}

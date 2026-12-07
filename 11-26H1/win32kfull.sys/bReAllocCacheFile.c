/*
 * XREFs of bReAllocCacheFile
 * Callers:
 *     EngFntCacheAllocInternal
 * Callees:
 *     ?bMapFileRetainHandle@@YAHPEBGPEAUFILEVIEW@@KW4GreFileKind@@@Z
 *     vUnmapFontCacheFile
 */

__int64 __fastcall bReAllocCacheFile(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v8; // rdx
  int v9; // esi
  unsigned int v10; // r15d
  unsigned int v11; // ebp
  int v12; // r14d
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rcx

  v2 = a1;
  v3 = 0;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v6 = *(_QWORD *)(v5 + 19592);
  if ( (*(_DWORD *)(v6 + 24) & 4) != 0 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(v6 + 8);
  v9 = *(_DWORD *)(v8 + 20);
  v10 = ((v2 + 7 + *(_DWORD *)(v6 + 40) - *(_DWORD *)(v6 + 48)) & 0xFFFFFFF8) + 0x2000;
  v11 = *(_DWORD *)(v6 + 32) - v8;
  v12 = v9 + v10;
  if ( v8 )
  {
    vUnmapFontCacheFile(v4, v8);
  }
  v13 = bMapFileRetainHandle(**(const unsigned __int16 ***)(v5 + 19592), *(_QWORD *)(v5 + 19592) + 56LL, v12);
  v14 = *(_QWORD *)(v5 + 19592);
  if ( v13 )
  {
    v3 = 1;
    *(_QWORD *)(v14 + 8) = *(_QWORD *)(v14 + 64);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 19592) + 8LL) + 20LL) = v12;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 19592) + 8LL) + 28LL) += v10;
    v15 = *(_QWORD *)(v5 + 19592);
    v16 = (unsigned int)(*(_DWORD *)(v15 + 40) - *(_DWORD *)(v15 + 32));
    *(_QWORD *)(v15 + 32) = *(_QWORD *)(v15 + 8) + v11;
    *(_QWORD *)(*(_QWORD *)(v5 + 19592) + 40LL) = *(_QWORD *)(*(_QWORD *)(v5 + 19592) + 32LL) + v16;
    *(_QWORD *)(*(_QWORD *)(v5 + 19592) + 48LL) = *(_QWORD *)(*(_QWORD *)(v5 + 19592) + 32LL)
                                                + *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 19592) + 8LL) + 24LL)
                                                + (unsigned __int64)*(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v5 + 19592)
                                                                                                + 8LL)
                                                                                    + 28LL);
  }
  else
  {
    v17 = bMapFileRetainHandle(*(const unsigned __int16 **)v14, v14 + 56, v9);
    v18 = *(_QWORD *)(v5 + 19592);
    if ( v17 )
    {
      *(_QWORD *)(v18 + 8) = *(_QWORD *)(v18 + 64);
      *(_DWORD *)(*(_QWORD *)(v5 + 19592) + 28LL) = 1;
      *(_DWORD *)(*(_QWORD *)(v5 + 19592) + 24LL) |= 6u;
    }
    else
    {
      *(_DWORD *)(v18 + 24) |= 1u;
    }
  }
  return v3;
}

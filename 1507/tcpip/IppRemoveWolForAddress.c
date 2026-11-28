/*
 * XREFs of IppRemoveWolForAddress @ 0x1C0080754
 * Callers:
 *     IppUpdateWolForAddress @ 0x1C00804A8 (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x1C00807E0 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppSetWolContext @ 0x1C0080AC4 (IppSetWolContext.c)
 *     IppFindWolContext @ 0x1C0080DB4 (IppFindWolContext.c)
 *     IppClearWolContext @ 0x1C00A6628 (IppClearWolContext.c)
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 *     IppTraceWolAddress @ 0x1C01609E8 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0160AE8 (IppTraceWolContext.c)
 */

__int64 __fastcall IppRemoveWolForAddress(__int64 a1)
{
  __int64 v1; // r12
  int v2; // esi
  unsigned __int16 v4; // r14
  __int64 WolContext; // rax
  __int64 v6; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // edi
  size_t v10; // rcx
  const void *v11; // r13
  __int128 *v12; // r14
  __int128 *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rcx
  _QWORD *v16; // rax
  size_t v17; // [rsp+50h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  v4 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v1 + 120LL) + 16LL) + 6LL);
  if ( (dword_1C01C6D38 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, 259LL);
  WolContext = IppFindWolContext(a1);
  v6 = WolContext;
  if ( WolContext )
  {
    if ( (*(_BYTE *)(WolContext + 76) & 1) == 0 || *(_DWORD *)(WolContext + 68) == 1 )
      IppClearWolContext(v1, WolContext);
    v8 = *(_DWORD *)(v6 + 68);
    v9 = 0;
    if ( v8 )
    {
      v10 = v4;
      v17 = v4;
      v11 = **(const void ***)(a1 + 16);
      while ( 1 )
      {
        v12 = (__int128 *)(16LL * v9 + v6 + 36);
        if ( !memcmp(v12, v11, v10) )
          break;
        v10 = v17;
        if ( ++v9 >= v8 )
          goto LABEL_21;
      }
      *(_DWORD *)(v6 + 68) = v8 - 1;
      if ( v9 < v8 - 1 )
      {
        v13 = v12 + 1;
        do
        {
          v14 = *v13;
          ++v9;
          ++v13;
          *v12++ = v14;
        }
        while ( v9 < *(_DWORD *)(v6 + 68) );
      }
      *(_QWORD *)v12 = 0LL;
      *((_QWORD *)v12 + 1) = 0LL;
      if ( (dword_1C01C6D38 & 8) != 0 )
        IppTraceWolContext(v1, v6, 6LL);
    }
LABEL_21:
    if ( !*(_DWORD *)(v6 + 68) || (*(_BYTE *)(v6 + 76) & 1) == 0 && (v2 = IppSetWolContext(a1, v6, 0LL, 0LL), v2 < 0) )
    {
      if ( (dword_1C01C6D38 & 8) != 0 )
        IppTraceWolContext(v1, v6, 1LL);
      v15 = *(_QWORD *)v6;
      v16 = *(_QWORD **)(v6 + 8);
      if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || *v16 != v6 )
        __fastfail(3u);
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      ExFreePoolWithTag((PVOID)v6, 0);
    }
  }
  else
  {
    v2 = -1073741275;
  }
  if ( (dword_1C01C6D38 & 8) != 0 )
    IppTraceWolAddress(a1, 6LL, (unsigned int)v2);
  return (unsigned int)v2;
}

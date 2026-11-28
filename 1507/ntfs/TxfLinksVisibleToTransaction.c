/*
 * XREFs of TxfLinksVisibleToTransaction @ 0x1C0004920
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C000487C (NtfsIsLinkDeleteable.c)
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfLinksVisibleToTransaction(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, char a5)
{
  __int64 v5; // rbp
  __int64 v7; // rsi
  int v10; // r12d
  int v11; // r13d
  int v12; // ecx
  __int64 v13; // r15
  int v14; // eax
  __int64 v16; // rax
  int v17; // eax
  int v18; // [rsp+58h] [rbp+10h]

  v5 = *(_QWORD *)(a2 + 296);
  v7 = a3;
  v10 = 0;
  v11 = 0;
  if ( !a3 )
    v7 = 1LL;
  v12 = 0;
  v13 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( v5 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 136), 1u);
    if ( (*(_DWORD *)(v5 + 4) & 0x200000) != 0 )
    {
      LOBYTE(v10) = *(_WORD *)(a2 + 172) != 0;
      v11 = 1;
      if ( a4 )
        *a4 |= 4u;
    }
    v18 = *(_DWORD *)(v5 + 20);
    v16 = *(_QWORD *)(v5 + 24);
    if ( v16 )
      v13 = *(_QWORD *)(v16 + 232);
    if ( a4 )
    {
      if ( (*(_DWORD *)(v5 + 4) & 0x100) != 0 )
        *a4 |= 1u;
      if ( (*(_DWORD *)(v5 + 4) & 0x200000) != 0 && v13 == v7 )
        *a4 |= 2u;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v5 + 136));
    v12 = v18;
  }
  if ( a5 )
  {
    if ( a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      return *(unsigned __int16 *)(a2 + 174);
    }
    else
    {
      if ( v7 == 1 || v7 != v13 )
        v17 = *(unsigned __int16 *)(a2 + 174) - v12;
      else
        v17 = *(unsigned __int16 *)(a2 + 174);
      return (unsigned int)(v17 - v11);
    }
  }
  else if ( a1 && (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    return *(unsigned __int16 *)(a2 + 172);
  }
  else
  {
    if ( v7 == 1 || v7 != v13 )
      v14 = *(unsigned __int16 *)(a2 + 172) - v12;
    else
      v14 = *(unsigned __int16 *)(a2 + 172);
    return (unsigned int)(v14 - v10);
  }
}

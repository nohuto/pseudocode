/*
 * XREFs of ?bUnHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bDisposeTrgDcoWorker@DEVLOCKOBJ@@QEAAHXZ
 *     ?bUnMapTrgSurfaceView@DEVLOCKBLTOBJ@@QEAAHXZ
 *     ?vUnMap@DEVLOCKBLTOBJ@@QEAAXXZ
 * Callees:
 *     ?bBmpUndoMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?vFindAndReplaceRFONT@@YAXAEAVPDEVOBJ@@00@Z
 *     memmove
 */

__int64 __fastcall bUnHookBmpDrv(struct XDCOBJ *a1)
{
  __int64 v2; // rdx
  _LIST_ENTRY *v3; // rbx
  struct SURFACE *v4; // rcx
  _LIST_ENTRY *Blink; // rsi
  signed __int32 v6; // ett
  _LIST_ENTRY *v7; // rdi
  __int64 v8; // rcx
  _LIST_ENTRY **p_Blink; // rax
  _LIST_ENTRY **v10; // rbx
  __int128 v11; // xmm1
  _LIST_ENTRY *v13; // [rsp+38h] [rbp+10h] BYREF
  _LIST_ENTRY *v14; // [rsp+40h] [rbp+18h] BYREF

  if ( !*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 8LL) )
  {
    return 0LL;
  }
  v2 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 || (*(_DWORD *)(v2 + 36) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v3 = *(_LIST_ENTRY **)(v2 + 48);
  v4 = *(struct SURFACE **)(v2 + 496);
  v14 = v3;
  Blink = v3[219].Blink;
  _m_prefetchw(&v3[2].Blink);
  do
  {
    v6 = (signed __int32)v3[2].Blink;
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)&v3[2].Blink, v6 & 0xFF7FFFFF, v6) );
  v3[219].Blink = 0LL;
  bBmpUndoMakeOpaque(v4);
  *(_QWORD *)(*(_QWORD *)a1 + 48LL) = Blink;
  v7 = *(_LIST_ENTRY **)(*(_QWORD *)a1 + 48LL);
  v13 = v7;
  vFindAndReplaceRFONT((struct PDEVOBJ *)&v13, &v14, &v13);
  memmove(&v7[5], &v3[5], 0x5A0uLL);
  v8 = 8LL;
  p_Blink = &v7[97].Blink;
  v10 = &v3[97].Blink;
  do
  {
    *(_OWORD *)p_Blink = *(_OWORD *)v10;
    *((_OWORD *)p_Blink + 1) = *((_OWORD *)v10 + 1);
    *((_OWORD *)p_Blink + 2) = *((_OWORD *)v10 + 2);
    *((_OWORD *)p_Blink + 3) = *((_OWORD *)v10 + 3);
    *((_OWORD *)p_Blink + 4) = *((_OWORD *)v10 + 4);
    *((_OWORD *)p_Blink + 5) = *((_OWORD *)v10 + 5);
    *((_OWORD *)p_Blink + 6) = *((_OWORD *)v10 + 6);
    p_Blink += 16;
    v11 = *((_OWORD *)v10 + 7);
    v10 += 16;
    *((_OWORD *)p_Blink - 1) = v11;
    --v8;
  }
  while ( v8 );
  *(_OWORD *)p_Blink = *(_OWORD *)v10;
  *((_OWORD *)p_Blink + 1) = *((_OWORD *)v10 + 1);
  *((_OWORD *)p_Blink + 2) = *((_OWORD *)v10 + 2);
  *((_OWORD *)p_Blink + 3) = *((_OWORD *)v10 + 3);
  *((_OWORD *)p_Blink + 4) = *((_OWORD *)v10 + 4);
  *((_OWORD *)p_Blink + 5) = *((_OWORD *)v10 + 5);
  v7[5].Flink = v7;
  return 1LL;
}

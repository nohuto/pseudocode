/*
 * XREFs of ?bHookRedir@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callees:
 *     ?bMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     memmove
 */

__int64 __fastcall bHookRedir(struct XDCOBJ *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  _DWORD *v4; // rbx
  _QWORD *v6; // rdi
  __int64 v7; // rax
  struct _LIST_ENTRY *v8; // rax
  struct _LIST_ENTRY *v9; // rax
  signed __int32 v10; // ett
  _QWORD *v11; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState() + 96);
  if ( *(_DWORD *)(v2 + 4736) )
  {
    return 0LL;
  }
  v3 = *(_QWORD *)a1;
  if ( !*(_QWORD *)a1 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(v3 + 36) & 0x4000) == 0 )
  {
    return 0LL;
  }
  v4 = *(_DWORD **)(v3 + 48);
  if ( !v4 )
  {
    return 0LL;
  }
  if ( (v4[10] & 0x20000000) == 0 )
  {
    return 0LL;
  }
  v6 = *(_QWORD **)(v2 + 4728);
  if ( !v6 )
  {
    v7 = PDEV::Allocate(0LL);
    *(_QWORD *)(v2 + 4728) = v7;
    v6 = (_QWORD *)v7;
    if ( !v7 )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD **)(*(_QWORD *)a1 + 48LL) == v6 )
  {
    return 0LL;
  }
  v11 = v6;
  memmove(v6, v4, 0xDB8uLL);
  v8 = PDEVOBJ::prfntActive((PDEVOBJ *)&v11);
  v8->Blink = v8;
  v8->Flink = v8;
  v9 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v11);
  v9->Blink = v9;
  v9->Flink = v9;
  PDEVOBJ::cInactive((PDEVOBJ *)&v11, 0);
  _m_prefetchw(v6 + 5);
  do
  {
    v10 = *((_DWORD *)v6 + 10);
  }
  while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)v6 + 10, v10 | 0x800000, v10) );
  v6[439] = v4;
  v6[10] = v6;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2864LL) = RedirTextOut;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2792LL) = RedirStrokePath;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2832LL) = RedirCopyBits;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2824LL) = RedirBitBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2928LL) = RedirLineTo;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2800LL) = RedirFillPath;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2808LL) = RedirStrokeAndFillPath;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2840LL) = RedirStretchBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 3248LL) = RedirAlphaBlend;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 3272LL) = RedirTransparentBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 3224LL) = RedirGradientFill;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 3400LL) = RedirDrawStream;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 3408LL) = RedirNineGrid;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 3240LL) = RedirPlgBlt;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 3232LL) = RedirStretchBltROP;
  *(_QWORD *)(*(_QWORD *)(v2 + 4728) + 2880LL) = RedirDrawEscape;
  bMakeOpaque(*(struct SURFACE **)(*(_QWORD *)a1 + 496LL));
  *(_QWORD *)(*(_QWORD *)a1 + 48LL) = *(_QWORD *)(v2 + 4728);
  return 1LL;
}

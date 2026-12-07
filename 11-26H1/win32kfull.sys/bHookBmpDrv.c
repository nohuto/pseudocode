/*
 * XREFs of ?bHookBmpDrv@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bPrepareTrgDco@DEVLOCKBLTOBJ@@QEAAHPEAVXDCOBJ@@H@Z
 *     DEVLOCKOBJ_bPrepareTrgDcoWrap
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bBmpMakeOpaque@@YAHPEAVSURFACE@@@Z
 *     ?cInactive@PDEVOBJ@@QEAAII@Z
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     memmove
 */

__int64 __fastcall bHookBmpDrv(struct XDCOBJ *a1)
{
  _QWORD *v2; // rbx
  _DWORD *v3; // rbx
  _DWORD *v4; // rcx
  __int64 v5; // rdx
  __int64 v7; // rbp
  _QWORD *v8; // rdi
  __int64 v9; // rax
  struct _LIST_ENTRY *v10; // rax
  struct _LIST_ENTRY *v11; // rax
  signed __int32 v12; // ett
  _QWORD *v13; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState() + 96) + 16LL) )
  {
    return 0LL;
  }
  v2 = *(_QWORD **)a1;
  if ( !*(_QWORD *)a1 || (*((_DWORD *)v2 + 9) & 0x4000) != 0 )
  {
    return 0LL;
  }
  v3 = (_DWORD *)v2[6];
  SEMOBJ<2>::SEMOBJ<2>((__int64 *)&v13, *((_QWORD **)a1 + 2));
  v4 = v3 + 528;
  if ( (v3[10] & 0x20000000) == 0 && (*v4 & 0x8000) == 0 || (*v4 & 0x1000) == 0 )
  {
    v5 = (__int64)v13;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 112LL) &= ~0x10u;
    if ( v5 )
    {
      GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v5);
    }
    return 0LL;
  }
  if ( v13 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, (__int64)v13);
  }
  v7 = *(_QWORD *)(W32GetSessionState() + 96);
  v8 = *(_QWORD **)(v7 + 8);
  if ( !v8 )
  {
    v9 = PDEV::Allocate(0LL);
    *(_QWORD *)(v7 + 8) = v9;
    v8 = (_QWORD *)v9;
    if ( !v9 )
    {
      return 0LL;
    }
  }
  if ( *(_QWORD **)(*(_QWORD *)a1 + 48LL) == v8 )
  {
    return 0LL;
  }
  v13 = v8;
  memmove(v8, v3, 0xDB8uLL);
  v10 = PDEVOBJ::prfntActive((PDEVOBJ *)&v13);
  v10->Blink = v10;
  v10->Flink = v10;
  v11 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v13);
  v11->Blink = v11;
  v11->Flink = v11;
  PDEVOBJ::cInactive((PDEVOBJ *)&v13, 0);
  _m_prefetchw(v8 + 5);
  do
  {
    v12 = *((_DWORD *)v8 + 10);
  }
  while ( v12 != _InterlockedCompareExchange((volatile signed __int32 *)v8 + 10, v12 | 0x800000, v12) );
  v8[439] = v3;
  v8[10] = v8;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2864LL) = BmpDevTextOut;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2792LL) = BmpDevStrokePath;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2832LL) = BmpDevCopyBits;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2824LL) = BmpDevBitBlt;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2928LL) = BmpDevLineTo;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2800LL) = BmpDevFillPath;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2808LL) = BmpDevStrokeAndFillPath;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 2840LL) = BmpDevStretchBlt;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 3248LL) = BmpDevAlphaBlend;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 3272LL) = BmpDevTransparentBlt;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 3224LL) = BmpDevGradientFill;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 3400LL) = BmpDevDrawStream;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 3408LL) = BmpDevNineGrid;
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 3240LL) = BmpDevPlgBlt;
  bBmpMakeOpaque(*(struct SURFACE **)(*(_QWORD *)a1 + 496LL));
  *(_QWORD *)(*(_QWORD *)a1 + 48LL) = *(_QWORD *)(v7 + 8);
  return 1LL;
}

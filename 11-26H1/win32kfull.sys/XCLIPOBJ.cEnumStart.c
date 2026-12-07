/*
 * XREFs of ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 * Callers:
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?EngStretchBltNew@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?EngStretchBltOld@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAH@Z
 *     ?GdiUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@@Z
 *     ?GrepUpdateSpriteDevLockEnd@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreTransparentBltPS@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3K@Z
 *     ?vDIBnPatBltSrccopy6x6@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@P6AXPEAU_PATBLTFRAME@@H@Z@Z
 *     ?vDIBPatBlt@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 *     ?vDIBPatBltSrccopy8x8@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@P6AXPEAU_PATBLTFRAME@@H@Z@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 *     ?vPlgWrite16@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite1@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite24@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite32@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite4@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWrite8@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWriteAND@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vPlgWriteOR@rotate@@YAXPEAU_PLGRUN@1@0PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawSpriteOverlapPresent@@YAXPEAUHDEV__@@@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 *     ?vStrWrite04@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite08@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite16@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite24@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     ?vStrWrite32@stretch@@YAXPEAU_STRRUN@1@PEAU_XRUNLEN@1@PEAVSURFACE@@PEAU_CLIPOBJ@@@Z
 *     CLIPOBJ_cEnumStart
 *     EngCopyBits
 *     EngHTBlt
 *     EngTextOut
 *     EngTransparentBlt
 *     NtGdiCLIPOBJ_cEnumStart
 *     WNDOBJ_cEnumStart
 * Callees:
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall XCLIPOBJ::cEnumStart(XCLIPOBJ *this, int a2, int a3, unsigned int a4, unsigned int a5)
{
  unsigned int v5; // edi
  __int128 v7; // xmm0
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 *v10; // r14
  int v11; // eax
  __int64 v12; // rcx
  bool v13; // zf
  int v14; // r8d
  unsigned __int64 j; // rdx
  const struct BaseRustGlobals *BaseRustGlobals; // rax
  int *v18; // rdx
  int v19; // eax
  _DWORD *v20; // rdx
  int v21; // r8d
  __int64 i; // rdx

  v5 = 0;
  *((_DWORD *)this + 28) = a3;
  *((_DWORD *)this + 32) = a2;
  if ( a4 != 4 )
  {
    v5 = a4;
  }
  *((_DWORD *)this + 27) = v5;
  if ( a2 )
  {
    v7 = *(_OWORD *)(*((_QWORD *)this + 7) + 52LL);
  }
  else
  {
    v7 = *(_OWORD *)((char *)this + 4);
  }
  *((_OWORD *)this + 4) = v7;
  v8 = *((_QWORD *)this + 7);
  v9 = -1;
  v10 = (__int64 *)(v8 + 24);
  v11 = *(_DWORD *)(v8 + 48) - 1;
  *((_DWORD *)this + 29) = 0;
  *((_DWORD *)this + 22) = v11;
  *((_DWORD *)this + 31) = 0;
  if ( v5 >= 2 )
  {
    v18 = (int *)((char *)REGION_CORE::get_pscnTail((REGION_CORE *)(v8 + 24)) - 4);
    v19 = *v18;
    *((_DWORD *)this + 30) = -1;
    v20 = (int *)((char *)v18 - (unsigned int)(4 * v19 + 16));
    v13 = *((_DWORD *)this + 32) == 0;
    *((_QWORD *)this + 10) = v20 + 1;
    if ( v13 )
    {
      v21 = *((_DWORD *)this + 19);
      for ( i = (__int64)v20 - (unsigned int)(4 * *v20 + 16) + 4;
            *(_DWORD *)(i + 4) >= v21;
            i -= (unsigned int)(4 * *(_DWORD *)(i - 4) + 16) )
      {
        v13 = (*((_DWORD *)this + 22))-- == 1;
        if ( v13 )
        {
          return v9;
        }
        *((_QWORD *)this + 10) = i;
      }
    }
  }
  else
  {
    if ( GetBaseRustGlobals() )
    {
      BaseRustGlobals = GetBaseRustGlobals();
      v12 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)BaseRustGlobals + 208LL))(v10);
    }
    else
    {
      v12 = *v10;
    }
    v13 = *((_DWORD *)this + 32) == 0;
    *((_QWORD *)this + 10) = v12;
    *((_DWORD *)this + 30) = 1;
    if ( v13 )
    {
      v14 = *((_DWORD *)this + 17);
      for ( j = (unsigned int)(4 * *(_DWORD *)v12 + 16); ; v12 = (unsigned int)(4 * *(_DWORD *)j + 16) )
      {
        j += v12;
        if ( *(_DWORD *)(j + 8) > v14 )
        {
          break;
        }
        v13 = (*((_DWORD *)this + 22))-- == 1;
        if ( v13 )
        {
          return v9;
        }
        *((_QWORD *)this + 10) = j;
      }
    }
  }
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_DWORD *)this + 25) = 4 * ((v5 & 1) == 0) - 2;
  if ( *((_DWORD *)this + 32) && *((_DWORD *)this + 34) <= a5 )
  {
    return *((unsigned int *)this + 34);
  }
  return v9;
}

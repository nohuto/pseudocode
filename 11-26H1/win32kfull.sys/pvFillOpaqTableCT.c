/*
 * XREFs of ?pvFillOpaqTableCT@@YAPEAXKKKPEAVSURFACE@@PEAUBLENDINFO@@H@Z
 * Callers:
 *     ?vSrcOpaqCopyS8D16Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcOpaqCopyS8D24Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 *     ?vSrcTranCopyS8D16NewUnsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@P6AX011JPEAPEAG@Z1@Z
 *     ?vSrcTranCopyS8D24Unsafe@@YAXPEBEJJPEAEJJJJKKPEAVSURFACE@@@Z
 * Callees:
 *     ?vClearTypeLookupTableLoop@@YAXKPEAVSURFACE@@PEAUBLENDINFO@@KK@Z
 *     ?vGetBlendInfo@@YAXKPEAVSURFACE@@KPEAUBLENDINFO@@@Z
 */

_DWORD *__fastcall pvFillOpaqTableCT(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        struct SURFACE *a4,
        struct BLENDINFO *a5,
        int a6)
{
  int v8; // esi
  unsigned int v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // rax
  _DWORD *v12; // rbx
  char v13; // di

  v8 = a2;
  v9 = a1;
  v10 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v11 = *(_QWORD *)(v10 + 5328);
  v12 = (_DWORD *)(v10 + 4864);
  if ( *(_QWORD *)a4 == v11 && a3 == v12[119] && v8 == v12[118] && v12[2146] == v12[121] )
  {
    v13 = 1;
    if ( !a6 )
    {
      return v12;
    }
  }
  else
  {
    v13 = 0;
  }
  vGetBlendInfo(v9, a4, v8, a5);
  if ( !v13 )
  {
    vClearTypeLookupTableLoop(v9, a4, a5, v8, a3);
  }
  return v12;
}

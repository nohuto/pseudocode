/*
 * XREFs of ?INVOKEOFFCOPYBITS@@YAHPEAU_POINTL@@PEAU_SURFOBJ@@01PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@0@Z
 * Callers:
 *     ?bSpBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?vSpBigUnderlayCopy@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpComposite@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpDeviceControlSprites@@YAXPEAUHDEV__@@PEAVEWNDOBJ@@K@Z
 *     ?vSpRedrawArea@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@H@Z
 *     ?vSpRedrawAreaExMirror@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@@Z
 *     ?vSpRedrawSprite@@YAXPEAVSPRITE@@@Z
 *     ?vSpRedrawUncoveredArea@@YAXPEAVSPRITE@@PEAU_RECTL@@@Z
 *     ?vSpSmallUnderlayCopy@@YAXPEAVSPRITE@@PEAU_POINTL@@PEAU_SURFOBJ@@12JJPEAU_RECTL@@3@Z
 *     ?vSpUpdateLockedScreenAreas@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_RECTL@@PEAU_CLIPOBJ@@H@Z
 *     ?vSpWriteToExMirror@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 *     ?vSpWriteToScreen@@YAXPEAU_SPRITESTATE@@PEAU_POINTL@@PEAU_SURFOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ?bAllowShareAccess@@YAHPEAU_SURFOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall INVOKEOFFCOPYBITS(
        struct _POINTL *a1,
        struct _SURFOBJ *a2,
        struct _POINTL *a3,
        struct _SURFOBJ *a4,
        struct _CLIPOBJ *a5,
        struct _XLATEOBJ *a6,
        struct _RECTL *a7,
        struct _POINTL *a8)
{
  HDEV hdev; // rax
  BOOL (__stdcall *v13)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r14
  LONG y; // eax
  LONG x; // r15d
  LONG v16; // esi
  LONG v17; // edi
  int v18; // ecx
  unsigned int v19; // r15d
  int v20; // edi
  int v21; // esi
  LONG v23; // [rsp+40h] [rbp-51h]
  LONG v24; // [rsp+48h] [rbp-49h] BYREF
  LONG v25; // [rsp+4Ch] [rbp-45h]
  _DWORD v26[2]; // [rsp+50h] [rbp-41h] BYREF
  struct _RECTL *v27; // [rsp+58h] [rbp-39h]
  struct _POINTL *v28; // [rsp+60h] [rbp-31h]
  struct _XLATEOBJ *v29; // [rsp+68h] [rbp-29h]
  _DWORD v30[4]; // [rsp+70h] [rbp-21h] BYREF

  v28 = a8;
  v27 = a7;
  v29 = a6;
  if ( _bittest((const signed __int32 *)&a2[1].hsurf, 0xAu) || !a4->hdev )
  {
    if ( a2->iType == 1
      && bAllowShareAccess(a2)
      && GreGetCurrentThread()
      && *((_QWORD *)GreGetCurrentThread() + 34)
      && (*((_DWORD *)GreGetCurrentThread() + 85) || *((_DWORD *)GreGetCurrentThread() + 86))
      && _bittest((const signed __int32 *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL), 0xAu) )
    {
      goto LABEL_32;
    }
    if ( (a2->iType != 1
       || !bAllowShareAccess(a2)
       || !GreGetCurrentThread()
       || !*((_QWORD *)GreGetCurrentThread() + 34)
       || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86))
      && _bittest((const signed __int32 *)&a2[1].hsurf, 0xAu) )
    {
      hdev = a2->hdev;
LABEL_6:
      v13 = (BOOL (__stdcall *)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))*((_QWORD *)hdev + 165);
      goto LABEL_7;
    }
LABEL_26:
    v13 = EngCopyBits;
    goto LABEL_7;
  }
  if ( a4->iType != 1
    || !bAllowShareAccess(a4)
    || !GreGetCurrentThread()
    || !*((_QWORD *)GreGetCurrentThread() + 34)
    || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86)
    || !_bittest((const signed __int32 *)(*((_QWORD *)GreGetCurrentThread() + 34) + 20LL), 0xAu) )
  {
    if ( (a4->iType != 1
       || !bAllowShareAccess(a4)
       || !GreGetCurrentThread()
       || !*((_QWORD *)GreGetCurrentThread() + 34)
       || !*((_DWORD *)GreGetCurrentThread() + 85) && !*((_DWORD *)GreGetCurrentThread() + 86))
      && _bittest((const signed __int32 *)&a4[1].hsurf, 0xAu) )
    {
      hdev = a4->hdev;
      goto LABEL_6;
    }
    goto LABEL_26;
  }
LABEL_32:
  v13 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(*((_QWORD *)GreGetCurrentThread()
                                                                                               + 34)
                                                                                             + 80LL);
LABEL_7:
  y = a3->y;
  x = a3->x;
  v16 = a1->x;
  v17 = a1->y;
  v23 = y;
  if ( a5 && (v16 || v17) )
  {
    a5->rclBounds.left += v16;
    a5->rclBounds.right += v16;
    a5->rclBounds.top += v17;
    a5->rclBounds.bottom += v17;
    if ( a5->iDComplexity )
    {
      v24 = v16;
      v25 = v17;
      RGNOBJ::bOffset((__int64)&a5[2].rclBounds.top, (__int64)&v24);
    }
  }
  v30[0] = v16 + v27->left;
  v30[2] = v16 + v27->right;
  v30[1] = v17 + v27->top;
  v30[3] = v17 + v27->bottom;
  v18 = x + v28->x;
  v26[1] = v28->y + v23;
  v19 = 0;
  v26[0] = v18;
  if ( v13 )
  {
    v19 = ((__int64 (__fastcall *)(struct _SURFOBJ *, struct _SURFOBJ *, struct _CLIPOBJ *, struct _XLATEOBJ *, _DWORD *, _DWORD *))v13)(
            a2,
            a4,
            a5,
            v29,
            v30,
            v26);
  }
  if ( a5 )
  {
    v20 = -v17;
    v21 = -v16;
    if ( v21 || v20 )
    {
      a5->rclBounds.left += v21;
      a5->rclBounds.right += v21;
      a5->rclBounds.top += v20;
      a5->rclBounds.bottom += v20;
      if ( a5->iDComplexity )
      {
        v24 = v21;
        v25 = v20;
        RGNOBJ::bOffset((__int64)&a5[2].rclBounds.top, (__int64)&v24);
      }
    }
  }
  return v19;
}

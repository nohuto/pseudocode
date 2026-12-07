/*
 * XREFs of ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callers:
 *     ?RenderContent@CCursorVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CSpriteVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?EtwLogCurrentState@CDrawingContext@@QEBAXXZ
 *     ?InvalidateDrawListCachesForBackdropInputsIfRequired@CVisual@@AEBAJPEBVCDrawingContext@@@Z
 *     ?NotifyFrameContainsProtectedContent@CDrawingContext@@QEAAXXZ
 *     ?RenderContentWorker@CVisual@@KAJPEAV1@PEAVCContent@@IIPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0pffffss_EventWriteTransfer
 */

__int64 __fastcall CVisual::RenderContent(CVisual *this, struct CDrawingContext *a2, bool *a3)
{
  unsigned int v4; // r15d
  __int64 v6; // r9
  const char *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  char v11; // al
  __int64 v12; // rcx
  const char *v13; // rdi
  char v14; // r12
  __int64 v15; // rdx
  __int64 v16; // rcx

  v4 = CCachedVisualImage::s_CVIEnsureBitmapCount;
  if ( (*((_BYTE *)this + 102) & 0x40) != 0
    && (CDrawingContext::NotifyFrameContainsProtectedContent(a2), *(_BYTE *)(*((_QWORD *)this + 3) + 6498LL)) )
  {
    *a3 = 1;
  }
  else if ( *((_QWORD *)this + 31) )
  {
    CVisual::InvalidateDrawListCachesForBackdropInputsIfRequired(this, a2);
    CVisual::RenderContentWorker(
      this,
      *((struct CContent **)this + 31),
      0,
      v6,
      a2,
      (const struct D2D_SIZE_F *)((char *)this + 140));
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0
    && (*(unsigned __int8 (__fastcall **)(CVisual *, struct CDrawingContext *, bool *))(*(_QWORD *)this + 272LL))(
         this,
         a2,
         a3) )
  {
    v8 = word_1802F709A;
    if ( (*(unsigned __int8 (__fastcall **)(CVisual *, __int64))(*(_QWORD *)this + 64LL))(this, 162LL) )
    {
      v13 = "Window";
      goto LABEL_33;
    }
    v11 = (*(__int64 (__fastcall **)(CVisual *, __int64))(*(_QWORD *)this + 64LL))(this, 139LL);
    v12 = *((_QWORD *)this + 31);
    v13 = "Sprite";
    v14 = v11;
    if ( !v11 )
    {
      v13 = word_1802F709A;
    }
    if ( !v12 )
    {
      goto LABEL_33;
    }
    if ( v4 != CCachedVisualImage::s_CVIEnsureBitmapCount )
    {
      v8 = "CVI";
      goto LABEL_33;
    }
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 64LL))(v12, 93LL) )
    {
      v8 = "PG";
    }
    else if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 31) + 64LL))(
                *((_QWORD *)this + 31),
                31LL) )
    {
      v8 = "CS";
    }
    else
    {
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 31) + 64LL))(
             *((_QWORD *)this + 31),
             155LL) )
      {
        v8 = "VisBmp";
        goto LABEL_33;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 31) + 64LL))(
             *((_QWORD *)this + 31),
             163LL) )
      {
        v8 = "YCbCr";
        goto LABEL_33;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 31) + 64LL))(
             *((_QWORD *)this + 31),
             135LL) )
      {
        v8 = "Snap";
        goto LABEL_33;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 31) + 64LL))(
             *((_QWORD *)this + 31),
             63LL) )
      {
        v8 = "Ink";
        goto LABEL_33;
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 31) + 64LL))(
             *((_QWORD *)this + 31),
             54LL) )
      {
        v8 = "GenInk";
LABEL_33:
        CDrawingContext::EtwLogCurrentState(a2, v9, v10);
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
        {
          McTemplateU0pffffss_EventWriteTransfer(
            v16,
            v15,
            (__int64)this,
            *((float *)this + 43),
            *((_DWORD *)this + 44),
            *((_DWORD *)this + 45),
            *((_DWORD *)this + 46),
            v13,
            v8);
        }
        return 0LL;
      }
      if ( v14 )
      {
        goto LABEL_33;
      }
    }
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x40000) == 0 )
    {
      return 0LL;
    }
    goto LABEL_33;
  }
  return 0LL;
}

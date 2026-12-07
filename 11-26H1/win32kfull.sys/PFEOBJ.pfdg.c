/*
 * XREFs of ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 * Callers:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVDCOBJ@@PEAUtagGLYPHSET@@@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??$GrepAcquireLockValidate@$0BM@@@YAXXZ
 *     ??$GreReleaseSemaphoreExclusive@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 *     ??0ATTACHOBJ@@QEAA@PEAVPFFOBJ@@@Z
 *     ?bCheckFntFileInfo@PFFOBJ@@QEAAHXZ
 *     ?bExtendGlyphSet@@YA_NPEAPEAU_FD_GLYPHSET@@0@Z
 *     ?Free@PDEVOBJ@@QEAAXPEAX_K@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     _guard_dispatch_icall
 *     EngUnmapFontFileFD
 */

struct _FD_GLYPHSET *__fastcall PFEOBJ::pfdg(__int64 **this, __int64 a2)
{
  int v2; // r15d
  struct _FD_GLYPHSET *v3; // rsi
  __int64 v5; // r13
  __int64 v6; // rdi
  __int64 SessionState; // rax
  __int64 v8; // r12
  __int64 v9; // rbx
  __int64 v10; // rdi
  struct _GRETHREAD *v11; // rax
  bool v12; // zf
  int v14; // r15d
  __int64 (__fastcall *v15)(__int64, struct _FD_GLYPHSET *, _QWORD, __int64, unsigned __int64 *); // rsi
  ULONG_PTR *v16; // r12
  __int64 v17; // r13
  char v18; // al
  __int64 v19; // [rsp+30h] [rbp-48h]
  __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-30h] BYREF
  ULONG_PTR *v23; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-18h]
  struct _FD_GLYPHSET *v25; // [rsp+C8h] [rbp+50h] BYREF
  unsigned __int64 v26; // [rsp+D0h] [rbp+58h] BYREF
  struct _FD_GLYPHSET *v27; // [rsp+D8h] [rbp+60h] BYREF

  v2 = 0;
  v3 = 0LL;
  v5 = **this;
  v22[0] = v5;
  v6 = *(_QWORD *)(v5 + 96);
  v21 = v6;
  v26 = 0LL;
  SessionState = W32GetSessionState(this, a2);
  v8 = *(_QWORD *)(SessionState + 96) + 4864LL;
  v20 = v8;
  v9 = *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 20368LL);
  GreAcquireSemaphoreInternal(v9);
  GrepAcquireLockValidate<28>();
  if ( !(*this)[2] )
  {
    v14 = *(_DWORD *)(v6 + 40) & 0x8000;
    if ( v14 )
    {
      GreReleaseSemaphoreExclusive<28,>(v8);
    }
    LODWORD(v25) = *((_DWORD *)*this + 2);
    v27 = *(struct _FD_GLYPHSET **)(v5 + 88);
    v19 = *(_QWORD *)(v5 + 104);
    if ( (unsigned int)PFFOBJ::bCheckFntFileInfo((PFFOBJ *)v22) )
    {
      v15 = *(__int64 (__fastcall **)(__int64, struct _FD_GLYPHSET *, _QWORD, __int64, unsigned __int64 *))(*(_QWORD *)(v5 + 96) + 2896LL);
      ATTACHOBJ::ATTACHOBJ((ATTACHOBJ *)&v23, (struct PFFOBJ *)v22);
      v3 = (struct _FD_GLYPHSET *)v15(v19, v27, (unsigned int)v25, 3LL, &v26);
      if ( v24 )
      {
        v16 = v23;
        v17 = v24;
        do
        {
          EngUnmapFontFileFD(*v16++);
          --v17;
        }
        while ( v17 );
        v8 = v20;
      }
    }
    v25 = v3;
    if ( v14 )
    {
      GreAcquireSemaphore<28,>(v8);
    }
    if ( !v3 )
    {
      goto LABEL_23;
    }
    if ( (*this)[2] )
    {
      v2 = 1;
      goto LABEL_2;
    }
    (*this)[2] = (__int64)v3;
    (*this)[3] = v26;
    if ( !v14 || *(_BYTE *)((*this)[4] + 44) != 2 || (v27 = 0LL, v18 = bExtendGlyphSet(&v25, &v27), v3 = v25, !v18) )
    {
LABEL_23:
      v2 = 0;
      goto LABEL_2;
    }
    v2 = 1;
    (*this)[2] = (__int64)v27;
  }
LABEL_2:
  if ( (*this)[2] )
  {
    ++*((_DWORD *)*this + 34);
  }
  if ( v2 && *(_QWORD *)(v6 + 3016) )
  {
    PDEVOBJ::Free((PDEVOBJ *)&v21, v3, v26);
  }
  v10 = (*this)[2];
  if ( v9 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GlyphSet", v9);
    v11 = GreGetCurrentThreadCrossSessionCheck();
    if ( v11 )
    {
      v12 = (*(_QWORD *)v11 & 0xFFFFFFFFEFFFFFFFuLL) == 0;
      *(_QWORD *)v11 &= ~0x10000000uLL;
      if ( v12 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v9);
  }
  return (struct _FD_GLYPHSET *)v10;
}

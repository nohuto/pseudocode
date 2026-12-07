/*
 * XREFs of ?vFreepfdg@PFEOBJ@@QEAAXXZ
 * Callers:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?bComputeQuickLookup@@YAHPEAU_QUICKLOOKUP@@PEAVPFE@@H@Z
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 *     ?GrepGetFontUnicodeRanges@@YAKAEAVDCOBJ@@PEAUtagGLYPHSET@@@Z
 *     ?vDeleteRFONT@RFONTOBJ@@QEAAXPEAUHDEV__@@PEAVPFFOBJ@@H@Z
 *     ?vDestroyFont@RFONTOBJ@@QEAAXH@Z
 *     ?vXlatGlyphArray@RFONTOBJ@@QEAAXPEBGIPEAKKH@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BM@@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     _guard_dispatch_icall
 *     UmfdTrueTypeFreeGlyphset
 */

void __fastcall PFEOBJ::vFreepfdg(__int64 ***this, __int64 a2)
{
  __int64 *v3; // rbp
  __int64 *v4; // r14
  __int64 *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  struct _GRETHREAD *v9; // rax
  bool v10; // zf
  __int64 v11; // rcx
  __int64 **v12; // rdx
  __int64 *v13; // rcx

  v3 = 0LL;
  v4 = 0LL;
  v5 = **this;
  v6 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2) + 96) + 20368LL);
  GreAcquireSemaphoreInternal(v6);
  GrepAcquireLockValidate<28>();
  v8 = *((_DWORD *)*this + 34);
  if ( v8 )
  {
    *((_DWORD *)*this + 34) = v8 - 1;
    if ( !*((_DWORD *)*this + 34) )
    {
      if ( UmfdIsUmfdTrueTypePff((const struct PFF *)v5, v7) )
      {
        UmfdTrueTypeFreeGlyphset(v5[11], *((_DWORD *)*this + 2), (char *)(*this)[2]);
        (*this)[2] = 0LL;
      }
      else
      {
        v11 = v5[12];
        if ( (*(_DWORD *)(v11 + 40) & 0x8000) != 0 && *(_QWORD *)(v11 + 3016) )
        {
          v12 = *this;
          if ( *((_BYTE *)(*this)[4] + 44) == 2 && (v13 = v12[2]) != 0LL && (*((_DWORD *)v13 + 1) & 0x10) != 0 )
          {
            Win32FreePool(v13);
          }
          else
          {
            v3 = v12[2];
            v4 = v12[3];
          }
          (*this)[2] = 0LL;
          if ( v3 )
          {
            (*(void (__fastcall **)(__int64 *, __int64 *))(v5[12] + 3016))(v3, v4);
          }
        }
      }
    }
  }
  if ( v6 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GlyphSet", v6);
    v9 = GreGetCurrentThreadCrossSessionCheck();
    if ( v9 )
    {
      v10 = (*(_QWORD *)v9 & 0xFFFFFFFFEFFFFFFFuLL) == 0;
      *(_QWORD *)v9 &= ~0x10000000uLL;
      if ( v10 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v6);
  }
}

/*
 * XREFs of ?vDisableSurface@PDEVOBJ@@QEAAXE@Z
 * Callers:
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     vUnreferencePdevWorker
 * Callees:
 *     ??0SURFREF@@QEAA@PEAVSURFACE@@@Z
 *     ??1SURFREF@@QEAA@XZ
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 *     ?vUnreference@SURFREF@@QEAAXXZ
 *     _guard_dispatch_icall
 *     HmgDecrementShareReferenceCount
 *     IsvDisableSynchronizeSupported
 *     vDisableSynchronize
 */

void __fastcall PDEVOBJ::vDisableSurface(PDEVOBJ *this, char a2)
{
  __int64 v2; // rbx
  int (*v5)(void); // rax
  __int64 v6; // rsi
  void (__fastcall *v7)(__int64); // rax
  struct SURFACE *v8; // rdx
  struct Gre::Base::SESSION_GLOBALS *v9; // rsi
  void (__fastcall *v10)(_QWORD); // rax
  int *v11[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = *(_QWORD *)this;
  v2 = v12;
  if ( (*(_DWORD *)(v12 + 40) & 0x80000) == 0 && (int)IsvDisableSynchronizeSupported() >= 0 )
  {
    vDisableSynchronize(*(_QWORD *)this);
  }
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1776LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v6 = *(_QWORD *)this;
      v7 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1784LL);
      if ( v7 )
      {
        v7(v6);
      }
    }
  }
  v8 = *(struct SURFACE **)(*(_QWORD *)this + 2544LL);
  if ( v8 && a2 )
  {
    SURFREF::SURFREF((SURFREF *)v11, v8);
    v9 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState() + 88);
    HmgDecrementShareReferenceCount((__int64)v9, *(int **)(*(_QWORD *)this + 2544LL));
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
    if ( (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v12) )
    {
      SURFREF::vUnreference(v11);
      v10 = *(void (__fastcall **)(_QWORD))(v2 + 2712);
      if ( v10 )
      {
        v10(*(_QWORD *)(*(_QWORD *)this + 1784LL));
      }
    }
    else
    {
      SURFREF::bDeleteSurface((SURFREF *)v11, v9, 0);
    }
    SURFREF::~SURFREF(v11);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
  }
}

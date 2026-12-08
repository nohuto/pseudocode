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
  __int64 v9; // rcx
  struct Gre::Base::SESSION_GLOBALS *v10; // rsi
  void (__fastcall *v11)(_QWORD); // rax
  int *v12[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v13 = *(_QWORD *)this;
  v2 = v13;
  if ( (*(_DWORD *)(v13 + 40) & 0x80000) == 0 && (int)IsvDisableSynchronizeSupported() >= 0 )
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
    SURFREF::SURFREF((SURFREF *)v12, v8);
    v10 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(v9) + 88);
    HmgDecrementShareReferenceCount((__int64)v10, *(int **)(*(_QWORD *)this + 2544LL));
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
    if ( (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v13) )
    {
      SURFREF::vUnreference(v12);
      v11 = *(void (__fastcall **)(_QWORD))(v2 + 2712);
      if ( v11 )
      {
        v11(*(_QWORD *)(*(_QWORD *)this + 1784LL));
      }
    }
    else
    {
      SURFREF::bDeleteSurface((SURFREF *)v12, v10, 0);
    }
    SURFREF::~SURFREF(v12);
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)this + 2544LL) = 0LL;
  }
}

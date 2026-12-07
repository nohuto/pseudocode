/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z
 * Callers:
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z
 */

__int64 __fastcall IconLayoutEngine::WorkAreasToGridWorkspaces(
        IconLayoutEngine *this,
        const struct WorkAreaWithDPI *a2,
        unsigned __int64 a3,
        struct GridWorkspace **a4)
{
  struct GridWorkspace *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned __int64 i; // r15
  __int64 v12; // xmm1_8
  __int64 v13; // rax
  __int128 v14; // xmm2
  int v15; // ecx
  __int64 v16; // rax
  struct GridWorkspace *v18; // [rsp+20h] [rbp-78h] BYREF
  __int128 v19; // [rsp+28h] [rbp-70h] BYREF
  __int64 v20; // [rsp+38h] [rbp-60h]
  _BYTE v21[88]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a4 = 0LL;
  if ( !*((_DWORD *)this + 38) || !*((_DWORD *)this + 39) )
  {
    v9 = -2147019873;
    v10 = 807LL;
    goto LABEL_9;
  }
  wil::make_unique_nothrow<GridWorkspace [0]>(&v18, a3);
  v8 = v18;
  if ( !v18 )
  {
    v9 = -2147024882;
    v10 = 810LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9);
    return v9;
  }
  for ( i = 0LL; i < a3; *((_DWORD *)v8 + v16 + 4) = v15 )
  {
    v12 = *((_QWORD *)a2 + 3 * i + 2);
    v19 = *(_OWORD *)((char *)a2 + 24 * i);
    v20 = v12;
    v13 = IconLayoutEngine::WorkAreaToGridWorkspace(this, (__int64)v21, &v19);
    v14 = *(_OWORD *)v13;
    v15 = *(_DWORD *)(v13 + 16);
    v16 = 5 * i++;
    *(_OWORD *)((char *)v8 + 4 * v16) = v14;
  }
  *a4 = v8;
  return 0LL;
}

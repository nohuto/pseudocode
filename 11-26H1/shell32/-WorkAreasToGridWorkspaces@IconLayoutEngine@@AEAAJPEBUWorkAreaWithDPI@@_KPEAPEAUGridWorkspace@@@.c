/*
 * XREFs of ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x18000CCB8
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18000C8E4 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 *     ?LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x180271438 (-LogGridWorkspaces@IconLayoutEngine@@QEAAJPEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z.c)
 * Callees:
 *     ?WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA?AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z @ 0x18000CDA0 (-WorkAreaToGridWorkspace@IconLayoutEngine@@AEAA-AUGridWorkspace@@AEBUWorkAreaWithDPI@@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x18000D01C (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
      (void *)v10,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v9,
      (int)v18);
    return v9;
  }
  for ( i = 0LL; i < a3; *((_DWORD *)v8 + v16 + 4) = v15 )
  {
    v12 = *((_QWORD *)a2 + 3 * i + 2);
    v19 = *(_OWORD *)((char *)a2 + 24 * i);
    v20 = v12;
    v13 = IconLayoutEngine::WorkAreaToGridWorkspace(this, v21, &v19);
    v14 = *(_OWORD *)v13;
    v15 = *(_DWORD *)(v13 + 16);
    v16 = 5 * i++;
    *(_OWORD *)((char *)v8 + 4 * v16) = v14;
  }
  *a4 = v8;
  return 0LL;
}

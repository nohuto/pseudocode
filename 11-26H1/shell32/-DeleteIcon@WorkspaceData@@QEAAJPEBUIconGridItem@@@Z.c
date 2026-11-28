/*
 * XREFs of ?DeleteIcon@WorkspaceData@@QEAAJPEBUIconGridItem@@@Z @ 0x1801476CC
 * Callers:
 *     ?DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z @ 0x1801475F8 (-DeleteIcons@DesktopData@@AEAAJPEAPEBUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18001727C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800172AC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z @ 0x1800B1870 (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QEBAJ_KPEAPEAVIconGridItemWorker@@@Z.c)
 *     ?HasSameIdentifiersAs@IconGridItem@@QEAA_NAEBU1@@Z @ 0x1800EFA00 (-HasSameIdentifiersAs@IconGridItem@@QEAA_NAEBU1@@Z.c)
 *     ?Delete@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x18059A1C8 (-Delete@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     ?LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z @ 0x18059A3A4 (-LogDeletedIcon_@DesktopIconLayoutTelemetry@@QEAAXAEBUIconGridItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall WorkspaceData::DeleteIcon(WorkspaceData *this, const struct IconGridItem *a2)
{
  unsigned __int64 i; // rbx
  int PtrAt; // eax
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rcx
  DesktopIconLayoutTelemetry *v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  for ( i = 0LL; i < *((_QWORD *)this + 9); ++i )
  {
    v14 = 0LL;
    PtrAt = SimpleList<IconGridItemWorker>::GetPtrAt((_QWORD *)this + 8, i, &v14);
    v6 = PtrAt;
    if ( PtrAt < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34E,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        (const char *)(unsigned int)PtrAt);
      return v6;
    }
    if ( IconGridItem::HasSameIdentifiersAs((IconGridItem *)(v14 + 8), a2) )
    {
      if ( DesktopIconLayoutTelemetry::IsEnabled(v7) )
      {
        wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
          v8,
          (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
        DesktopIconLayoutTelemetry::LogDeletedIcon_(v9, a2);
      }
      v10 = SimpleList<IconGridItemWorker>::Delete((char *)this + 64, i);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x353,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)(unsigned int)v10);
        return v11;
      }
      return 0LL;
    }
  }
  return 0LL;
}

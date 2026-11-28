/*
 * XREFs of ?ReadIcons@WorkspaceData@@AEAAJPEAUIStream@@@Z @ 0x180177508
 * Callers:
 *     ?Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z @ 0x1801422D0 (-Deserialize@WorkspaceData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800526AC (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x180177660 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall WorkspaceData::ReadIcons(WorkspaceData *this, struct IStream *a2)
{
  int v4; // ebx
  unsigned __int64 i; // rbx
  _QWORD *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  __int64 v9; // rdx
  unsigned __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v11 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>((__int64)&v11, (__int64 *)a2);
  if ( v4 < 0 )
  {
    v9 = 129LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v11 > 0x1000 )
    return 2147942487LL;
  v4 = SimpleList<IconGridItemWorker>::Alloc((char *)this + 64);
  if ( v4 < 0 )
  {
    v9 = 131LL;
    goto LABEL_10;
  }
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v11 )
      return 0LL;
    if ( i >= *((_QWORD *)this + 9) )
    {
      v4 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x80070057LL);
      v9 = 135LL;
      goto LABEL_10;
    }
    v6 = *(_QWORD **)(*((_QWORD *)this + 8) + 8 * i);
    v6[5] = *((_QWORD *)this + 1);
    v7 = (*(__int64 (__fastcall **)(_QWORD *, struct IStream *))(*v6 + 8LL))(v6, a2);
    v8 = v7;
    if ( v7 < 0 )
      break;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8B,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}

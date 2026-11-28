/*
 * XREFs of ?DumpContents@CDefView@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x180337E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDumpObject@@QEAA@XZ @ 0x180331F84 (--1CDumpObject@@QEAA@XZ.c)
 *     ?IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z @ 0x18033E114 (-IUnknown_DumpContents@@YAJPEAUIUnknown@@HPEAUIDebugOutput@@PEA_K@Z.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x18033E2B4 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::DumpContents(
        struct IUnknown **this,
        int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v8; // rbx
  int v9; // edi
  unsigned __int64 v10; // rbx
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  struct IDebugOutput *v13; // [rsp+68h] [rbp+20h] BYREF

  CDumpObject::Init((CDumpObject *)&v13, a3, L"DefView (CDefView)", a2);
  v8 = 2104LL;
  v9 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v9 >= 0 )
  {
    v12 = 0LL;
    IUnknown_DumpContents(this[126], a2, a3, &v12);
    v10 = v12;
    IUnknown_DumpContents(this[128], a2, a3, &v12);
    v8 = v12 + 2104 + v10;
    v9 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3);
  }
  if ( v9 < 0 )
    v8 = 0LL;
  *a4 = v8;
  CDumpObject::~CDumpObject(&v13);
  return (unsigned int)v9;
}

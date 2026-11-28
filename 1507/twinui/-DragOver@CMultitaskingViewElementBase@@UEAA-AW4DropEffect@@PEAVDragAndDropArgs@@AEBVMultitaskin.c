/*
 * XREFs of ?DragOver@CMultitaskingViewElementBase@@UEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803935A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x1801BEC88 (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x18039327C (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1803942B4 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180394390 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

__int64 __fastcall CMultitaskingViewElementBase::DragOver(volatile int *a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rax
  __int128 v7; // xmm0
  __int64 (__fastcall *v8)(volatile int *, __int64 *); // rbx
  char v9; // al
  int v10; // ecx
  __int64 *v11; // rax
  volatile int *v12; // rdx
  struct IMultitaskingViewElement *v13; // r8
  ElementHelpers *v14; // rcx
  unsigned int v15; // eax
  struct IMultitaskingViewElement *v16; // r14
  unsigned int v17; // ebx
  __int64 v18; // rdi
  __int64 v19; // rax
  volatile int *v20; // rdx
  _BYTE v22[32]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v23; // [rsp+40h] [rbp-29h] BYREF
  __int64 v24; // [rsp+50h] [rbp-19h]
  int v25; // [rsp+58h] [rbp-11h]
  struct IMultitaskingViewElement *v26[2]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v27; // [rsp+70h] [rbp+7h]
  int v28; // [rsp+80h] [rbp+17h]
  __int64 v29; // [rsp+D0h] [rbp+67h] BYREF
  CMultitaskingViewElementBase *v30; // [rsp+E0h] [rbp+77h] BYREF

  v28 = *((_DWORD *)a3 + 4);
  v29 = *a3;
  v5 = *(_QWORD *)a1;
  v23 = 0LL;
  *(_OWORD *)v26 = 0LL;
  v7 = *(_OWORD *)a3;
  v8 = *(__int64 (__fastcall **)(volatile int *, __int64 *))(v5 + 112);
  v24 = 0LL;
  v25 = 0;
  v27 = v7;
  v9 = v8(a1, &v29);
  v10 = 0;
  if ( v9 )
    v10 = 2;
  LODWORD(v23) = v10;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v26, a1 + 30);
  v29 = *a3;
  v11 = (__int64 *)CMultitaskingViewElementBase::_HitTestChildren(a1, &v30, &v29);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v26[1], v11);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v30, v12);
  v14 = (ElementHelpers *)*((_QWORD *)a1 + 16);
  if ( v14 && !ElementHelpers::IsSameElement(v14, v26[1], v13) )
    (*(void (__fastcall **)(__int64))(**((_QWORD **)a1 + 16) + 456LL))(*((_QWORD *)a1 + 16));
  v15 = (*(__int64 (__fastcall **)(volatile int *, __int64, __int64 *))(*(_QWORD *)a1 + 608LL))(a1, a2, a3);
  v16 = v26[1];
  v17 = v15;
  if ( v26[1] )
  {
    if ( v15 != -1 )
      goto LABEL_11;
    v18 = *(_QWORD *)v26[1];
    v19 = CMultitaskingViewElementBase::_MapArgumentsToChild(a1, v22, a3);
    v17 = (*(__int64 (__fastcall **)(struct IMultitaskingViewElement *, __int64, __int64))(v18 + 448))(v16, a2, v19);
  }
  if ( v17 == -1 )
    v17 = 0;
LABEL_11:
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)(a1 + 22), (__int64)&v23);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking((CMultitaskingViewElementBase **)&v23, v20);
  return v17;
}

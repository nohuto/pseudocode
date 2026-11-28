/*
 * XREFs of ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x18039440C
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z @ 0x180083FD0 (-AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x180084D60 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ @ 0x1800868EC (-_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180087070 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x180095330 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180393D00 (-PointerDown@CMultitaskingViewElementBase@@UEAA_NW4PointerButton@@AEBVMultitaskingViewPointerInp.c)
 *     ?PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180393F90 (-PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180089C00 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ??4?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180089C40 (--4-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CBC (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ @ 0x1801BEC88 (--1PointerTracking@CMultitaskingViewElementBase@@QEAA@XZ.c)
 *     ??0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z @ 0x180393210 (--0PointerTracking@CMultitaskingViewElementBase@@QEAA@AEBU01@@Z.c)
 *     ??4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z @ 0x18039327C (--4PointerTracking@CMultitaskingViewElementBase@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?_HitTestChildren@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@AEBUCPoint@Geometry@@@Z @ 0x1803942B4 (-_HitTestChildren@CMultitaskingViewElementBase@@IEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@.c)
 *     ?_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA?AVMultitaskingViewPointerInputArgs@@AEBV2@@Z @ 0x180394390 (-_MapArgumentsToChild@CMultitaskingViewElementBase@@IEAA-AVMultitaskingViewPointerInputArgs@@AEB.c)
 */

void __fastcall CMultitaskingViewElementBase::_PointerMove(CMultitaskingViewElementBase *this, struct tagPOINT *a2)
{
  __int128 v4; // xmm0
  char v5; // al
  int v6; // ecx
  __int64 *v7; // rax
  volatile int *v8; // rdx
  struct IMultitaskingViewElement *v9; // r8
  volatile int *v10; // rdx
  struct IMultitaskingViewElement *v11; // r8
  struct IMultitaskingViewElement **v12; // rdx
  CMultitaskingViewElementBase *v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rdi
  int SystemMetrics; // ebx
  int v17; // eax
  volatile int *v18; // rdx
  volatile int *v19; // rdx
  volatile int *v20; // rdx
  CMultitaskingViewElementBase *v21; // [rsp+20h] [rbp-99h] BYREF
  struct tagPOINT v22; // [rsp+28h] [rbp-91h] BYREF
  CMultitaskingViewElementBase *v23; // [rsp+30h] [rbp-89h] BYREF
  __int128 v24; // [rsp+38h] [rbp-81h]
  int v25; // [rsp+48h] [rbp-71h]
  struct IMultitaskingViewElement *v26[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v27; // [rsp+60h] [rbp-59h]
  LONG x; // [rsp+70h] [rbp-49h]
  CMultitaskingViewElementBase *v29; // [rsp+80h] [rbp-39h] BYREF
  __int128 v30; // [rsp+88h] [rbp-31h]
  int v31; // [rsp+98h] [rbp-21h]
  int v32; // [rsp+A0h] [rbp-19h] BYREF
  ElementHelpers *v33; // [rsp+A8h] [rbp-11h]
  tagRECT rc; // [rsp+D0h] [rbp+17h] BYREF

  CMultitaskingViewElementBase::PointerTracking::PointerTracking(
    (CMultitaskingViewElementBase::PointerTracking *)&v29,
    (CMultitaskingViewElementBase *)((char *)this + 88));
  x = a2[2].x;
  *(_OWORD *)v26 = 0LL;
  v4 = *(_OWORD *)&a2->x;
  HIDWORD(v23) = HIDWORD(v29);
  v27 = v4;
  LODWORD(v23) = 0;
  v25 = v31;
  v24 = v30;
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(v26, &v32);
  v21 = (CMultitaskingViewElementBase *)*a2;
  v5 = (*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, CMultitaskingViewElementBase **))(*(_QWORD *)this
                                                                                                  + 112LL))(
         this,
         &v21);
  v6 = (int)v23;
  if ( v5 )
    v6 = 1;
  v21 = (CMultitaskingViewElementBase *)*a2;
  LODWORD(v23) = v6;
  v7 = (__int64 *)CMultitaskingViewElementBase::_HitTestChildren(
                    this,
                    (CMultitaskingViewElementBase **)&v22,
                    (__int64 *)&v21);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=((__int64 *)&v26[1], v7);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease((CMultitaskingViewElementBase **)&v22, v8);
  if ( v26[0] && !ElementHelpers::IsSameElement(v26[0], v26[1], v9) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v26[1], v10);
  CMultitaskingViewElementBase::PointerTracking::operator=((__int64)this + 88, (__int64)&v23);
  if ( v33 && !ElementHelpers::IsSameElement(v33, v26[1], v11) )
    (*(void (__fastcall **)(ElementHelpers *))(*(_QWORD *)v33 + 216LL))(v33);
  v21 = 0LL;
  v12 = v26;
  if ( !v26[0] )
    v12 = &v26[1];
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::operator=(&v21, (volatile int *)v12);
  v13 = v21;
  if ( v21 )
  {
    v14 = *(_QWORD *)v21;
    v15 = CMultitaskingViewElementBase::_MapArgumentsToChild((__int64)this, (__int64)&rc, (__int64 *)a2);
    (*(void (__fastcall **)(CMultitaskingViewElementBase *, __int64))(v14 + 200))(v13, v15);
  }
  else if ( HIDWORD(v29) )
  {
    if ( v31 )
    {
      *(_QWORD *)&rc.left = v30;
      rc.right = v30 + 1;
      rc.bottom = DWORD1(v30) + 1;
      SystemMetrics = GetSystemMetrics(69);
      v17 = GetSystemMetrics(68);
      InflateRect(&rc, v17, SystemMetrics);
      v22 = *a2;
      if ( !Geometry::CRect::Contains((Geometry::CRect *)&rc, &v22) )
      {
        v22 = (struct tagPOINT)v30;
        (*(void (__fastcall **)(CMultitaskingViewElementBase *, struct tagPOINT *))(*(_QWORD *)this + 632LL))(
          this,
          &v22);
        *((_OWORD *)this + 6) = 0LL;
        *((_DWORD *)this + 28) = 0;
      }
    }
  }
  (*(void (__fastcall **)(CMultitaskingViewElementBase *, struct tagPOINT *))(*(_QWORD *)this + 552LL))(this, a2);
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&v21, v18);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking(&v23, v19);
  CMultitaskingViewElementBase::PointerTracking::~PointerTracking(&v29, v20);
}

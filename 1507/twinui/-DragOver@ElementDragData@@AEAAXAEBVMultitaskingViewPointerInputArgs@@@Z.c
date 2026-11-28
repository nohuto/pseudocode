/*
 * XREFs of ?DragOver@ElementDragData@@AEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5438
 * Callers:
 *     ?PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5B00 (-PointerMove@ElementDragData@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5B70 (-PointerUp@ElementDragData@@UEAAXW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 *     ?StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A5E50 (-StartDrag@ElementDragData@@UEAAJW4PointerButton@@AEBVMultitaskingViewPointerInputArgs@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0DragAndDropArgs@@QEAA@PEAUIUnknown@@@Z @ 0x1803A5098 (--0DragAndDropArgs@@QEAA@PEAUIUnknown@@@Z.c)
 */

void __fastcall ElementDragData::DragOver(ElementDragData *this, const struct MultitaskingViewPointerInputArgs *a2)
{
  int v4; // eax
  struct IUnknown *v5; // rdx
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  volatile int *v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  CEdgeUiInput *v15; // [rsp+38h] [rbp-28h] BYREF
  int v16; // [rsp+40h] [rbp-20h] BYREF
  int v17; // [rsp+44h] [rbp-1Ch]
  int v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+4Ch] [rbp-14h]

  *(_OWORD *)((char *)this + 68) = *(_OWORD *)a2;
  v4 = *((_DWORD *)a2 + 4);
  v5 = (struct IUnknown *)*((_QWORD *)this + 3);
  *((_DWORD *)this + 21) = v4;
  DragAndDropArgs::DragAndDropArgs((DragAndDropArgs *)&v14, v5);
  (*(void (__fastcall **)(_QWORD, __int64 *, const struct MultitaskingViewPointerInputArgs *))(**((_QWORD **)this + 5)
                                                                                             + 448LL))(
    *((_QWORD *)this + 5),
    &v14,
    a2);
  v6 = *((_QWORD *)this + 6);
  v13 = v14;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, &v13);
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 5) + 88LL))(*((_QWORD *)this + 5), &v16);
  v12 = *(_QWORD *)a2;
  v7 = v18;
  v8 = v12;
  if ( (int)v12 < v18 )
    v7 = v12;
  if ( v16 <= v7 )
  {
    if ( (int)v12 >= v18 )
      v8 = v18;
    LODWORD(v12) = v8;
  }
  else
  {
    LODWORD(v12) = v16;
  }
  v9 = v19;
  v10 = HIDWORD(v12);
  if ( SHIDWORD(v12) < v19 )
    v9 = HIDWORD(v12);
  if ( v17 <= v9 )
  {
    if ( SHIDWORD(v12) >= v19 )
      v10 = v19;
    HIDWORD(v12) = v10;
  }
  else
  {
    HIDWORD(v12) = v17;
  }
  (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD))(**((_QWORD **)this + 6) + 24LL))(
    *((_QWORD *)this + 6),
    &v12,
    0LL,
    0LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15, v11);
}

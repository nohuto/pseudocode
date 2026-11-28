/*
 * XREFs of ?v_OnDragOver@CVirtualDesktopContainerElement@@MEAA?AW4DropEffect@@PEAVDragAndDropArgs@@AEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803A8460
 * Callers:
 *     <none>
 * Callees:
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z @ 0x18005FD5C (-Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopContainerElement::v_OnDragOver(__int64 a1, _QWORD *a2, struct tagPOINT *a3)
{
  int *v6; // rax
  struct tagPOINT v7; // rbx
  int v8; // ecx
  int v9; // r8d
  int v10; // edx
  int v11; // eax
  int *v12; // rax
  int v13; // edx
  struct tagPOINT v15; // [rsp+20h] [rbp-30h] BYREF
  int v16; // [rsp+28h] [rbp-28h] BYREF
  int v17; // [rsp+2Ch] [rbp-24h]
  int v18; // [rsp+30h] [rbp-20h]
  int v19; // [rsp+34h] [rbp-1Ch]
  _BYTE v20[16]; // [rsp+38h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 792) > 1uLL )
  {
    (*(void (__fastcall **)(_QWORD, int *))(***(_QWORD ***)(a1 + 784) + 88LL))(**(_QWORD **)(a1 + 784), &v16);
    v6 = (int *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(*(_QWORD *)(a1 + 784)
                                                                         + 8LL * *(_QWORD *)(a1 + 792)
                                                                         - 8)
                                                           + 88LL))(
                  *(_QWORD *)(*(_QWORD *)(a1 + 784) + 8LL * *(_QWORD *)(a1 + 792) - 8),
                  v20);
    v7 = *a3;
    v8 = v6[1];
    v9 = v6[3];
    v10 = v6[2];
    v11 = *v6;
    if ( v19 > v9 )
      v9 = v19;
    v19 = v9;
    if ( v18 > v10 )
      v10 = v18;
    v18 = v10;
    if ( v17 < v8 )
      v8 = v17;
    v17 = v8;
    if ( v16 < v11 )
      v11 = v16;
    v16 = v11;
    v12 = (int *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a1 + 120LL))(a1, v20);
    v15 = v7;
    v13 = *v12;
    v15.y = v12[1] + v7.y;
    v15.x = v7.x + v13;
    if ( Geometry::CRect::Contains((Geometry::CRect *)&v16, &v15) )
      *a2 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(a1 + 208) + 32LL))(a1 + 208, v20);
  }
  return 0xFFFFFFFFLL;
}

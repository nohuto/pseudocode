/*
 * XREFs of ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x180587330
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QEAA_NXZ @ 0x180214870 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_HapticsDragDrop@@@details@wil@@QE.c)
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1802F62A4 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x180587824 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDelegateDropTarget::DragOver(
        CDelegateDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v4; // edi
  HWND v10; // rcx
  int v11; // r14d
  unsigned int v12; // r12d
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v17; // zf
  int v18; // eax
  int v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch]
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  __int64 v22; // [rsp+40h] [rbp-10h] BYREF
  int v23; // [rsp+90h] [rbp+40h] BYREF
  struct _POINTL v24; // [rsp+A0h] [rbp+50h]

  v24 = a3;
  v4 = 0;
  v22 = 0LL;
  v23 = 0;
  v19 = 0;
  if ( !*((_QWORD *)this + 2) )
    return 2147500037LL;
  v10 = (HWND)*((_QWORD *)this + 5);
  v20 = 0;
  v11 = 0;
  Point = (tagPOINT)a3;
  ScreenToClient(v10, &Point);
  v12 = DAD_AutoScroll(*((HWND *)this + 5), (AUTO_SCROLL_DATA *)this + 2, &Point) ? 0x80000000 : 0;
  if ( (*(int (__fastcall **)(CDelegateDropTarget *, __int64, tagPOINT *, __int64 *, int *))(*(_QWORD *)this + 64LL))(
         this,
         1LL,
         &Point,
         &v22,
         &v19) < 0
    || v22 == *((_QWORD *)this + 7) && (*((_BYTE *)this + 48) & 1) != 0 )
  {
    if ( *((_DWORD *)this + 16) == a2 || (v16 = *((_QWORD *)this + 3)) == 0 )
    {
      v23 = *((_DWORD *)this + 17);
      v20 = 1;
    }
    else
    {
      v23 = *a4;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, int *))(*(_QWORD *)v16 + 32LL))(
             v16,
             a2,
             a3,
             &v23);
    }
  }
  else
  {
    *((_DWORD *)this + 12) |= 1u;
    CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
    v13 = *(_QWORD *)this;
    v14 = v22;
    *((_QWORD *)this + 7) = v22;
    (*(void (__fastcall **)(CDelegateDropTarget *, __int64, GUID *, char *))(v13 + 72))(
      this,
      v14,
      &GUID_00000122_0000_0000_c000_000000000046,
      (char *)this + 24);
    v15 = *((_QWORD *)this + 3);
    if ( v15 )
    {
      v23 = *a4;
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _POINTL, int *))(*(_QWORD *)v15 + 24LL))(
             v15,
             *((_QWORD *)this + 2),
             a2,
             a3,
             &v23);
      if ( v4 < 0 )
        v23 = 0;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl) )
        v11 = (v4 >= 0) << 30;
    }
    else
    {
      v23 = 0;
    }
  }
  *((_DWORD *)this + 17) = v23;
  *((_DWORD *)this + 16) = a2;
  v17 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_HapticsDragDrop>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_HapticsDragDrop>::GetImpl'::`2'::impl) == 0;
  v18 = v19;
  if ( v17 )
  {
    if ( !v19 )
      v18 = v23;
  }
  else if ( v19 )
  {
    v18 = v11 | v19;
  }
  else
  {
    v18 = v23 | (v23 != 0 ? v11 : 0);
  }
  v17 = v20 == 0;
  *a4 = v12 | v18;
  if ( v17 || Point.x != *((_DWORD *)this + 18) || Point.y != *((_DWORD *)this + 19) )
  {
    DADHelper_DragMove(*((HWND *)this + 4), a3);
    *((_DWORD *)this + 19) = v24.y;
    *((_DWORD *)this + 18) = a3.x;
  }
  return (unsigned int)v4;
}

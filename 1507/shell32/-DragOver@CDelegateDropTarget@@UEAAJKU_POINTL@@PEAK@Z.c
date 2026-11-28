/*
 * XREFs of ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1805844A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z @ 0x1805842F4 (-DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z.c)
 *     ?_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ @ 0x1805847A8 (-_ReleaseCurrentDropTarget@CDelegateDropTarget@@AEAAXXZ.c)
 */

__int64 __fastcall CDelegateDropTarget::DragOver(
        CDelegateDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4)
{
  int v7; // r12d
  HWND v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdi
  unsigned int v13; // ecx
  __int64 v14; // rdi
  BOOL v15; // eax
  bool v16; // zf
  BOOL v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+34h] [rbp-1Ch]
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+90h] [rbp+40h] BYREF
  struct _POINTL v22; // [rsp+A0h] [rbp+50h]

  v22 = a3;
  v7 = 0;
  v20 = 0LL;
  v21 = 0;
  v18 = 0;
  v17 = 0;
  if ( !*((_QWORD *)this + 1) )
    return 2147500037LL;
  v9 = (HWND)*((_QWORD *)this + 4);
  Point = (tagPOINT)a3;
  ScreenToClient(v9, &Point);
  if ( (*(int (__fastcall **)(CDelegateDropTarget *, __int64, tagPOINT *, __int64 *, BOOL *))(*(_QWORD *)this + 64LL))(
         this,
         1LL,
         &Point,
         &v20,
         &v17) < 0
    || v20 == *((_QWORD *)this + 6) && (*((_BYTE *)this + 40) & 1) != 0 )
  {
    if ( *((_DWORD *)this + 14) == a2 || (v14 = *((_QWORD *)this + 2)) == 0 )
    {
      v13 = *((_DWORD *)this + 15);
      v18 = 1;
      goto LABEL_14;
    }
    v21 = *a4;
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v14 + 32LL))(
           v14,
           a2,
           v22,
           &v21);
  }
  else
  {
    *((_DWORD *)this + 10) |= 1u;
    CDelegateDropTarget::_ReleaseCurrentDropTarget(this);
    v10 = *(_QWORD *)this;
    v11 = v20;
    *((_QWORD *)this + 6) = v20;
    (*(void (__fastcall **)(CDelegateDropTarget *, __int64, GUID *, char *))(v10 + 72))(
      this,
      v11,
      &GUID_00000122_0000_0000_c000_000000000046,
      (char *)this + 16);
    v12 = *((_QWORD *)this + 2);
    if ( !v12
      || (v21 = *a4,
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 *((_QWORD *)this + 1),
                 a2,
                 v22,
                 &v21),
          v7 < 0) )
    {
      v13 = 0;
LABEL_14:
      v21 = v13;
      goto LABEL_15;
    }
  }
  v13 = v21;
LABEL_15:
  v15 = v17;
  v16 = !v17;
  *((_DWORD *)this + 15) = v13;
  if ( !v16 )
    v13 = v15;
  *((_DWORD *)this + 14) = a2;
  *a4 = v13;
  if ( !v18 || Point.x != *((_DWORD *)this + 16) || Point.y != *((_DWORD *)this + 17) )
  {
    DADHelper_DragMove(*((HWND *)this + 3), v22);
    *((struct _POINTL *)this + 8) = v22;
  }
  return (unsigned int)v7;
}

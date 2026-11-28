/*
 * XREFs of ?ShowContextMenu@CListViewHost@@UEAAJPEBUtagPOINT@@@Z @ 0x18041EBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x18003D538 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CListViewHost::ShowContextMenu(CListViewHost *this, const struct tagPOINT *a2)
{
  HWND v3; // rcx
  HWND Focus; // rax
  int v6; // eax
  int v7; // ecx
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rsi
  LONG v15; // eax
  int Host; // ebx
  __int64 v17; // rax
  int v18; // eax
  tagPOINT Points; // [rsp+30h] [rbp-50h] BYREF
  __int64 v21; // [rsp+38h] [rbp-48h] BYREF
  int v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h] BYREF
  int v24; // [rsp+50h] [rbp-30h]
  int v25; // [rsp+54h] [rbp-2Ch]
  struct IListControlHost *v26; // [rsp+58h] [rbp-28h] BYREF
  LONG v27; // [rsp+60h] [rbp-20h] BYREF
  LONG v28; // [rsp+64h] [rbp-1Ch]
  int v29; // [rsp+68h] [rbp-18h]
  int v30; // [rsp+6Ch] [rbp-14h]

  v3 = (HWND)*((_QWORD *)this + 24);
  v21 = -1LL;
  if ( IsWindowVisible(v3) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 24), Focus) )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 29) + 328LL))(
             *((_QWORD *)this + 29),
             v21,
             2LL,
             &v21);
      v7 = v21;
      if ( v6 < 0 )
        v7 = -1;
      LODWORD(v21) = v7;
    }
  }
  Points.x = 0;
  Points.y = 0;
  if ( a2 )
  {
    Points = *a2;
    goto LABEL_28;
  }
  v8 = (*((_DWORD *)this + 52) & 0x800) == 0;
  v22 = -1;
  if ( v8 )
    goto LABEL_14;
  v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 29) + 880LL))(*((_QWORD *)this + 29), &v22);
  v10 = v22;
  if ( v9 < 0 )
    v10 = -1;
  v22 = v10;
  if ( v10 == -1 )
  {
LABEL_14:
    if ( (_DWORD)v21 == -1 )
    {
      if ( (*((_BYTE *)this + 284) & 0x20) == 0
        || (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 29) + 752LL))(*((_QWORD *)this + 29), &v23) < 0
        || (int)v23 <= 0
        || (*(int (__fastcall **)(_QWORD, __int64, LONG *))(**((_QWORD **)this + 29) + 736LL))(
             *((_QWORD *)this + 29),
             1LL,
             &v27) < 0 )
      {
        Points.y = 0;
        Points.x = 0;
        goto LABEL_27;
      }
      Points.x = v27;
      v15 = v28;
      goto LABEL_25;
    }
    v12 = *((_QWORD *)this + 29);
    v23 = -1LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 328LL))(v12, -1LL, 3LL, &v23);
    v13 = v23;
    v14 = *((_QWORD *)this + 29);
    if ( (_DWORD)v23 == -1 )
      v13 = v21;
    v23 = v13;
    if ( (*(int (__fastcall **)(__int64, __int64, __int64, LONG *))(*(_QWORD *)v14 + 280LL))(v14, v13, 1LL, &v27) < 0 )
      goto LABEL_27;
    Points.x = (v27 + v29) / 2;
    v11 = v28 + v30;
LABEL_19:
    v15 = v11 / 2;
LABEL_25:
    Points.y = v15;
    goto LABEL_27;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, __int64, __int64 *))(**((_QWORD **)this + 29) + 808LL))(
         *((_QWORD *)this + 29),
         1LL,
         v10,
         2LL,
         &v23) >= 0 )
  {
    Points.x = ((int)v23 + v24) / 2;
    v11 = HIDWORD(v23) + v25;
    goto LABEL_19;
  }
LABEL_27:
  MapWindowPoints(*((HWND *)this + 24), 0LL, &Points, 1u);
LABEL_28:
  v26 = 0LL;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 72), &v26);
  if ( Host >= 0 )
  {
    v17 = *(_QWORD *)v26;
    if ( (_DWORD)v21 == -1 )
      v18 = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *))(v17 + 40))(v26, &Points);
    else
      v18 = (*(__int64 (__fastcall **)(struct IListControlHost *, tagPOINT *))(v17 + 32))(v26, &Points);
    Host = v18;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
  return (unsigned int)Host;
}

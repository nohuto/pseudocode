/*
 * XREFs of ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x1805448B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180543CCC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::accLocation(
        CAccessible *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  int *v6; // rbx
  int ChildFromVariant; // esi
  int v12; // eax
  int v13; // eax
  int v14; // eax
  HWND *v15; // rdi
  DWORD v16; // edx
  IUnknown *v17; // rcx
  LONG v18; // edx
  int v19; // eax
  LONG v20; // edx
  int v21; // eax
  HWND v22; // rcx
  int ButtonCmd; // eax
  LONG top; // edx
  int v25; // eax
  __int64 *v27; // rdi
  __int64 v28; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v30; // [rsp+40h] [rbp-59h] BYREF
  IRecordInfo *v31; // [rsp+50h] [rbp-49h]
  HWND phwnd; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-21h] BYREF
  DWORD Status; // [rsp+88h] [rbp-11h] BYREF
  char v37[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  char v38[4]; // [rsp+90h] [rbp-9h] BYREF
  char v39[4]; // [rsp+94h] [rbp-5h] BYREF

  v6 = a5;
  ChildFromVariant = -2147352573;
  v12 = (*((_DWORD *)this + 32) >> 1) & 7;
  Rect = 0LL;
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      if ( v14 == 2 )
      {
        v15 = (HWND *)*((_QWORD *)this + 13);
        (*((void (__fastcall **)(HWND *))*v15 + 1))(v15);
        v16 = *((_DWORD *)this + 29);
        ChildFromVariant = 0;
        v6 = a5;
        goto LABEL_20;
      }
    }
    else if ( a6->vt == 3 )
    {
      if ( a6->lVal )
      {
        ChildFromVariant = CAccessible::_GetChildFromVariant(
                             this,
                             a6,
                             (struct CMenuToolbarBase **)&phwnd,
                             (int *)&Status);
        if ( ChildFromVariant >= 0 )
        {
          v15 = (HWND *)phwnd;
          v16 = Status;
LABEL_20:
          v22 = v15[2];
          if ( v22 )
          {
            ButtonCmd = GetButtonCmd(v22, v16);
            if ( (unsigned int)SendMessageW(v15[2], 0x433u, ButtonCmd, (LPARAM)&Rect) )
            {
              MapWindowPoints(v15[2], 0LL, (LPPOINT)&Rect, 2u);
              top = Rect.top;
              v25 = Rect.right - Rect.left;
              *a2 = Rect.left;
              *a3 = top;
              *a4 = v25;
              *v6 = Rect.bottom - top;
            }
            else
            {
              ChildFromVariant = -2147024809;
            }
          }
          else
          {
            ChildFromVariant = -2147467259;
          }
LABEL_25:
          (*((void (__fastcall **)(HWND *))*v15 + 2))(v15);
        }
      }
      else
      {
        ChildFromVariant = (*(__int64 (__fastcall **)(_QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 11) + 48LL))(
                             *((_QWORD *)this + 11),
                             &GUID_00000000_0000_0000_c000_000000000046,
                             &punk);
        if ( ChildFromVariant >= 0 )
        {
          if ( IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_SMenuPopup,
                 &GUID_00000114_0000_0000_c000_000000000046,
                 &ppvOut) >= 0
            || (ChildFromVariant = IUnknown_QueryService(
                                     punk,
                                     (const GUID *const)&SID_ITopViewHost,
                                     &GUID_00000114_0000_0000_c000_000000000046,
                                     &ppvOut),
                ChildFromVariant >= 0) )
          {
            ChildFromVariant = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &phwnd);
            if ( ChildFromVariant >= 0 )
            {
              GetWindowRect(phwnd, &Rect);
              v20 = Rect.top;
              v21 = Rect.right - Rect.left;
              *a2 = Rect.left;
              *a3 = v20;
              *a4 = v21;
              *a5 = Rect.bottom - v20;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, char *, char *, char *, DWORD *))(**((_QWORD **)this + 11) + 56LL))(
              *((_QWORD *)this + 11),
              v39,
              v37,
              v38,
              &Status);
            if ( Status )
            {
              v17 = (IUnknown *)*((_QWORD *)this + 12);
              if ( v17 )
              {
                ChildFromVariant = IUnknown_GetWindow(v17, &phwnd);
                if ( ChildFromVariant >= 0 )
                {
                  GetWindowRect(phwnd, &Rect);
                  v18 = Rect.top;
                  v19 = Rect.right - Rect.left;
                  *a2 = Rect.left;
                  *a3 = v18;
                  *a4 = v19;
                  *a5 = Rect.bottom - v18;
                }
              }
            }
          }
          v15 = (HWND *)punk;
          goto LABEL_25;
        }
      }
    }
    return (unsigned int)ChildFromVariant;
  }
  v27 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v27 )
    return (unsigned int)ChildFromVariant;
  v28 = *v27;
  pRecInfo = a6->pRecInfo;
  v30 = *(_OWORD *)&a6->vt;
  v31 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, int *, int *, int *, int *, __int128 *))(v28 + 176))(
           v27,
           a2,
           a3,
           a4,
           a5,
           &v30);
}

/*
 * XREFs of ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x18005F1E0
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x18005FFE0 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z @ 0x18054EDB0 (-v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ImageList_GetIconSize @ 0x18055A6BC (ImageList_GetIconSize.c)
 */

void __fastcall CMenuToolbarBase::v_CalcWidth(CMenuToolbarBase *this, int *a2, int *a3)
{
  int v3; // r13d
  int v4; // esi
  int *v5; // rdi
  int *v6; // r15
  bool v7; // zf
  int v9; // eax
  __int64 v10; // rcx
  HDC DC; // rax
  HDC v12; // r12
  LRESULT v13; // rax
  int v14; // r13d
  int v15; // r15d
  unsigned int ButtonCmd; // eax
  WPARAM v17; // rdi
  HWND v18; // rcx
  __int64 v19; // rax
  UINT format; // edi
  LONG right; // ebx
  struct _IMAGELIST *v22; // rax
  HWND v23; // rcx
  __int64 v24; // rax
  int v25; // ebx
  int v26; // ecx
  LONG v27; // [rsp+30h] [rbp-D0h]
  HGDIOBJ h; // [rsp+40h] [rbp-C0h]
  LPARAM lParam[5]; // [rsp+50h] [rbp-B0h] BYREF
  int v32; // [rsp+78h] [rbp-88h]
  int cy; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  __int128 pvParam; // [rsp+98h] [rbp-68h] BYREF
  WCHAR chText[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *a2;
  v4 = 0;
  *a2 = 0;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  v7 = (*((_BYTE *)this + 120) & 2) == 0;
  cy = v3;
  if ( !v7 )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v10 )
    {
      if ( *(_QWORD *)(v10 + 40) )
      {
        v27 = 0;
        DC = GetDC(*((HWND *)this + 2));
        v12 = DC;
        if ( DC )
        {
          h = SelectObject(DC, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 40LL));
          if ( h )
          {
            v13 = SendMessageW(*((HWND *)this + 2), 0x418u, 0LL, 0LL);
            *(_QWORD *)&rc.left = v13;
            if ( (int)v13 > 0 )
            {
              v14 = 0;
              v15 = v13;
              do
              {
                ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v14);
                v17 = (int)ButtonCmd;
                if ( *((_DWORD *)this + 15) != ButtonCmd
                  && ((*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0
                   || ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                         this,
                         ButtonCmd) & 0x400) == 0) )
                {
                  memset_0((char *)lParam + 4, 0, 0x2CuLL);
                  v18 = (HWND)*((_QWORD *)this + 2);
                  lParam[4] = (LPARAM)chText;
                  lParam[0] = 0x200000030LL;
                  v32 = 260;
                  if ( (int)SendMessageW(v18, 0x43Fu, v17, (LPARAM)lParam) >= 0 )
                  {
                    v19 = *(_QWORD *)this;
                    rc = 0LL;
                    format = 1060;
                    if ( (*(unsigned int (__fastcall **)(CMenuToolbarBase *))(v19 + 248))(this) )
                      format = 3108;
                    DrawTextW(v12, chText, -1, &rc, format);
                    right = v27;
                    if ( rc.right > v27 )
                      right = rc.right;
                    v27 = right;
                  }
                }
                ++v14;
              }
              while ( v14 < v15 );
              v6 = a2;
              v3 = cy;
              v5 = a3;
            }
            SelectObject(v12, h);
          }
          ReleaseDC(*((HWND *)this + 2), v12);
        }
        v22 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 2), 0x431u, 0LL, 0LL);
        if ( v22 )
        {
          cy = 0;
          ImageList_GetIconSize(v22, v6, &cy);
          v23 = (HWND)*((_QWORD *)this + 2);
          if ( *((_DWORD *)this + 13) == 1 )
          {
            SendMessageW(v23, 0x457u, 0LL, 262148LL);
            *v6 += 3 * GetSystemMetrics(45);
          }
          else
          {
            SendMessageW(v23, 0x457u, 0LL, 4LL);
            *v6 += 10;
          }
        }
        v24 = *((_QWORD *)this + 5);
        pvParam = 0LL;
        v25 = v27 + *(_DWORD *)(*(_QWORD *)(v24 + 280) + 12LL) + *(_DWORD *)(*(_QWORD *)(v24 + 280) + 16LL);
        if ( SystemParametersInfoA(0x30u, 0, &pvParam, 0) )
          v4 = (DWORD2(pvParam) - (int)pvParam) / 3;
        if ( v25 < v4 )
          v4 = v25;
        v26 = *v6 + v4 + 8;
        *v6 = v26;
        *v5 = v26;
      }
    }
  }
  v9 = *((_DWORD *)this + 22);
  if ( *v6 > v9 )
    v9 = *v6;
  if ( v9 > v3 )
    v3 = v9;
  *v6 = v3;
}

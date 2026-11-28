/*
 * XREFs of ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x180161240
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x180161160 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z @ 0x18056DD60 (-v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z.c)
 * Callees:
 *     ImageList_GetIconSize @ 0x18016C6C8 (ImageList_GetIconSize.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuToolbarBase::v_CalcWidth(CMenuToolbarBase *this, int *a2, int *a3)
{
  int v3; // r15d
  int *v4; // r12
  int *v5; // rdi
  bool v7; // zf
  int v8; // eax
  __int64 v9; // rcx
  int v10; // r14d
  HDC DC; // rax
  HDC v12; // rsi
  HGDIOBJ v13; // r13
  LRESULT v14; // rax
  int v15; // r15d
  LONG right; // edi
  unsigned int ButtonCmd; // eax
  WPARAM v18; // r12
  HWND v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  struct _IMAGELIST *v22; // rax
  HWND v23; // rcx
  __int64 v24; // rax
  int v25; // esi
  int v26; // r14d
  LONG v27; // [rsp+30h] [rbp-D0h]
  LPARAM lParam; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+60h] [rbp-A0h]
  WCHAR *v33; // [rsp+68h] [rbp-98h]
  __int64 v34; // [rsp+70h] [rbp-90h]
  int cy; // [rsp+78h] [rbp-88h] BYREF
  tagRECT rc; // [rsp+80h] [rbp-80h] BYREF
  __int128 pvParam; // [rsp+90h] [rbp-70h] BYREF
  WCHAR chText[264]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = *a2;
  v4 = a3;
  *a2 = 0;
  v5 = a2;
  *a3 = 0;
  v7 = (*((_BYTE *)this + 120) & 2) == 0;
  cy = v3;
  if ( !v7 )
  {
    v9 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v9 )
    {
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = 0;
        v27 = 0;
        DC = GetDC(*((HWND *)this + 2));
        v12 = DC;
        if ( DC )
        {
          v13 = SelectObject(DC, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 40LL));
          if ( v13 )
          {
            v14 = SendMessageW(*((HWND *)this + 2), 0x418u, 0LL, 0LL);
            *(_QWORD *)&rc.left = v14;
            if ( (int)v14 > 0 )
            {
              v15 = v14;
              right = 0;
              do
              {
                ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v10);
                v18 = (int)ButtonCmd;
                if ( *((_DWORD *)this + 15) != ButtonCmd
                  && ((*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0
                   || ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                         this,
                         ButtonCmd) & 0x400) == 0) )
                {
                  v19 = (HWND)*((_QWORD *)this + 2);
                  v33 = chText;
                  v32 = 0LL;
                  v34 = 260LL;
                  lParam = 0x200000030LL;
                  v31 = 0LL;
                  if ( (int)SendMessageW(v19, 0x43Fu, v18, (LPARAM)&lParam) >= 0 )
                  {
                    v20 = *(_QWORD *)this;
                    rc = 0LL;
                    v21 = (*(__int64 (__fastcall **)(CMenuToolbarBase *))(v20 + 248))(this);
                    DrawTextW(v12, chText, -1, &rc, v21 != 0 ? 3108 : 1060);
                    if ( rc.right > right )
                      right = rc.right;
                  }
                }
                ++v10;
              }
              while ( v10 < v15 );
              v3 = cy;
              v4 = a3;
              v27 = right;
              v5 = a2;
            }
            SelectObject(v12, v13);
            v10 = v27;
          }
          ReleaseDC(*((HWND *)this + 2), v12);
        }
        v22 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 2), 0x431u, 0LL, 0LL);
        if ( v22 )
        {
          cy = 0;
          ImageList_GetIconSize(v22, v5, &cy);
          v23 = (HWND)*((_QWORD *)this + 2);
          if ( *((_DWORD *)this + 13) == 1 )
          {
            SendMessageW(v23, 0x457u, 0LL, 262148LL);
            *v5 += 3 * GetSystemMetrics(45);
          }
          else
          {
            SendMessageW(v23, 0x457u, 0LL, 4LL);
            *v5 += 10;
          }
        }
        v24 = *((_QWORD *)this + 5);
        pvParam = 0LL;
        v25 = v10 + *(_DWORD *)(*(_QWORD *)(v24 + 280) + 12LL) + *(_DWORD *)(*(_QWORD *)(v24 + 280) + 16LL);
        v26 = 0;
        if ( SystemParametersInfoA(0x30u, 0, &pvParam, 0) )
          v26 = (DWORD2(pvParam) - (int)pvParam) / 3;
        if ( v25 >= v26 )
          v25 = v26;
        *v5 += v25 + 8;
        *v4 = *v5;
      }
    }
  }
  v8 = *v5;
  if ( *v5 <= *((_DWORD *)this + 22) )
    v8 = *((_DWORD *)this + 22);
  if ( v8 > v3 )
    v3 = v8;
  *v5 = v3;
}

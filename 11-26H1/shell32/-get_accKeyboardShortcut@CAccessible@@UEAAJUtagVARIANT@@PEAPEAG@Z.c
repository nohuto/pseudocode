/*
 * XREFs of ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1805639B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x180181168 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1802AA970 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x18056238C (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accKeyboardShortcut(
        CAccessible *this,
        struct tagVARIANT *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  HWND *v9; // rbx
  int v10; // r14d
  HWND v11; // rcx
  WPARAM ButtonCmd; // r14
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdi
  const WCHAR *v16; // rax
  WCHAR v17; // si
  const WCHAR *v18; // rax
  unsigned __int64 v19; // rdi
  unsigned __int16 *v20; // rax
  __int64 *v22; // rcx
  __int64 v23; // rax
  IRecordInfo *pRecInfo; // xmm1_8
  __int128 v25; // [rsp+30h] [rbp-D0h] BYREF
  IRecordInfo *v26; // [rsp+40h] [rbp-C0h]
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  struct CMenuToolbarBase *v28; // [rsp+58h] [rbp-A8h] BYREF
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  int v30[3]; // [rsp+64h] [rbp-9Ch] BYREF
  WCHAR Buffer; // [rsp+70h] [rbp-90h] BYREF
  char v32[206]; // [rsp+72h] [rbp-8Eh] BYREF
  _WORD lParam[264]; // [rsp+140h] [rbp+40h] BYREF

  *a3 = 0LL;
  v5 = -2147352573;
  v6 = (*((_DWORD *)this + 32) >> 1) & 7;
  v28 = 0LL;
  v27 = 0;
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 2 )
      {
        v9 = (HWND *)*((_QWORD *)this + 13);
        (*((void (__fastcall **)(HWND *, struct tagVARIANT *))*v9 + 1))(v9, a2);
        v10 = *((_DWORD *)this + 29);
        goto LABEL_8;
      }
    }
    else if ( a2->lVal && (int)CAccessible::_GetChildFromVariant(this, a2, &v28, &v27) >= 0 )
    {
      v9 = (HWND *)v28;
      v10 = v27;
LABEL_8:
      Buffer = 0;
      memset_0(v32, 0, 0xC6uLL);
      v11 = v9[2];
      if ( v11 )
      {
        ButtonCmd = (int)GetButtonCmd(v11, v10);
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 80LL))(*((_QWORD *)this + 11)) == 1 )
        {
          v13 = SendMessageW(v9[2], 0x44Bu, ButtonCmd, 0LL);
          if ( v13 )
          {
            if ( v13 < 0x104 && SendMessageW(v9[2], 0x44Bu, ButtonCmd, (LPARAM)lParam) > 0 )
            {
              v14 = *((_QWORD *)this + 11);
              v27 = 0;
              LODWORD(v28) = 0;
              v30[0] = 0;
              v29 = 0;
              if ( (*(int (__fastcall **)(__int64, int *, struct CMenuToolbarBase **, int *, int *))(*(_QWORD *)v14 + 56LL))(
                     v14,
                     &v27,
                     &v28,
                     v30,
                     &v29) >= 0
                && !v27 )
              {
                LoadStringW(g_hinst, 0x3239u, &Buffer, 99);
              }
              v15 = -1LL;
              do
                ++v15;
              while ( *(_WORD *)&v32[2 * v15 - 2] );
              v16 = lParam;
              v17 = -1;
              while ( 1 )
              {
                v18 = StrChrW(v16, 0x26u);
                if ( !v18 )
                  break;
                v16 = CharNextW(v18);
                if ( *v16 == 38 )
                  v16 = CharNextW(v16);
                else
                  v17 = *v16;
                if ( !v16 || v17 != 0xFFFF )
                {
                  if ( v17 != 0xFFFF )
                    goto LABEL_27;
                  break;
                }
              }
              v17 = lParam[0];
LABEL_27:
              *(_WORD *)&v32[2 * v15 - 2] = v17;
              v19 = 2 * v15 + 2;
              if ( v19 >= 0xC8 )
                _report_rangecheckfailure();
              *(_WORD *)&v32[v19 - 2] = 0;
              v5 = 0;
              v20 = SysAllocString(&Buffer);
              *a3 = v20;
              if ( !v20 )
                v5 = -2147024882;
            }
          }
        }
      }
      (*((void (__fastcall **)(HWND *))*v9 + 2))(v9);
    }
    return v5;
  }
  v22 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v22 )
    return v5;
  v23 = *v22;
  pRecInfo = a2->pRecInfo;
  v25 = *(_OWORD *)&a2->vt;
  v26 = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v23 + 136))(v22, &v25);
}

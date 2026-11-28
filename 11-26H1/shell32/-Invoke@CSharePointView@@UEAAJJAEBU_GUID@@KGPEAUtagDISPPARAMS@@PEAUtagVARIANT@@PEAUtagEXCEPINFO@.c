/*
 * XREFs of ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18049AFE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18049CBFC (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnDocumentComplete@CSharePointView@@AEAAHXZ @ 0x18049CD10 (-_OnDocumentComplete@CSharePointView@@AEAAHXZ.c)
 *     ?_OnFocusChange@CSharePointView@@AEAAJH@Z @ 0x18049CDA4 (-_OnFocusChange@CSharePointView@@AEAAJH@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18049CE44 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18049D818 (-_ShowProgress@CSharePointView@@AEAAXH@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18049D970 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::Invoke(
        CSharePointView *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *a7)
{
  CSharePointView *v8; // rbx
  int v9; // eax
  HWND v10; // rcx
  VARIANTARG *rgvarg; // rsi
  LONGLONG llVal; // rcx
  OLECHAR *v13; // rbx
  CSharePointView *v14; // rcx
  int v15; // edx
  int v16; // edx
  __int64 v18; // [rsp+48h] [rbp-39h] BYREF
  __int128 v19; // [rsp+50h] [rbp-31h] BYREF
  __int64 v20; // [rsp+60h] [rbp-21h]
  _WORD v21[12]; // [rsp+68h] [rbp-19h] BYREF

  if ( a7 )
  {
    *(_OWORD *)&a7->vt = 0LL;
    a7->pRecInfo = 0LL;
  }
  switch ( a2 )
  {
    case -2147418112:
      v16 = 0;
      goto LABEL_34;
    case -2147418111:
      v16 = 1;
LABEL_34:
      CSharePointView::_OnFocusChange((CSharePointView *)((char *)this - 8), v16);
      return 0LL;
    case -602:
      CSharePointView::_OnKeyEvent((CSharePointView *)((char *)this - 8), a7);
      return 0LL;
    case -601:
      v14 = (CSharePointView *)((char *)this - 8);
      v15 = 1;
      goto LABEL_30;
    case -600:
      v14 = (CSharePointView *)((char *)this - 8);
      v15 = 0;
LABEL_30:
      CSharePointView::_OnClickEvent(v14, v15, a7);
      return 0LL;
    case 250:
      if ( *((_DWORD *)this + 464) || a6->cArgs != 7 )
        return 0LL;
      rgvarg = a6->rgvarg;
      if ( a6->rgvarg[6].vt == 9 )
      {
        v18 = 0LL;
        if ( (**(int (__fastcall ***)(LONGLONG, GUID *, __int64 *))rgvarg[6].llVal)(
               rgvarg[6].llVal,
               &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
               &v18) >= 0 )
        {
          if ( rgvarg[5].vt == 16396 )
          {
            llVal = rgvarg[5].llVal;
            if ( *(_WORD *)llVal == 8 )
            {
              v13 = SysAllocString(*(const OLECHAR **)(llVal + 8));
              if ( v13 )
              {
                v19 = 0LL;
                v20 = 0LL;
                v21[0] = 3;
                memset(&v21[1], 0, 22);
                v21[4] = 1;
                (*(void (__fastcall **)(__int64, OLECHAR *, _WORD *, __int128 *, __int128 *, __int128 *))(*(_QWORD *)v18 + 88LL))(
                  v18,
                  v13,
                  v21,
                  &v19,
                  &v19,
                  &v19);
              }
              SysFreeString(v13);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
      if ( rgvarg->vt == 16395 )
        *rgvarg->bstrVal = -1;
LABEL_15:
      *((_DWORD *)this + 464) = 0;
      return 0LL;
    case 259:
      v8 = (CSharePointView *)((char *)this - 8);
      CSharePointView::_ShowProgress((CSharePointView *)((char *)this - 8), 0);
      v9 = CSharePointView::_OnDocumentComplete(v8);
      v10 = (HWND)*((_QWORD *)this + 228);
      if ( v9 )
      {
        ShowWindow(v10, 5);
        CSharePointView::_SyncDocEvents(v8, 1);
      }
      else
      {
        ShowWindow(v10, 0);
      }
      goto LABEL_15;
    case 1023:
      a7->vt = 11;
      a7->iVal = 0;
      break;
  }
  return 0LL;
}

/*
 * XREFs of ?Invoke@CSharePointView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18042C4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z @ 0x18042DA98 (-_OnClickEvent@CSharePointView@@AEAAJHPEAUtagVARIANT@@@Z.c)
 *     ?_OnDocumentComplete@CSharePointView@@AEAAHXZ @ 0x18042DBC8 (-_OnDocumentComplete@CSharePointView@@AEAAHXZ.c)
 *     ?_OnFocusChange@CSharePointView@@AEAAJH@Z @ 0x18042DC80 (-_OnFocusChange@CSharePointView@@AEAAJH@Z.c)
 *     ?_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z @ 0x18042DD44 (-_OnKeyEvent@CSharePointView@@AEAAJPEAUtagVARIANT@@@Z.c)
 *     ?_ShowProgress@CSharePointView@@AEAAXH@Z @ 0x18042E680 (-_ShowProgress@CSharePointView@@AEAAXH@Z.c)
 *     ?_SyncDocEvents@CSharePointView@@AEAAXH@Z @ 0x18042E7A4 (-_SyncDocEvents@CSharePointView@@AEAAXH@Z.c)
 */

__int64 __fastcall CSharePointView::Invoke(
        CSharePointView *this,
        int a2,
        const struct _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        struct tagVARIANT *Status)
{
  int v8; // eax
  HWND v9; // rcx
  VARIANTARG *rgvarg; // r15
  LONGLONG llVal; // rcx
  BSTR v12; // rax
  OLECHAR *v13; // rbx
  struct tagVARIANT *v14; // r8
  int v15; // edx
  int v16; // edx
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v19[10]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+42h] [rbp-2Eh]
  int v21; // [rsp+4Ah] [rbp-26h]
  __int16 v22; // [rsp+4Eh] [rbp-22h]
  __int16 v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+52h] [rbp-1Eh]
  __int64 v25; // [rsp+5Ah] [rbp-16h]
  int v26; // [rsp+62h] [rbp-Eh]
  __int16 v27; // [rsp+66h] [rbp-Ah]

  if ( Status )
  {
    *(_QWORD *)&Status->vt = 0LL;
    Status->llVal = 0LL;
    Status->pRecInfo = 0LL;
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
      CSharePointView::_OnKeyEvent((CSharePointView *)((char *)this - 8), Status);
      return 0LL;
    case -601:
      v14 = Status;
      v15 = 1;
      goto LABEL_30;
    case -600:
      v14 = Status;
      v15 = 0;
LABEL_30:
      CSharePointView::_OnClickEvent((CSharePointView *)((char *)this - 8), v15, v14);
      return 0LL;
    case 250:
      if ( *((_DWORD *)this + 464) || a6->cArgs != 7 )
        return 0LL;
      rgvarg = a6->rgvarg;
      if ( a6->rgvarg[6].vt == 9
        && (**(int (__fastcall ***)(LONGLONG, GUID *, __int64 *))rgvarg[6].llVal)(
             rgvarg[6].llVal,
             &GUID_d30c1661_cdaf_11d0_8a3e_00c04fc9e26e,
             &v18) >= 0 )
      {
        if ( rgvarg[5].vt == 16396 )
        {
          llVal = rgvarg[5].llVal;
          if ( *(_WORD *)llVal == 8 )
          {
            v12 = SysAllocString(*(const OLECHAR **)(llVal + 8));
            v13 = v12;
            if ( v12 )
            {
              v20 = 0LL;
              v21 = 0;
              v22 = 0;
              v23 = 3;
              v24 = 0x1000000000000LL;
              v25 = 0LL;
              v26 = 0;
              v27 = 0;
              memset(v19, 0, sizeof(v19));
              (*(void (__fastcall **)(__int64, BSTR, __int16 *, _BYTE *, _BYTE *, _BYTE *))(*(_QWORD *)v18 + 88LL))(
                v18,
                v12,
                &v23,
                v19,
                v19,
                v19);
            }
            SysFreeString(v13);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      if ( rgvarg->vt == 16395 )
        *rgvarg->bstrVal = -1;
LABEL_15:
      *((_DWORD *)this + 464) = 0;
      return 0LL;
    case 259:
      CSharePointView::_ShowProgress((CSharePointView *)((char *)this - 8), 0);
      v8 = CSharePointView::_OnDocumentComplete((CSharePointView *)((char *)this - 8));
      v9 = (HWND)*((_QWORD *)this + 228);
      if ( v8 )
      {
        ShowWindow(v9, 5);
        CSharePointView::_SyncDocEvents((CSharePointView *)((char *)this - 8), 1);
      }
      else
      {
        ShowWindow(v9, 0);
      }
      goto LABEL_15;
    case 1023:
      Status->iVal = 0;
      Status->vt = 11;
      break;
  }
  return 0LL;
}

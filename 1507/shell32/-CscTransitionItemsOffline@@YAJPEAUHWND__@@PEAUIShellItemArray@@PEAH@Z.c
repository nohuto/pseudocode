/*
 * XREFs of ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x18040AB2C
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18023ECB0 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x18020731C (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180208E48 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180209668 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z @ 0x18040A924 (--0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z.c)
 *     ??1CCscWorkOfflineTaskDialog@@QEAA@XZ @ 0x18040A9C8 (--1CCscWorkOfflineTaskDialog@@QEAA@XZ.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x18040AFD0 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18040B05C (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ @ 0x18040B5BC (-_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1804F9910 (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     TaskDialogIndirect @ 0x18055AC4C (TaskDialogIndirect.c)
 */

__int64 __fastcall CscTransitionItemsOffline(HWND a1, struct IShellItemArray *a2, int *a3)
{
  unsigned int v3; // r15d
  struct IShellItemArrayVtbl *lpVtbl; // rax
  int v6; // edi
  const unsigned __int16 **v7; // r14
  __int64 v8; // rsi
  CCscWorkOfflineTaskDialog *v9; // rax
  CCscWorkOfflineTaskDialog *v10; // rbx
  LPVOID *v11; // rbx
  void *lpMem; // [rsp+20h] [rbp-59h] BYREF
  HWND v14; // [rsp+28h] [rbp-51h]
  struct IShellItemArray *v15; // [rsp+30h] [rbp-49h]
  unsigned int v16; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v17; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v18[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v19; // [rsp+68h] [rbp-11h]
  _QWORD v20[2]; // [rsp+70h] [rbp-9h] BYREF
  int v21; // [rsp+80h] [rbp+7h]
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]

  v3 = 0;
  v14 = a1;
  *a3 = 0;
  lpVtbl = a2->lpVtbl;
  v15 = a2;
  v6 = -2147467259;
  v16 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))lpVtbl->GetCount)(a2, &v16) >= 0 && v16 )
  {
    v23 = -1;
    v20[0] = &CCscUiComTaskContext::`vftable';
    v20[1] = 0LL;
    v21 = 0;
    v22 = 2;
    v7 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v16);
    if ( v7 )
    {
      v8 = 0LL;
      v6 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v20, &lpMem);
      if ( v6 >= 0 )
      {
        if ( v16 )
        {
          do
          {
            if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v15->lpVtbl->GetItemAt)(
                   v15,
                   v3,
                   &v17) >= 0 )
            {
              v6 = ConvertItemToUNCPath(v17, (unsigned __int16 **)&v7[v8]);
              if ( v6 >= 0 )
              {
                v18[1] = 0LL;
                v18[0] = &CTransitionCscScopeOfflineTask::`vftable';
                v18[2] = v7[v8];
                v19 = 0LL;
                v18[3] = v14;
                v6 = CComTaskThread<CCscComTaskContext>::DoTask(lpMem, v18);
                if ( v6 >= 0 )
                  *a3 |= v19;
                v8 = (unsigned int)(v8 + 1);
              }
            }
            ++v3;
          }
          while ( v3 < v16 );
        }
        CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)lpMem);
        CComTaskThread<CCscUiComTaskContext>::Release((char *)lpMem);
        if ( *a3 )
        {
          v9 = (CCscWorkOfflineTaskDialog *)DirectUI::HAllocAndZero((DirectUI *)0x1C0);
          if ( v9 )
            v10 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(v9, v14);
          else
            v10 = 0LL;
          if ( v10 )
          {
            v6 = CCscWorkOfflineTaskDialog::Init(v10, v7, v8);
            if ( v6 >= 0 )
            {
              v6 = CCscWorkOfflineTaskDialog::_Initialize(v10);
              if ( v6 >= 0 )
                v6 = TaskDialogIndirect((const TASKDIALOGCONFIG *)((char *)v10 + 24), 0LL, 0LL, 0LL);
              CCscWorkOfflineTaskDialog::~CCscWorkOfflineTaskDialog(v10);
              CZeroInitNew::operator delete(v10);
            }
          }
          else
          {
            v6 = -2147024882;
          }
        }
      }
      if ( (_DWORD)v8 )
      {
        v11 = (LPVOID *)v7;
        do
        {
          CoTaskMemFree(*v11++);
          --v8;
        }
        while ( v8 );
      }
      CoTaskMemFree(v7);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}

/*
 * XREFs of ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z @ 0x180481234
 * Callers:
 *     ?v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030BDD0 (-v_InvokeCmd@CCscUiCmdObj_WorkOfflineOnline@@MEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCt.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802FEA4C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1802FECC8 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802FF214 (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x180304998 (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x180305890 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 *     ??0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z @ 0x180480FB0 (--0CCscWorkOfflineTaskDialog@@QEAA@PEAUHWND__@@@Z.c)
 *     ??_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z @ 0x180481160 (--_GCCscWorkOfflineTaskDialog@@QEAAPEAXI@Z.c)
 *     ?Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z @ 0x1804816D8 (-Init@CCscWorkOfflineTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Run@CCscWorkOfflineTaskDialog@@QEAAJXZ @ 0x180481800 (-Run@CCscWorkOfflineTaskDialog@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CscTransitionItemsOffline(HWND a1, struct IShellItemArray *a2, int *a3)
{
  struct IShellItemArray *v4; // r13
  int v5; // ebx
  const unsigned __int16 **v6; // r14
  __int64 v7; // rsi
  unsigned int i; // edi
  CCscWorkOfflineTaskDialog *v9; // rax
  CCscWorkOfflineTaskDialog *v10; // rax
  CCscWorkOfflineTaskDialog *v11; // rdi
  __int64 j; // rdi
  void *v14; // [rsp+20h] [rbp-59h] BYREF
  struct IShellItemArray *v15; // [rsp+28h] [rbp-51h]
  HWND v16; // [rsp+30h] [rbp-49h]
  unsigned int v17; // [rsp+38h] [rbp-41h] BYREF
  struct IShellItem *v18; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-31h] BYREF
  __int64 v20; // [rsp+68h] [rbp-11h]
  _QWORD v21[3]; // [rsp+70h] [rbp-9h] BYREF
  int v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+8Ch] [rbp+13h]

  v4 = a2;
  v15 = a2;
  v16 = a1;
  *a3 = 0;
  v5 = -2147467259;
  v17 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v17) >= 0 && v17 )
  {
    v21[1] = 0LL;
    v21[2] = 0LL;
    v22 = 2;
    v23 = -1;
    v21[0] = &CCscComTaskContext::`vftable';
    v6 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v17);
    if ( v6 )
    {
      v7 = 0LL;
      v14 = 0LL;
      v5 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v21, &v14);
      if ( v5 >= 0 )
      {
        for ( i = 0; i < v17; ++i )
        {
          v18 = 0LL;
          if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))v4->lpVtbl->GetItemAt)(
                 v4,
                 i,
                 &v18) >= 0 )
          {
            v5 = ConvertItemToUNCPath(v18, (unsigned __int16 **)&v6[v7]);
            if ( v5 >= 0 )
            {
              v19[1] = 0LL;
              v19[0] = &CTransitionCscScopeOfflineTask::`vftable';
              v19[2] = v6[v7];
              v19[3] = v16;
              v20 = 0LL;
              v5 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v14, (__int64)v19);
              if ( v5 >= 0 )
                *a3 |= v20;
              v7 = (unsigned int)(v7 + 1);
            }
            v4 = v15;
          }
        }
        CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v14);
        CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v14);
        if ( *a3 )
        {
          v9 = (CCscWorkOfflineTaskDialog *)operator new(0x1C0uLL);
          v15 = (struct IShellItemArray *)v9;
          if ( v9 && (v10 = CCscWorkOfflineTaskDialog::CCscWorkOfflineTaskDialog(v9, v16), (v11 = v10) != 0LL) )
          {
            v5 = CCscWorkOfflineTaskDialog::Init(v10, v6, v7);
            if ( v5 >= 0 )
            {
              v5 = CCscWorkOfflineTaskDialog::Run(v11);
              CCscWorkOfflineTaskDialog::`scalar deleting destructor'(v11);
            }
          }
          else
          {
            v5 = -2147024882;
          }
        }
      }
      for ( j = 0LL; (unsigned int)j < (unsigned int)v7; j = (unsigned int)(j + 1) )
        CoTaskMemFree((LPVOID)v6[j]);
      CoTaskMemFree(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}

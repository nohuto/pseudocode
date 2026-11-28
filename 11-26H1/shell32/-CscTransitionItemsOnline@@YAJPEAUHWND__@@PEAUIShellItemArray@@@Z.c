/*
 * XREFs of ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180481464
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
 *     ??_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z @ 0x18048118C (--_GCCscWorkOnlineErrorTaskDialog@@QEAAPEAXI@Z.c)
 *     ?Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z @ 0x18048178C (-Init@CCscWorkOnlineErrorTaskDialog@@QEAAJPEAPEBGK@Z.c)
 *     ?Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ @ 0x180481830 (-Run@CCscWorkOnlineErrorTaskDialog@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CscTransitionItemsOnline(HWND a1, struct IShellItemArray *a2)
{
  int v3; // ebx
  unsigned int v4; // edi
  const unsigned __int16 **v5; // rsi
  _DWORD *v6; // rax
  _DWORD *v7; // r15
  unsigned int v8; // r14d
  struct IShellItem *v9; // r13
  unsigned int i; // ecx
  _QWORD *v11; // rdi
  unsigned int j; // edi
  unsigned int v15; // [rsp+30h] [rbp-49h] BYREF
  struct IShellItem *v16; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v17[3]; // [rsp+40h] [rbp-39h] BYREF
  int v18; // [rsp+58h] [rbp-21h]
  int v19; // [rsp+5Ch] [rbp-1Dh]
  _QWORD v20[4]; // [rsp+60h] [rbp-19h] BYREF

  v3 = -2147467259;
  v4 = 0;
  v15 = 0;
  if ( ((int (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(a2, &v15) >= 0 )
  {
    if ( v15 )
    {
      v17[1] = 0LL;
      v17[2] = 0LL;
      v18 = 2;
      v19 = -1;
      v17[0] = &CCscComTaskContext::`vftable';
      v16 = 0LL;
      v3 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v17, &v16);
      if ( v3 >= 0 )
      {
        v5 = (const unsigned __int16 **)CoTaskMemAlloc(8LL * v15);
        v6 = CoTaskMemAlloc(4LL * v15);
        v7 = v6;
        if ( v5 && v6 )
        {
          v8 = 0;
          v9 = v16;
          if ( v15 )
          {
            do
            {
              v16 = 0LL;
              if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
                     a2,
                     v4,
                     &v16) >= 0 )
              {
                v3 = ConvertItemToUNCPath(v16, (unsigned __int16 **)&v5[v8]);
                if ( v3 >= 0 )
                {
                  v20[1] = 0LL;
                  v20[0] = &CTransitionCscScopeOnlineTask::`vftable';
                  v20[2] = v5[v8];
                  v20[3] = a1;
                  v3 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v9, (__int64)v20);
                  v7[v8++] = v3;
                }
              }
              ++v4;
            }
            while ( v4 < v15 );
          }
          for ( i = 0; i < v8; ++i )
          {
            if ( (int)v7[i] < 0 )
            {
              v11 = operator new(0xC0uLL);
              if ( v11 )
              {
                *v11 = a1;
                v11[1] = 0LL;
                v11[22] = 0LL;
                *((_DWORD *)v11 + 46) = 0;
                v3 = CCscWorkOnlineErrorTaskDialog::Init((CCscWorkOnlineErrorTaskDialog *)v11, v5, v8);
                if ( v3 >= 0 )
                {
                  v3 = CCscWorkOnlineErrorTaskDialog::Run((CCscWorkOnlineErrorTaskDialog *)v11);
                  CCscWorkOnlineErrorTaskDialog::`scalar deleting destructor'((CCscWorkOnlineErrorTaskDialog *)v11);
                }
              }
              else
              {
                v3 = -2147024882;
              }
              break;
            }
          }
          CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v9);
          CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v9);
          for ( j = 0; j < v8; ++j )
            CoTaskMemFree((LPVOID)v5[j]);
          CoTaskMemFree(v5);
          CoTaskMemFree(v7);
        }
        else
        {
          CoTaskMemFree(v5);
          return (unsigned int)-2147024882;
        }
      }
    }
  }
  return (unsigned int)v3;
}

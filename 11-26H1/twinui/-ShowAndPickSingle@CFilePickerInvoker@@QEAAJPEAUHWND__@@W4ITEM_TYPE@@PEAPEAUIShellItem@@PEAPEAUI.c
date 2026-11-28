/*
 * XREFs of ?ShowAndPickSingle@CFilePickerInvoker@@QEAAJPEAUHWND__@@W4ITEM_TYPE@@PEAPEAUIShellItem@@PEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B9BEC
 * Callers:
 *     ?PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z @ 0x18035B6E0 (-PickFolder@CStorageLibraryUI@@UEAAJIPEAUHSTRING__@@0PEAPEAUIStorageFolder@Storage@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     memcmp_0 @ 0x1801086C2 (memcmp_0.c)
 *     ??1CPickerResults@@QEAA@XZ @ 0x1802B60FC (--1CPickerResults@@QEAA@XZ.c)
 *     ?Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z @ 0x1802C3AC8 (-Show@CPickerInvoker@@QEAAJPEAUHWND__@@PEAUPICKER_RESULTS@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerInvoker::ShowAndPickSingle(__int64 a1, HWND a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v8; // rsi
  __int64 v9; // rax
  GUID *v10; // rcx
  int v11; // edi
  _QWORD *v12; // rbx
  __int128 v14; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v15; // [rsp+40h] [rbp-10h]
  int v16; // [rsp+80h] [rbp+30h] BYREF

  v16 = a3;
  *a4 = 0LL;
  v8 = a5;
  *a5 = 0LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) = 1;
  *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) |= 0x10u;
  v9 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v9 + 88) )
    *(_DWORD *)(v9 + 12) |= 0x40u;
  v10 = &CLSID_PickerControllerInProcServer;
  if ( !*(_DWORD *)(a1 + 68) )
    v10 = &CLSID_PickerControllerLocalServer;
  if ( !memcmp_0(v10, &CLSID_PickerControllerInProcServer, 0x10uLL) )
    *(_DWORD *)(*(_QWORD *)(a1 + 32) + 12LL) |= 0x20u;
  v14 = 0LL;
  v15 = 0LL;
  v11 = CPickerInvoker::Show((CPickerInvoker *)a1, a2, (struct PICKER_RESULTS *)&v14);
  if ( v11 >= 0 )
  {
    if ( (_QWORD)v14 )
    {
      v16 = 0;
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)v14 + 24LL))(v14, &v16) >= 0 )
      {
        if ( v16 )
        {
          v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v14 + 32LL))(
                  v14,
                  0LL,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  a4);
          if ( v11 >= 0 )
          {
            if ( DWORD2(v14) )
            {
              if ( v15 )
              {
                v12 = (_QWORD *)*v15;
                if ( *v15 )
                {
                  a5 = (_QWORD *)*v15;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&a5);
                  a5 = 0LL;
                  *v8 = v12;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
                }
              }
            }
          }
        }
      }
    }
  }
  CPickerResults::~CPickerResults((CPickerResults *)&v14);
  return (unsigned int)v11;
}

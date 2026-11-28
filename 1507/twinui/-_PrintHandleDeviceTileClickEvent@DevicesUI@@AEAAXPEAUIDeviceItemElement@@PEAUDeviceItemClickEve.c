/*
 * XREFs of ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4064
 * Callers:
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1805A2C20 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_qz @ 0x18021461C (Template_qz.c)
 *     ??$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180470FF4 (--$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPrintTaskPriv@@@WRL@Mi.c)
 *     ?WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z @ 0x1804752AC (-WriteCommonSqmData@@YAXPEAUIDevicesCharmSqmWriter@@W4DEVICESFLOW_FLAGS@@_NII@Z.c)
 */

void __fastcall DevicesUI::_PrintHandleDeviceTileClickEvent(
        DevicesUI *this,
        IUnknown *a2,
        struct DeviceItemClickEvent *a3,
        unsigned int a4,
        const wchar_t *a5)
{
  __int64 v5; // rsi
  DWORD CurrentProcessId; // eax
  BOOL v9; // eax
  __int64 v10; // rcx
  const wchar_t *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // [rsp+30h] [rbp-10h] BYREF
  void *v19; // [rsp+38h] [rbp-8h] BYREF
  void *v20; // [rsp+80h] [rbp+40h] BYREF
  IUnknown *pUnk; // [rsp+88h] [rbp+48h] BYREF
  struct DeviceItemClickEvent *pSessionId; // [rsp+90h] [rbp+50h] BYREF

  pSessionId = a3;
  pUnk = a2;
  v5 = *((_QWORD *)this + 86);
  CurrentProcessId = GetCurrentProcessId();
  v9 = ProcessIdToSessionId(CurrentProcessId, (DWORD *)&pSessionId);
  v11 = a5;
  if ( v9 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_qz(v10, &ConnectCharm_Print_Start, (int)pSessionId, a5 + 8);
  pUnk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  if ( CoCreateInstance(
         &GUID_a6787db4_f958_4938_855b_594534865351,
         0LL,
         4u,
         &GUID_a7d04ce0_9fde_4e03_9ab2_1dd9255bee9c,
         (LPVOID *)&pUnk) >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 28))(
           *((_QWORD *)this + 28),
           &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
           &v18) >= 0
      && CoAllowSetForegroundWindow(pUnk, 0LL) >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      if ( (int)AgileGitPtr::CopyLocal((AgileGitPtr *)(v5 + 32), &GUID_8d844e7f_2f1b_4029_a06c_c5e27c863dbd, &v20) >= 0 )
      {
        v19 = 0LL;
        if ( (int)AgileGitPtr::CopyLocal<IPrintTaskPriv>((AgileGitPtr *)(v5 + 40), &v19) >= 0 )
          ((void (__fastcall *)(IUnknown *, _QWORD, __int64, void *, void *, const wchar_t *))pUnk->__vftable[1].QueryInterface)(
            pUnk,
            *((unsigned int *)this + 58),
            v18,
            v20,
            v19,
            v11 + 8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( (unsigned int)WinSqmIsOptedIn(v12) )
  {
    v14 = *((_QWORD *)this + 87);
    if ( v14 )
    {
      v15 = *((_QWORD *)this + 86);
      LOBYTE(v13) = *(_BYTE *)(v15 + 2);
      WriteCommonSqmData(v14, 1LL, v13, *(unsigned int *)(v15 + 4), *(_DWORD *)(v15 + 8));
      LOBYTE(v16) = *((_BYTE *)this + 460);
      LOBYTE(v17) = *((_DWORD *)v11 + 2) != 0;
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 87) + 56LL))(
        *((_QWORD *)this + 87),
        v16,
        a4,
        v17);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
}

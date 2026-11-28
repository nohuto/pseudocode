/*
 * XREFs of ?OnViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180417A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_SetItemViewSelectState@CPickerController@@IEAAJPEAUIShellView@@PEAUIShellItem@@I@Z @ 0x18041E700 (-_SetItemViewSelectState@CPickerController@@IEAAJPEAUIShellView@@PEAUIShellItem@@I@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::OnViewCreated(CPickerController *this, struct IShellView *a2)
{
  int v4; // r14d
  __int64 v5; // rsi
  unsigned int v6; // eax
  BOOL v7; // edi
  __int64 v8; // rsi
  unsigned int v9; // esi
  __int64 v10; // rdi
  CPickerController *v11; // rcx
  __int64 v12; // rdi
  CPickerController *v13; // rcx
  __int64 v15[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+40h] BYREF
  __int64 v17; // [rsp+80h] [rbp+50h] BYREF
  struct IShellItem *v18; // [rsp+88h] [rbp+58h] BYREF

  v15[1] = -2LL;
  if ( *((_QWORD *)this + 22) )
  {
    v4 = 0;
    if ( (*(_BYTE *)(*((_QWORD *)this + 38) + 12LL) & 0x10) == 0 )
    {
      v17 = 0LL;
      v5 = *((_QWORD *)this + 22);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 72LL))(
             v5,
             *((_QWORD *)this + 99),
             &v17);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
        if ( v4 >= 0 )
        {
          v6 = v16;
          v7 = v16 != 0;
          *((_DWORD *)this + 291) = v7;
          *((_DWORD *)this + 293) = v6;
          v8 = *((_QWORD *)this + 83);
          if ( v8 )
          {
            v4 = (*(__int64 (__fastcall **)(_QWORD, BOOL))(*(_QWORD *)v8 + 120LL))(*((_QWORD *)this + 83), v7);
            v6 = v16;
          }
          v9 = 0;
          if ( v4 >= 0 )
          {
            while ( v9 < v6 )
            {
              v18 = 0LL;
              v10 = v17;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v10 + 64LL))(
                     v10,
                     v9,
                     &v18);
              if ( v4 >= 0 )
                v4 = CPickerController::_SetItemViewSelectState(v11, a2, v18, 1u);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
              ++v9;
              if ( v4 < 0 )
                break;
              v6 = v16;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
    }
  }
  else
  {
    v4 = 1;
  }
  v15[0] = 0LL;
  v12 = *((_QWORD *)this + 72);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, v15) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, unsigned int *))(*(_QWORD *)v15[0] + 56LL))(
          v15[0],
          *((_QWORD *)this + 99),
          0x10000000LL,
          &v16) )
  {
    v4 = CPickerController::_SetItemViewSelectState(v13, a2, *((struct IShellItem **)this + 72), 0x40000018u);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return (unsigned int)v4;
}

/*
 * XREFs of _lambda_61721fa26076f5061c2e6e130b15e197_::operator() @ 0x1801E2D8C
 * Callers:
 *     ?Run@?$COperationLambda0@V?$CCallAsyncStagedLambda@V_lambda_61721fa26076f5061c2e6e130b15e197_@@@Internal@Windows@@V?$CBasicResult@E$0A@@23@@Internal@Windows@@UEAAJW4AsyncStage@23@JAEAV?$CBasicResult@E$0A@@23@@Z @ 0x1801E6660 (-Run@-$COperationLambda0@V-$CCallAsyncStagedLambda@V_lambda_61721fa26076f5061c2e6e130b15e197_@@@.c)
 * Callees:
 *     ?GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800210B8 (-GetWindowData@AsyncWindowOperation@Internal@Windows@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180022388 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_61721fa26076f5061c2e6e130b15e197_::operator()(
        Windows::Internal::AsyncWindowOperation *this,
        int a2,
        int a3,
        __int64 *a4)
{
  __int64 *v4; // rax
  int v5; // ebx
  char v7; // r12
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  bool v10; // r15
  __int64 v11; // rsi
  void *v12; // rbx
  __int64 v13; // rdi
  char v14; // r14
  PCWSTR StringRawBuffer; // rax
  int v16; // ecx
  _QWORD v18[5]; // [rsp+30h] [rbp-50h] BYREF
  int v19; // [rsp+58h] [rbp-28h]
  __int64 v20; // [rsp+60h] [rbp-20h] BYREF
  char v21; // [rsp+68h] [rbp-18h]
  bool v22; // [rsp+69h] [rbp-17h]
  __int16 v23; // [rsp+6Ah] [rbp-16h]
  int v24; // [rsp+6Ch] [rbp-14h]
  char v25; // [rsp+74h] [rbp-Ch]
  void *v26; // [rsp+C0h] [rbp+40h] BYREF
  int v27; // [rsp+C8h] [rbp+48h]
  __int64 *v28; // [rsp+D8h] [rbp+58h]

  v28 = a4;
  v27 = a2;
  v4 = a4;
  v5 = a3;
  v7 = 1;
  if ( a2 == 1 && a3 >= 0 )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( (int)Windows::Internal::AsyncWindowOperation::GetWindowData(this, v8, &v26) < 0 )
      goto LABEL_5;
    v9 = *((_QWORD *)this + 5);
    v10 = (*(_BYTE *)(v9 + 88) & 2) != 0;
    v11 = *(_QWORD *)(v9 + 104);
    v12 = v26;
    v13 = *(_QWORD *)(v9 + 96);
    v14 = *(_BYTE *)(v9 + 88) & 1;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v9 + 72), 0LL);
    v16 = *((_DWORD *)this + 8);
    v18[0] = StringRawBuffer;
    v18[1] = v12;
    v18[2] = v11;
    v18[3] = 0LL;
    v18[4] = v13;
    v19 = v16;
    v20 = 0LL;
    v21 = v14;
    v22 = v10;
    v23 = 0;
    v24 = 0;
    v25 = 1;
    LODWORD(v12) = CBrokeredLauncher::CLaunchHelper::LaunchUri(
                     (CBrokeredLauncher::CLaunchHelper *)v18,
                     *(struct Windows::Foundation::IUriRuntimeClass **)(*((_QWORD *)this + 5) + 112LL));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v20);
    if ( (int)v12 < 0 )
LABEL_5:
      v7 = 0;
    *((_BYTE *)v28 + 16) = v7;
    v5 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    v4 = v28;
    a2 = v27;
  }
  return Windows::Internal::AsyncWindowOperation::ManageStage((__int64)this, a2, v5, v4);
}

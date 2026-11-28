/*
 * XREFs of ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1802388C0
 * Callers:
 *     ?DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ @ 0x1800761D8 (-DeleteCustomFontFileCache@InputDialUtilityHelpers@@SAJXZ.c)
 *     _lambda_760615a86f7bbdefc07fe0e92a446f56_::operator() @ 0x18031F648 (_lambda_760615a86f7bbdefc07fe0e92a446f56_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800C8740 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     ??$MakeAndInitialize@VFTMEventDelegate@?1???$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@V1?1???$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJ012@Z@$$V@Details@WRL@Microsoft@@YAJPEAPEAVFTMEventDelegate@?1???$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@@Z @ 0x1802387B4 (--$MakeAndInitialize@VFTMEventDelegate@-1---$WaitForCompletion@UIAsyncActionCompletedHandler@Fou.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        DWORD a2,
        __int64 a3)
{
  HWND v5; // rcx
  char v6; // si
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // eax
  int (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v11; // ebx
  unsigned int lpdwindex; // [rsp+20h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  int (__fastcall ***v15)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-18h] BYREF
  HANDLE pHandles[2]; // [rsp+40h] [rbp-10h] BYREF
  DWORD dwindex; // [rsp+70h] [rbp+20h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  __int64 v19; // [rsp+88h] [rbp+38h] BYREF

  v18 = a3;
  v15 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))a1;
  if ( a1 )
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*a1)[1])(a1);
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  LODWORD(v18) = ___MakeAndInitialize_VFTMEventDelegate__1____WaitForCompletion_UIAsyncActionCompletedHandler_Foundation_Windows__UIAsyncAction_23___YAJPEAUIAsyncAction_Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z_V1_1____WaitForCompletion_UIAsyncActionCompletedHandler_Foundation_Windows__UIAsyncAction_23___YAJ012_Z___V_Details_WRL_Microsoft__YAJPEAPEAVFTMEventDelegate__1____WaitForCompletion_UIAsyncActionCompletedHandler_Foundation_Windows__UIAsyncAction_23___YAJPEAUIAsyncAction_Foundation_Windows__W4tagCOWAIT_FLAGS__PEAX_Z__Z(&v14);
  if ( (int)v18 >= 0 )
  {
    LODWORD(v18) = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64))(*a1)[6])(
                     a1,
                     v14);
    if ( (int)v18 >= 0 )
    {
      v5 = *(HWND *)(v14 + 56);
      pHandles[0] = v5;
      pHandles[1] = 0LL;
      v6 = 0;
      if ( a2 == -1 && SHProcessMessagesUntilEventsEx(v5, pHandles, 1u, 0xFFFFFFFF, lpdwindex, 0) == -1 )
      {
        LODWORD(v18) = -2147467259;
      }
      else if ( (int)v18 >= 0 && a2 != -1 )
      {
        dwindex = 0;
        LODWORD(v18) = CoWaitForMultipleHandles(a2, 0xFFFFFFFF, 1u, pHandles, &dwindex);
        if ( (int)v18 >= 0 )
        {
          if ( dwindex )
          {
            LODWORD(v18) = -2147023673;
            v6 = 1;
          }
        }
      }
      v7 = 0LL;
      v19 = 0LL;
      if ( v6 )
      {
        v8 = **a1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        v9 = v8(a1, &GUID_00000036_0000_0000_c000_000000000046, &v19);
        v7 = v19;
        if ( v9 >= 0 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 72LL))(v19);
          v7 = v19;
        }
      }
      if ( (int)v18 < 0 || *(_DWORD *)(v14 + 48) == 1 )
        goto LABEL_22;
      if ( !v7 )
      {
        v10 = (int (__fastcall *)(_QWORD, GUID *, __int64 *))**a1;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        if ( v10(a1, &GUID_00000036_0000_0000_c000_000000000046, &v19) < 0 )
        {
LABEL_22:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
          goto LABEL_23;
        }
        v7 = v19;
      }
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 64LL))(v7, &v18);
      goto LABEL_22;
    }
  }
LABEL_23:
  v11 = v18;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  return v11;
}

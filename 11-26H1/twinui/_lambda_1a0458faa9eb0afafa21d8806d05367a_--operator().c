/*
 * XREFs of _lambda_1a0458faa9eb0afafa21d8806d05367a_::operator() @ 0x180047570
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x180047560 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_1a0458faa9eb0afafa21d8806d05367a_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, _QWORD, GUID *, __int64 *); // rbx
  __int64 result; // rax
  __int64 v5; // r8
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  int v8; // edi
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-30h] BYREF
  int *v16; // [rsp+50h] [rbp-20h]
  __int64 v17; // [rsp+58h] [rbp-18h]

  v14 = 0LL;
  v2 = a1[1];
  v3 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  result = v3(v2, *((unsigned int *)a1 + 4), &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270, &v14);
  if ( (int)result >= 0 )
  {
    v6 = *((_DWORD *)a1 + 7);
    v7 = *((_DWORD *)a1 + 6);
    v8 = *((_DWORD *)a1 + 5);
    v9 = *a1;
    v10 = v14;
    if ( (v8 & 1) != 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&Immersive_Monitor_Added_External_Start,
          v6);
      result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, v9);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v13 = v6;
        v16 = (int *)&v13;
        v17 = 4LL;
        result = McGenEventWrite_EventWriteTransfer(
                   &MICROSOFT_TWINUI_PUBLISHER_Context,
                   &Immersive_Monitor_Added_External_Start,
                   v5,
                   2LL,
                   v15);
      }
    }
    if ( (v8 & 2) != 0 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v13 = v6;
        v16 = (int *)&v13;
        v17 = 4LL;
        McGenEventWrite_EventWriteTransfer(
          &MICROSOFT_TWINUI_PUBLISHER_Context,
          &Immersive_Monitor_HandleDisplayChange_Start,
          v5,
          2LL,
          v15);
      }
      result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 32LL))(v10, v9, v7);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      {
        v13 = v6;
        v16 = (int *)&v13;
        v17 = 4LL;
        result = McGenEventWrite_EventWriteTransfer(
                   &MICROSOFT_TWINUI_PUBLISHER_Context,
                   &Immersive_Monitor_HandleDisplayChange_Stop,
                   v11,
                   2LL,
                   v15);
      }
    }
  }
  v12 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return result;
}

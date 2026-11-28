/*
 * XREFs of ?_CopyThreadProc@CCopyThread@@AEAAJXZ @ 0x1804CF684
 * Callers:
 *     ?s_CopyThreadProc@CCopyThread@@CAKPEAX@Z @ 0x1804CFD70 (-s_CopyThreadProc@CCopyThread@@CAKPEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014C970 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z @ 0x1801D9958 (-Unmarshal@-$CMarshalInterfaceOnce@UIDataObject@@@@QEAAJPEAPEAUIDataObject@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCopyThread::_CopyThreadProc(void **this, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v5; // edi
  unsigned int v6; // eax
  int (__fastcall ***v7)(_QWORD, GUID *, _QWORD *); // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_CopyFGD_CopyThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v11);
  v4 = this + 4;
  v5 = CMarshalInterfaceOnce<IDataObject>::Unmarshal((CMarshaledInterface *)(this + 5), this + 4);
  if ( !v5 )
  {
    v6 = CCopyThread::DoCopy((CCopyThread *)this);
    v7 = (int (__fastcall ***)(_QWORD, GUID *, _QWORD *))*v4;
    v5 = v6;
    v11[0] = 0LL;
    if ( (**v7)(v7, &GUID_3d8b0590_f691_11d2_8ea9_006097df5bd4, v11) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11[0] + 56LL))(
        v11[0],
        v5,
        0LL,
        *((unsigned int *)this + 12));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 16LL))(*v4);
    *v4 = 0LL;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, &ShellTask_CopyFGD_CopyThread_Stop, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v11);
  return v5;
}

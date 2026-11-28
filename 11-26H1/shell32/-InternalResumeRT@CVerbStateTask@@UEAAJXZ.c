/*
 * XREFs of ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x180153150
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x18006017C (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?Unmarshal@?$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800CD1E4 (-Unmarshal@-$CMarshalInterfaceOnce@UIShellItemArray@@@@QEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1801533F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801534A8 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CVerbStateTask::InternalResumeRT(CVerbStateTask *this)
{
  int RegDataDrivenCommand; // ebx
  __int64 v3; // rdx
  void *v4; // rcx
  IUnknown *v5; // rcx
  __int64 v6; // rsi
  IStream *v7; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-28h] BYREF
  void *v12; // [rsp+48h] [rbp-20h] BYREF
  LPVOID v13; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]

  punk = 0LL;
  RegDataDrivenCommand = -2147467263;
  v3 = *((_QWORD *)this + 11);
  if ( !v3
    || (RegDataDrivenCommand = GetRegDataDrivenCommand(
                                 0LL,
                                 v3,
                                 *((_QWORD *)this + 12),
                                 &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                 &punk),
        RegDataDrivenCommand < 0) )
  {
    if ( *((_QWORD *)this + 14) )
    {
      punk = 0LL;
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CVerbStateTask *)((char *)this + 112),
                               &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                               (void **)&punk,
                               1);
    }
  }
  if ( RegDataDrivenCommand >= 0 )
  {
    v4 = 0LL;
    v12 = 0LL;
    if ( *((_QWORD *)this + 15) )
    {
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CVerbStateTask *)((char *)this + 120),
                               &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                               &v12,
                               1);
      if ( RegDataDrivenCommand >= 0 )
      {
        v13 = 0LL;
        if ( *((_QWORD *)this + 16) )
          RegDataDrivenCommand = CMarshalInterfaceOnce<IShellItemArray>::Unmarshal((__int64 *)this + 16, &v13);
        v5 = 0LL;
        ppv = 0LL;
        if ( RegDataDrivenCommand >= 0 )
        {
          v6 = *((_QWORD *)this + 13);
          if ( !v6 )
            goto LABEL_20;
          *((_QWORD *)this + 13) = 0LL;
          ppv = 0LL;
          if ( *(_DWORD *)(v6 + 24) == 2 )
          {
            if ( *(_QWORD *)(v6 + 32) )
            {
              RegDataDrivenCommand = Microsoft::WRL::AgileRef::InternalResolve(
                                       (Microsoft::WRL::AgileRef *)(v6 + 32),
                                       &GUID_00000000_0000_0000_c000_000000000046,
                                       &ppv);
            }
            else
            {
              ppv = 0LL;
              RegDataDrivenCommand = -2147024809;
            }
          }
          else
          {
            v7 = *(IStream **)(v6 + 16);
            *(_QWORD *)(v6 + 16) = 0LL;
            RegDataDrivenCommand = CoGetInterfaceAndReleaseStream(v7, &GUID_00000000_0000_0000_c000_000000000046, &ppv);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
          v5 = (IUnknown *)ppv;
          if ( RegDataDrivenCommand >= 0 )
          {
LABEL_20:
            IUnknown_SetSite(punk, v5);
            v11 = 1;
            ((void (__fastcall *)(IUnknown *, LPVOID, __int64, unsigned int *))punk->lpVtbl[2].AddRef)(
              punk,
              v13,
              1LL,
              &v11);
            if ( (int)CRunnableTask::ShouldContinue(this) >= 0 )
              RegDataDrivenCommand = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(
                                       v12,
                                       *((unsigned int *)this + 20),
                                       v11);
            IUnknown_SetSite(punk, 0LL);
            v5 = (IUnknown *)ppv;
          }
        }
        if ( v5 )
          ((void (__fastcall *)(IUnknown *))v5->lpVtbl->Release)(v5);
        if ( v13 )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v4 = v12;
    }
    else
    {
      RegDataDrivenCommand = -2147467259;
    }
    if ( v4 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x12B1,
      (int)"shell\\shell32\\uitasks.cpp",
      (const char *)(unsigned int)RegDataDrivenCommand);
  }
  if ( punk )
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  return (unsigned int)RegDataDrivenCommand;
}

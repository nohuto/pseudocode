/*
 * XREFs of ?s_CreateAndMarshalOnNewSTASyncProc@CConflictDialogData@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConflictDialogData@@IEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$CComPtr@VCConflictDialogData@@@ATL@@QEAAXPEAVCConflictDialogData@@@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ResultFromKnownLastError
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConflictDialogData::s_CreateAndMarshalOnNewSTASyncProc(LPVOID lpThreadParameter)
{
  struct IUnknown *v2; // rax
  CConflictDialogData *v3; // rdi
  HANDLE EventW; // rax
  int Error; // ebx
  struct IUnknown *v7; // [rsp+20h] [rbp-38h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x50u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids);
  }
  v2 = (struct IUnknown *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 && (v3 = CConflictDialogData::CConflictDialogData((CConflictDialogData *)v2)) != 0LL )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    *((_QWORD *)v3 + 15) = EventW;
    if ( !EventW )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_12;
      }
    }
    v7 = 0LL;
    Error = (**(__int64 (__fastcall ***)(CConflictDialogData *, GUID *, struct IUnknown **))v3)(
              v3,
              &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
              &v7);
    if ( Error >= 0 )
    {
      Error = CMarshaledInterface::Marshal(
                *(__int64 **)lpThreadParameter,
                &GUID_caaaca0f_9b02_4565_b3c5_9b20fc4da566,
                v7,
                1);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    if ( Error >= 0 )
    {
      ATL::CComPtr<CConflictDialogData>::Attach((__int64 *)lpThreadParameter + 2, (__int64)v3);
    }
    else
    {
LABEL_12:
      (*(void (__fastcall **)(CConflictDialogData *))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  else
  {
    Error = -2147024882;
  }
  **((_DWORD **)lpThreadParameter + 1) = Error;
  *((_QWORD *)lpThreadParameter + 1) = 0LL;
  *(_QWORD *)lpThreadParameter = 0LL;
  if ( Error < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      Error);
  }
  return 0LL;
}

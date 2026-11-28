/*
 * XREFs of ?_DeleteFile@CFSTransfer@@AEAAJ_KKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180416534
 * Callers:
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x180413FA0 (-RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?UpdateTransferState@CFSTransfer@@UEAAJK@Z @ 0x180414E60 (-UpdateTransferState@CFSTransfer@@UEAAJK@Z.c)
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180418210 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_InitRecycleBin@CFSTransfer@@AEAAJXZ @ 0x180418574 (-_InitRecycleBin@CFSTransfer@@AEAAJXZ.c)
 */

__int64 __fastcall CFSTransfer::_DeleteFile(
        CFSTransfer *this,
        __int64 a2,
        unsigned int a3,
        struct IShellItem *a4,
        const unsigned __int16 *a5,
        struct IShellItem **a6)
{
  int inited; // ebx
  unsigned int v10; // r9d
  unsigned int v11; // ebp
  int v12; // eax
  __int64 v15; // [rsp+38h] [rbp-50h] BYREF

  v15 = 0LL;
  *a6 = 0LL;
  inited = CFSTransfer::_InitRecycleBin(this);
  if ( inited < 0 )
    goto LABEL_17;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_WillRecycleToBin_Start);
  inited = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 103)
                                                                                          + 160LL))(
             *((_QWORD *)this + 103),
             a5,
             &GUID_f964ad97_96f4_48ab_b444_e8588bc7c7b3,
             &v15);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v15 + 128LL))(v15, a5);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_WillRecycleToBin_Stop);
  if ( inited < 0 )
    goto LABEL_17;
  CFSTransfer::UpdateTransferState((CFSTransfer *)((char *)this + 16), 1u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_RecycleItem_Start);
  if ( *((_BYTE *)this + 232) )
    v11 = -1;
  else
    v11 = *((_DWORD *)this + 54);
  inited = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, __int64, struct IShellItem **))(*(_QWORD *)v15 + 88LL))(
             v15,
             a5,
             v11,
             a2,
             a6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_CopyEngine_RecycleItem_Stop);
  if ( inited < 0 )
  {
LABEL_17:
    v12 = CFSTransfer::_HandleRecycleErrors(this, inited, a3, v10, a4);
    if ( v12 != 2555907 )
      inited = v12;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
  return (unsigned int)inited;
}

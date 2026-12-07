/*
 * XREFs of ?_EraseThread@CCDBurn@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_CloseBurnerView@CCDBurn@@AEAAXXZ
 *     ?_CreateDiscMaster@CCDBurn@@CAJPEAPEAUIDiscMaster2@@@Z
 *     ?_EraseDisc@CCDBurn@@AEAAJPEAUIDiscRecorder2@@@Z
 *     ?_GetDiscRecorderForDrive@CCDBurn@@CAJPEAUIDiscMaster2@@PEBGPEAPEAUIDiscRecorder2@@@Z
 *     ?Release@CCDBurn@@UEAAKXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCDBurn::_EraseThread(CCDBurn *this, __int64 a2, __int64 a3)
{
  signed int DiscRecorderForDrive; // edi
  __int64 v5; // r8
  HWND Parent; // rax
  HWND v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTask_CDBurn_EraseThread_Start, a3, 1u, &v12);
  }
  ppv = 0LL;
  DiscRecorderForDrive = CCDBurn::_CreateDiscMaster(&ppv);
  if ( DiscRecorderForDrive >= 0 )
  {
    v12.Ptr = 0LL;
    DiscRecorderForDrive = CCDBurn::_GetDiscRecorderForDrive(
                             (struct IDiscMaster2 *)ppv,
                             (const unsigned __int16 *)this + 66,
                             (struct IDiscRecorder2 **)&v12);
    if ( DiscRecorderForDrive >= 0 )
    {
      CCDBurn::_CloseBurnerView(this);
      DiscRecorderForDrive = CCDBurn::_EraseDisc(this, (struct IDiscRecorder2 *)v12.Ptr, v5);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v12);
  }
  if ( !*((_DWORD *)this + 178) )
  {
    PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 86), L"HR", DiscRecorderForDrive);
    Parent = GetParent(*((HWND *)this + 87));
    PostMessageW(Parent, 0x470u, 0LL, 2LL);
    v7 = GetParent(*((HWND *)this + 87));
    PostMessageW(v7, 0x471u, 1uLL, 0LL);
  }
  CCDBurn::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v8, &ShellTask_CDBurn_EraseThread_Stop, v9, 1u, &v12);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  return 0LL;
}

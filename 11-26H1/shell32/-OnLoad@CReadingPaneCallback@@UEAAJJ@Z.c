/*
 * XREFs of ?OnLoad@CReadingPaneCallback@@UEAAJJ@Z @ 0x18039F6D0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CReadingPaneCallback::OnLoad(CReadingPaneCallback *this, int a2, __int64 a3)
{
  IUnknown *v5; // rcx
  HRESULT v6; // ebx
  void *ppvOut; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v9[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Shell32_ReadingPaneModule_Load_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v9);
  v5 = (IUnknown *)*((_QWORD *)this + 2);
  ppvOut = 0LL;
  v6 = IUnknown_QueryService(
         v5,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v6 >= 0 )
  {
    if ( a2 < 0 )
    {
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRendering", 0);
      PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", 0);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}

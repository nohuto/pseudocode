/*
 * XREFs of ?_GetStdMarshaler@CWrlLightweightHandlerBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800761CC
 * Callers:
 *     ?GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z @ 0x180076320 (-GetUnmarshalClass@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAU2@@Z.c)
 *     ?MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z @ 0x1800763E0 (-MarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z.c)
 *     ?GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1800765D0 (-GetMarshalSizeMax@CWrlLightweightHandlerBase@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z.c)
 *     ?DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z @ 0x1805445B0 (-DisconnectObject@CWrlLightweightHandlerBase@@UEAAJK@Z.c)
 *     ?ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z @ 0x180544630 (-ReleaseMarshalData@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@@Z.c)
 *     ?UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1805446B0 (-UnmarshalInterface@CWrlLightweightHandlerBase@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWrlLightweightHandlerBase::_GetStdMarshaler(RTL_SRWLOCK *this, IUnknown *a2, void **a3)
{
  RTL_SRWLOCK *v3; // rbp
  RTL_SRWLOCK *v6; // r14
  int v7; // ebx
  HRESULT StdMarshal; // edi
  __int64 (__fastcall **Ptr)(CWrlLightweightHandlerBase *, GUID *, LPUNKNOWN *); // rax
  volatile int *v11; // rdx
  PVOID v12; // rdi
  IUnknown *v13; // rdi
  DWORD v14; // eax
  LPUNKNOWN pUnkOuter; // [rsp+48h] [rbp+10h] BYREF

  pUnkOuter = a2;
  *a3 = 0LL;
  v3 = this + 2;
  AcquireSRWLockShared(this + 2);
  v6 = this + 3;
  v7 = -(this[3].Ptr == 0LL);
  ReleaseSRWLockShared(v3);
  if ( v7 >= 0 )
    return (unsigned int)(**(unsigned __int64 (__fastcall ***)(PVOID, GUID *, void **))v6->Ptr)(
                           v6->Ptr,
                           &GUID_00000003_0000_0000_c000_000000000046,
                           a3);
  AcquireSRWLockExclusive(v3);
  if ( v6->Ptr )
  {
    StdMarshal = 0;
  }
  else
  {
    Ptr = (__int64 (__fastcall **)(CWrlLightweightHandlerBase *, GUID *, LPUNKNOWN *))this->Ptr;
    pUnkOuter = 0LL;
    StdMarshal = (*Ptr)((CWrlLightweightHandlerBase *)this, &GUID_00000000_0000_0000_c000_000000000046, &pUnkOuter);
    if ( StdMarshal >= 0 )
    {
      v12 = v6->Ptr;
      if ( v6->Ptr )
      {
        v6->Ptr = 0LL;
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v13 = pUnkOuter;
      v14 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 9))(this);
      StdMarshal = CoGetStdMarshalEx(v13, v14, (LPUNKNOWN *)&this[3]);
      if ( StdMarshal >= 0 )
        (*((void (__fastcall **)(RTL_SRWLOCK *))this->Ptr + 12))(this);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)&pUnkOuter, v11);
  }
  ReleaseSRWLockExclusive(v3);
  if ( StdMarshal >= 0 )
    return (unsigned int)(**(unsigned __int64 (__fastcall ***)(PVOID, GUID *, void **))v6->Ptr)(
                           v6->Ptr,
                           &GUID_00000003_0000_0000_c000_000000000046,
                           a3);
  return (unsigned int)StdMarshal;
}

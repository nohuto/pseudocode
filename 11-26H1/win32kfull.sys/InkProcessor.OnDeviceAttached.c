/*
 * XREFs of ?OnDeviceAttached@InkProcessor@@QEAAJPEAURawInputManagerDeviceObject@@@Z
 * Callers:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@55@Z
 *     ??0InkDevice@@QEAA@XZ
 *     ??_EInkDevice@@UEAAPEAXI@Z
 *     ?AddInkFeedbackProvider@InkFeedbackServer@@QEAAJPEAVInkFeedbackProviderBase@@@Z
 *     ?Initialize@InkDevice@@UEAAJPEAURawInputManagerDeviceObject@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall InkProcessor::OnDeviceAttached(InkProcessor *this, struct RawInputManagerDeviceObject *a2)
{
  int v4; // ebx
  InkDevice *v5; // rax
  int v6; // edx
  __int64 v7; // r8
  InkDevice *v8; // rax
  InkDevice *v9; // rdi
  __int64 v10; // r8
  __int64 v11; // r9
  InkProcessor **v12; // rdx
  InkProcessor *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  InkDevice *v18; // [rsp+50h] [rbp-38h] BYREF
  const char *v19; // [rsp+58h] [rbp-30h] BYREF
  int v20; // [rsp+90h] [rbp+8h] BYREF
  struct RawInputManagerDeviceObject *v21; // [rsp+A0h] [rbp+18h] BYREF
  _QWORD *v22; // [rsp+A8h] [rbp+20h] BYREF

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  if ( *((_BYTE *)this + 8) )
  {
    v5 = (InkDevice *)Win32AllocPoolZInit(168LL, 1349217865LL);
    if ( v5 && (v8 = InkDevice::InkDevice(v5, v6, v7), (v9 = v8) != 0LL) )
    {
      v4 = InkDevice::Initialize(v8, a2);
      if ( v4 < 0 )
      {
        InkDevice::`vector deleting destructor'(v9, 1);
      }
      else
      {
        v12 = (InkProcessor **)*((_QWORD *)this + 3);
        v13 = (InkDevice *)((char *)v9 + 88);
        if ( *v12 != (InkProcessor *)((char *)this + 16) )
        {
          __fastfail(3u);
        }
        *((_QWORD *)v9 + 12) = v12;
        *(_QWORD *)v13 = (char *)this + 16;
        *v12 = v13;
        *((_QWORD *)this + 3) = v13;
        InkFeedbackServer::AddInkFeedbackProvider(
          (InkProcessor *)((char *)this + 96),
          (InkDevice *)((char *)v9 + 32),
          v10,
          v11);
        if ( (unsigned int)dword_1403B0BA0 > 4 )
        {
          v21 = a2;
          v19 = "Ink device attached";
          v22 = (_QWORD *)((char *)v9 + 32);
          v18 = v9;
          v20 = v4;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
            v14,
            byte_14037EC00,
            v15,
            v16,
            (__int64)&v20,
            &v19,
            (__int64)&v18,
            (__int64)&v22,
            (__int64)&v21);
        }
      }
    }
    else
    {
      v4 = -1073741801;
    }
  }
  else
  {
    v4 = -1073741823;
  }
  W32ReleasePushLockExclusiveEx(this, 0);
  return (unsigned int)v4;
}

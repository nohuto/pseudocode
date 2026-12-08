/*
 * XREFs of ?DoAsyncCopy@CCopyThread@@QEAAJXZ
 * Callers:
 *     TransferFileContents
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

__int64 __fastcall CCopyThread::DoAsyncCopy(CCopyThread *this)
{
  int v2; // ebx
  volatile int *v3; // rdx

  v2 = CMarshaledInterface::Marshal(
         (__int64 *)this + 5,
         &GUID_0000010e_0000_0000_c000_000000000046,
         *((struct IUnknown **)this + 4),
         1);
  if ( v2 >= 0 )
  {
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 4);
    Microsoft::WRL::Details::SafeUnknownIncrementReference((CCopyThread *)((char *)this + 12), v3);
    if ( SHCreateThread((LPTHREAD_START_ROUTINE)CCopyThread::s_CopyThreadProc, this, 0xAu, 0LL)
      || GetLastError() == 87 && SHCreateThread((LPTHREAD_START_ROUTINE)CCopyThread::s_CopyThreadProc, this, 8u, 0LL) )
    {
      return 0;
    }
    else
    {
      v2 = -2147024882;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release((volatile signed __int32 *)this);
    }
  }
  return (unsigned int)v2;
}

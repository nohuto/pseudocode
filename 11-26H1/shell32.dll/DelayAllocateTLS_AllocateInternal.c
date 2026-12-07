/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 * Callers:
 *     ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellItem2@@_NPEAPEAUIImageListImageDecorator@@@Z
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InitializeDirectUI@@YAJXZ
 *     SHELL32_GetThumbnailAdornerFromFactory2
 *     SHGetThreadUndoManager
 * Callees:
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z
 *     __security_check_cookie
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2)
{
  DWORD v3; // ecx
  const unsigned __int16 *v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  v3 = TlsAlloc();
  if ( v3 != -1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, -1) == -1 )
    {
      DelayAllocateTLSTelemetry::Allocated<unsigned short const * &>((__int64 *)&v4);
    }
    else
    {
      TlsFree(v3);
    }
  }
}

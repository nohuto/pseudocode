/*
 * XREFs of ?HasConsumerGPUWorkFinished@DXGDXGIKEYEDMUTEX@@QEAAHPEAVDXGCONTEXT@@@Z
 * Callers:
 *     ?ProcessUpdateHighLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@@Z
 * Callees:
 *     ?IsFenceObjectSignaled@@YAJIPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAH@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDXGIKEYEDMUTEX::HasConsumerGPUWorkFinished(DXGDXGIKEYEDMUTEX *this, struct DXGCONTEXT *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // ecx
  int v6; // [rsp+68h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = *((_QWORD *)a2 + 2);
    v4 = *((_DWORD *)this + 24);
    v6 = 0;
    IsFenceObjectSignaled(v4, *(struct DXGPROCESS **)(v3 + 40), a2, &v6);
    return (unsigned int)v6;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 708;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"Should be called with a non-NULL DXGCONTEXT",
      708LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
}

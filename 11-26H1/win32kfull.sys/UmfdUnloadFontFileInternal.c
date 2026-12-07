/*
 * XREFs of UmfdUnloadFontFileInternal
 * Callers:
 *     UmfdLoadFontFile
 *     UmfdUnloadFontFile
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 *     ?Remove@?$CSortedVector@_K_K@NSInstrumentation@@QEAA_NAEB_K@Z
 *     ?UmfdClientSendAndWaitForCompletion@@YAJW4FontDriverType@@PEAVFontDriverDdiRequest@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall UmfdUnloadFontFileInternal(unsigned __int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // ecx
  unsigned __int64 v11; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v12[6]; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-20h]

  v11 = a1;
  SessionState = W32GetSessionState(a1, a2);
  v6 = *(_QWORD *)(SessionState + 96) + 24232LL;
  if ( *(_QWORD *)(SessionState + 96) != -24232LL )
  {
    GreAcquirePushLockExclusive(v6);
  }
  v7 = W32GetSessionState(v5, v4);
  NSInstrumentation::CSortedVector<unsigned __int64,unsigned __int64>::Remove(
    *(NSInstrumentation::CPlatformReaderWriterLock **)(*(_QWORD *)(v7 + 96) + 24160LL),
    &v11);
  if ( v6 )
  {
    GreReleasePushLockExclusive(v6);
  }
  FontDriverDdiRequest::FontDriverDdiRequest((__int64)v12, 5);
  v12[5] = a1;
  v12[0] = &UnloadFontFileRequest::`vftable';
  v13 = 0;
  v8 = UmfdClientSendAndWaitForCompletion(*(unsigned int *)(a1 + 20), (__int64)v12);
  v9 = v13;
  if ( v8 < 0 )
  {
    return 0;
  }
  return v9;
}

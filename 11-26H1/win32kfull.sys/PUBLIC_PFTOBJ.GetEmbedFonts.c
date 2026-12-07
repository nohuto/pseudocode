/*
 * XREFs of ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 * Callers:
 *     NtGdiGetEmbedFonts
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?bIsPrivatePFT@PFTOBJ@@QEBAHXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     PFTOBJ::EnumeratePFFs__PUBLIC_PFTOBJ::GetEmbedFonts_::_2_::_lambda_1___
 */

__int64 __fastcall PUBLIC_PFTOBJ::GetEmbedFonts(PUBLIC_PFTOBJ *this, __int64 a2)
{
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 SessionState; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h] BYREF
  __int64 v10; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v11[5]; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+18h] BYREF
  unsigned int CurrentThreadId; // [rsp+80h] [rbp+20h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+28h] BYREF

  v12 = 0;
  v8 = 0LL;
  v9 = 0LL;
  result = PFTOBJ::bIsPrivatePFT(this, a2);
  if ( (_DWORD)result )
  {
    v14 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
    CurrentThreadId = (unsigned int)PsGetCurrentThreadId();
    SessionState = W32GetSessionState(v4);
    SEMOBJ<17>::SEMOBJ<17>(&v10, *(_QWORD *)(SessionState + 96) + 4864LL);
    v11[0] = &v8;
    v11[1] = &v9;
    v11[2] = &CurrentThreadId;
    v11[3] = &v12;
    v11[4] = &v14;
    PFTOBJ::EnumeratePFFs__PUBLIC_PFTOBJ::GetEmbedFonts_::_2_::_lambda_1___((__int64 *)this, (__int64)v11);
    v6 = v12;
    SEMOBJ<17>::vUnlock(&v10, v7);
    return v6;
  }
  return result;
}

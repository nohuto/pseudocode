/*
 * XREFs of ?ConnectOverlay@GamingOverlayExperienceManager@@UEAAJPEAUHSTRING__@@PEA_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GamingOverlayExperienceManager::ConnectOverlay(
        GamingOverlayExperienceManager *this,
        HSTRING a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  __int64 v6; // rsi
  void (__fastcall *v7)(__int64, _QWORD *, _QWORD *); // r14
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  _QWORD v12[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = *((_QWORD *)this + 202);
  v7 = *(void (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)(v6 + 208) + 8LL);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( StringRawBuffer[v9] );
  try
  {
    v12[0] = StringRawBuffer;
    v12[1] = v9;
    v7(v6 + 208, v13, v12);
    *a3 = v13[0];
    *a4 = v13[1];
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x110A,
                           (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
                           v10);
  }
  return result;
}

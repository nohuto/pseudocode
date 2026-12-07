/*
 * XREFs of NtGdiCreateOPMProtectedOutput
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateProtectedOutput@COPM@@QEAAJW4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@AEAU_LUID@@KPEAPEAXPEAH@Z
 *     __security_check_cookie
 *     AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtGdiCreateOPMProtectedOutput(volatile void *Source, volatile void *Destination, __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // esi
  unsigned int v7; // ebx
  enum _DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS v8; // edi
  __int64 v9; // rcx
  __int64 SessionState; // rax
  int v11; // eax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 Sourcea; // [rsp+38h] [rbp-40h] BYREF
  __int128 Destinationa; // [rsp+40h] [rbp-38h] BYREF

  result = AcquireCriticalSectionCheckStateAndUpdateGraphicsDeviceList((__int64)Source, (__int64)Destination, a3);
  v6 = 0;
  if ( (int)result >= 0 )
  {
    Sourcea = -1LL;
    Destinationa = 0LL;
    RtlCopyFromUser(&Destinationa, Source, 0x10uLL);
    v16 = 0;
    v7 = DWORD2(Destinationa);
    v8 = HIDWORD(Destinationa);
    SessionState = W32GetSessionState(v9);
    v11 = COPM::CreateProtectedOutput(
            *(void ***)(*(_QWORD *)(SessionState + 88) + 3728LL),
            v8,
            (struct _LUID *)&Destinationa,
            v7,
            (void **)&Sourcea,
            &v16);
    v12 = 0;
    if ( v11 < 0 )
    {
      v12 = v11;
    }
    if ( v16 && v12 >= 0 )
    {
      v12 = -1073741198;
    }
    RtlCopyToUser(Destination, &Sourcea, 8uLL);
    UserSessionSwitchLeaveCritWithNonPaged(v14, v13, v15);
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    return v6;
  }
  return result;
}

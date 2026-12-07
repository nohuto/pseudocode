/*
 * XREFs of ?BuildSdrWhiteLevelWnfSecurityDescriptor@DxgMonitor@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@XZ
 * Callers:
 *     ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     __security_check_cookie
 *     memset
 */

_QWORD *__fastcall DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor(_QWORD *a1)
{
  ULONG v2; // r14d
  ULONG v3; // r14d
  _ACL *v4; // rax
  _ACL *v5; // rsi
  PVOID v6; // rax
  PVOID v7; // rbx
  _ACL *v9; // [rsp+20h] [rbp-A9h] BYREF
  ULONG BufferLength; // [rsp+28h] [rbp-A1h] BYREF
  void *v11; // [rsp+30h] [rbp-99h] BYREF
  _DWORD v12[20]; // [rsp+40h] [rbp-89h] BYREF
  _DWORD Sid[20]; // [rsp+90h] [rbp-39h] BYREF

  memset(Sid, 0, 0x44uLL);
  *(_DWORD *)((char *)Sid + 2) = *(_DWORD *)&`DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::WorldAuthority.Revision;
  HIWORD(Sid[1]) = *(_WORD *)&`DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::WorldAuthority.IdentifierAuthority.Value[2];
  LOWORD(Sid[0]) = 257;
  Sid[2] = 0;
  memset(v12, 0, 0x44uLL);
  *(_DWORD *)((char *)v12 + 2) = *(_DWORD *)&`DxgMonitor::BuildSdrWhiteLevelWnfSecurityDescriptor'::`2'::NtAuthority.Revision;
  HIWORD(v12[1]) = 1280;
  LOWORD(v12[0]) = 257;
  v12[2] = 18;
  v2 = RtlLengthSid(Sid);
  v3 = RtlLengthSid(v12) + v2;
  v4 = (_ACL *)operator new[](v3 + 64, 0x4D677844u, POOL_FLAG_PAGED);
  v9 = v4;
  v5 = v4;
  if ( v4
    && RtlCreateSecurityDescriptor(v4, 1u) >= 0
    && RtlCreateAcl(v5 + 5, v3 + 24, 2u) >= 0
    && RtlAddAccessAllowedAce(v5 + 5, 2u, 0xC0000000, v12) >= 0
    && RtlAddAccessAllowedAce(v5 + 5, 2u, 0x80000000, Sid) >= 0
    && RtlSetDaclSecurityDescriptor(v5, 1u, v5 + 5, 0) >= 0
    && (BufferLength = 0, RtlAbsoluteToSelfRelativeSD(v5, 0LL, &BufferLength) == STATUS_BUFFER_TOO_SMALL) )
  {
    v6 = operator new[](BufferLength, 0x4D677844u, POOL_FLAG_PAGED);
    v11 = v6;
    v7 = v6;
    if ( v6 && RtlAbsoluteToSelfRelativeSD(v5, v6, &BufferLength) >= 0 )
    {
      v11 = 0LL;
      *a1 = v7;
    }
    else
    {
      *a1 = 0LL;
    }
    wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v11);
  }
  else
  {
    *a1 = 0LL;
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v9);
  return a1;
}

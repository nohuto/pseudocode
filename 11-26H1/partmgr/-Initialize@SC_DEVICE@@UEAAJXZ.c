/*
 * XREFs of ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x140004890
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140011D20 (_guard_dispatch_icall.c)
 */

__int64 __fastcall SC_DEVICE::Initialize(SC_DEVICE *this)
{
  __int64 v1; // rax
  int v3; // ebx
  PVOID v4; // rcx
  PVOID P; // [rsp+20h] [rbp-38h] BYREF
  DEVPROPGUID fmtid; // [rsp+28h] [rbp-30h] BYREF
  DEVPROPID pid; // [rsp+38h] [rbp-20h]

  pid = DEVPKEY_Device_ClassGuid.pid;
  v1 = *(_QWORD *)this;
  P = 0LL;
  fmtid = DEVPKEY_Device_ClassGuid.fmtid;
  v3 = (*(__int64 (__fastcall **)(SC_DEVICE *, DEVPROPGUID *, PVOID *))(v1 + 24))(this, &fmtid, &P);
  if ( v3 < 0 )
  {
    return 0;
  }
  else
  {
    v4 = P;
    *(_OWORD *)((char *)this + 8) = *(_OWORD *)P;
    ExFreePoolWithTag(v4, 0);
  }
  return (unsigned int)v3;
}

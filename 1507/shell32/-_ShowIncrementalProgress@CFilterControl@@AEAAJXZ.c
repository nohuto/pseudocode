/*
 * XREFs of ?_ShowIncrementalProgress@CFilterControl@@AEAAJXZ @ 0x1802B5D00
 * Callers:
 *     ?_InsertFilters@CFilterControl@@AEAAJH@Z @ 0x1802B56D0 (-_InsertFilters@CFilterControl@@AEAAJH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CFilterControl::_ShowIncrementalProgress(CFilterControl *this)
{
  __int64 v1; // rdi
  unsigned int v3; // ebp
  __int64 v4; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-2A8h] BYREF
  int v7[5]; // [rsp+24h] [rbp-2A4h] BYREF
  WCHAR *v8; // [rsp+38h] [rbp-290h]
  __int64 v9; // [rsp+48h] [rbp-280h]
  _DWORD v10[4]; // [rsp+80h] [rbp-248h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-238h] BYREF

  v1 = *((_QWORD *)this + 8);
  v3 = -2147418113;
  if ( v1 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 112LL))(v1, 1LL);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _DWORD *))(**((_QWORD **)this + 8) + 72LL))(
      *((_QWORD *)this + 8),
      1LL,
      0LL,
      v10);
    LoadStringW(g_hinst, 0x8553u, Buffer, 260);
    memset_0(v7, 0, 0x54uLL);
    v4 = *((_QWORD *)this + 8);
    v8 = Buffer;
    v9 = v10[0];
    SecuritySet = 5;
    v7[0] = 0x7FFFFFFF;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, BOOL *))(*(_QWORD *)v4 + 32LL))(
           v4,
           1LL,
           1LL,
           &SecuritySet);
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(
      *((_QWORD *)this + 8),
      1LL,
      1LL);
  }
  return v3;
}

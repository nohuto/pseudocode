/*
 * XREFs of ?SendRequest@PROXYPORT@@QEAAJPEAXK0K@Z
 * Callers:
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall PROXYPORT::SendRequest(__int64 **this, void *a2, int a3, void *a4, unsigned int a5)
{
  int v9; // eax
  unsigned int v10; // edx
  int v11; // eax
  __int64 *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v15[5]; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+68h] [rbp-98h]
  void *v17; // [rsp+70h] [rbp-90h]
  unsigned int v18; // [rsp+78h] [rbp-88h]
  void *v19; // [rsp+80h] [rbp-80h]
  _WORD v20[2]; // [rsp+90h] [rbp-70h] BYREF
  __int16 v21; // [rsp+94h] [rbp-6Ch]
  __int64 v22; // [rsp+98h] [rbp-68h]
  int v23; // [rsp+C8h] [rbp-38h]
  void *v24; // [rsp+D0h] [rbp-30h]

  memset_0(v15, 0, 0x48uLL);
  memset_0(v20, 0, 0x2B0uLL);
  v15[0] = 0x800000480020LL;
  v16 = a3;
  v17 = a2;
  v19 = a4;
  v14 = 688LL;
  v18 = a4 != 0LL ? a5 : 0;
  v9 = LpcSendWaitReceivePort(**this, 33685504LL, (__int64)v15, (__int64)v20, (__int64)&v14, 0LL);
  v10 = v9;
  if ( v9 == -1073741769 )
  {
    *((_DWORD *)*this + 19) = 0;
    goto LABEL_10;
  }
  if ( v9 < 0 )
  {
LABEL_10:
    (*this)[4] = 0LL;
    return v10;
  }
  if ( (unsigned __int8)v21 == 2 )
  {
    v11 = 0;
    if ( a4 == v24 && v20[0] == 32 )
    {
      LOBYTE(v11) = a5 == v23;
    }
    v12 = *this;
    if ( v11 )
    {
      v12[4] = v22;
      return v10;
    }
    v12[4] = 0LL;
  }
  return 3221225473LL;
}

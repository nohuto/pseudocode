/*
 * XREFs of _CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue
 * Callers:
 *     _CmSetDeviceMappedProperty
 * Callees:
 *     _CmOpenDeviceRegKey
 *     _PnpCtxRegDeleteValue
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceMappedPropertyFromInstanceKeyRegValue(
        __int64 a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4)
{
  int v4; // r11d
  HANDLE v6; // rdx
  unsigned int v8; // r10d
  _QWORD *v9; // r14
  const WCHAR **v10; // rdi
  const WCHAR *v11; // r8
  int v12; // ebx
  int v13; // eax
  HANDLE Handle[7]; // [rsp+40h] [rbp-38h] BYREF

  v4 = *(_DWORD *)(a4 + 16);
  v6 = 0LL;
  Handle[0] = 0LL;
  v8 = 0;
  v9 = (_QWORD *)a1;
  do
  {
    v10 = (const WCHAR **)(&off_140BE58C0 + 4 * v8);
    v11 = *v10;
    if ( v4 == *((_DWORD *)*v10 + 4) )
    {
      a1 = *(_QWORD *)a4 - *(_QWORD *)v11;
      if ( *(_QWORD *)a4 == *(_QWORD *)v11 )
      {
        a1 = *(_QWORD *)(a4 + 8) - *((_QWORD *)v11 + 1);
      }
      if ( !a1 )
      {
        break;
      }
    }
    v10 = 0LL;
    ++v8;
  }
  while ( v8 < 2 );
  if ( !v10 )
  {
    return (unsigned int)-1073741264;
  }
  v12 = 0;
  if ( a3 )
  {
    goto LABEL_12;
  }
  v12 = CmOpenDeviceRegKey(v9, a2, 16, 0, 2, 0, (__int64)Handle, 0LL);
  if ( v12 >= 0 )
  {
    v6 = Handle[0];
LABEL_12:
    if ( a3 )
    {
      v6 = a3;
    }
    v13 = PnpCtxRegDeleteValue(a1, v6, v10[2]);
    if ( v13 != -1073741772 && v13 != -1073741444 && v13 < 0 )
    {
      v12 = v13;
    }
  }
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return (unsigned int)v12;
}

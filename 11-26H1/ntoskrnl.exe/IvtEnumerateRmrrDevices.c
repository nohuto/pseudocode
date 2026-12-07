/*
 * XREFs of IvtEnumerateRmrrDevices
 * Callers:
 *     <none>
 * Callees:
 *     HalpIvtCreateReservedDevice
 */

__int64 __fastcall IvtEnumerateRmrrDevices(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  _QWORD *v8; // rsi
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  unsigned __int64 ReservedDevice; // rax

  v3 = *(_QWORD *)(a1 + 344);
  if ( *a2 >= *(_DWORD *)v3 )
  {
    v8 = (_QWORD *)(v3 + 8);
    v9 = 0LL;
    v10 = *(_QWORD **)(v3 + 8);
    while ( v10 != v8 )
    {
      ReservedDevice = HalpIvtCreateReservedDevice(a1, (__int64)v10);
      *(_QWORD *)(a3 + 8 * v9) = ReservedDevice;
      if ( !ReservedDevice )
      {
        result = 3221225626LL;
        goto LABEL_9;
      }
      v10 = (_QWORD *)*v10;
      v9 = (unsigned int)(v9 + 1);
    }
    result = 0LL;
  }
  else
  {
    result = 3221225507LL;
  }
LABEL_9:
  *a2 = **(_DWORD **)(a1 + 344);
  return result;
}

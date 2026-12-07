/*
 * XREFs of NVMeAllocateContiguousIoResources
 * Callers:
 *     NvmePnPPassToMiniPort
 *     NvmePnPPassToStorMQMiniPort
 * Callees:
 *     _guard_dispatch_icall
 *     IsDmarEnabled
 */

_QWORD *__fastcall NVMeAllocateContiguousIoResources(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rsi
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // ebx
  int v10; // ebx
  unsigned int v11; // edi
  PHYSICAL_ADDRESS v12; // rdx
  PHYSICAL_ADDRESS v13; // r8
  PHYSICAL_ADDRESS v14; // r9
  __int64 v15; // r11
  _QWORD *result; // rax
  _QWORD v17[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+18h] BYREF
  __int64 v19; // [rsp+88h] [rbp+20h] BYREF

  v18 = 0LL;
  v3 = a3[50];
  v4 = a1;
  v6 = a3[174];
  v7 = a3[175];
  v8 = a3[176];
  v9 = (*(_DWORD *)(v3 + 184) & 0x80u) != 0 ? 0x28 : 0;
  v17[0] = v7;
  v10 = v9 + 184;
  v19 = v8;
  v11 = v10 + v4;
  if ( IsDmarEnabled((__int64)a3, v7, v8, v6) )
  {
    result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD *, __int64 *, _QWORD, _DWORD, _QWORD, unsigned int, __int64 *))(*(_QWORD *)(v15 + 8) + 272LL))(
                         v15,
                         v17,
                         &v19,
                         v11,
                         0,
                         0LL,
                         0x80000000,
                         &v18);
  }
  else
  {
    result = MmAllocateContiguousNodeMemory(v11, v12, v13, v14, 4u, 0x80000000);
  }
  if ( result )
  {
    result[105] = 0LL;
    result[101] = (char *)result + v4;
    *((_DWORD *)result + 198) = v10;
    result[3] = v18;
    *((_DWORD *)result + 4) = v11;
  }
  return result;
}

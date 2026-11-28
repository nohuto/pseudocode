/*
 * XREFs of McTemplateK0pxxu_EtwWriteTransfer @ 0x140003A80
 * Callers:
 *     ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001DB0 (-PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140001F90 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400021F0 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003B20 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

__int64 McTemplateK0pxxu_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[10]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v5; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  __int64 v7; // [rsp+C0h] [rbp+28h] BYREF
  va_list va1; // [rsp+C0h] [rbp+28h]
  __int64 v9; // [rsp+C8h] [rbp+30h] BYREF
  va_list va2; // [rsp+C8h] [rbp+30h]
  va_list va3; // [rsp+D0h] [rbp+38h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  v4[3] = 8LL;
  va_copy((va_list)&v4[2], va);
  v4[5] = 8LL;
  va_copy((va_list)&v4[4], va1);
  v4[7] = 8LL;
  va_copy((va_list)&v4[6], va2);
  v4[9] = 1LL;
  va_copy((va_list)&v4[8], va3);
  return McGenEventWrite_EtwWriteTransfer(a1, &IdlePower, 0LL, 5LL, v4);
}

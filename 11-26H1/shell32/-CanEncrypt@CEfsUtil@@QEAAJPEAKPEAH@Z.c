/*
 * XREFs of ?CanEncrypt@CEfsUtil@@QEAAJPEAKPEAH@Z @ 0x1805B96B0
 * Callers:
 *     SHEncryptFile @ 0x1803DCB58 (SHEncryptFile.c)
 *     ?EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805B9778 (-EnsureEncryptFileWillSucceed@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4 (IsSHELL32_SHIsVirtualDevicePresent.c)
 */

__int64 __fastcall CEfsUtil::CanEncrypt(void **this, unsigned int *a2, int *a3)
{
  void *v7; // rcx
  int *v8; // rcx
  unsigned int v9; // ebx
  int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF

  if ( !IsSHELL32_SHIsVirtualDevicePresent() )
    return 2147500033LL;
  v7 = *this;
  v12 = 0LL;
  if ( (unsigned int)EfsClientGetKeyInfo(v7, 1024LL, &v12) )
  {
    v10 = 1;
    v9 = 1;
  }
  else
  {
    v8 = *(int **)(v12 + 8);
    v9 = v8[1];
    v10 = *v8;
    operator delete(this[2], (const struct std::nothrow_t *)1);
    this[2] = 0LL;
  }
  v11 = v12;
  *a2 = v9;
  *a3 = v10;
  if ( v11 )
    EfsClientFreeKeyInfo(v11);
  return 0LL;
}

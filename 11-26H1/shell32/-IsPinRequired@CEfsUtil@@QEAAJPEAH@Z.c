/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z @ 0x1805B9A70
 * Callers:
 *     SHEncryptFile @ 0x1803DCB58 (SHEncryptFile.c)
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z @ 0x1805B9B6C (-SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     IsSHELL32_SHIsVirtualDevicePresent @ 0x1802B9CC4 (IsSHELL32_SHIsVirtualDevicePresent.c)
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z @ 0x1805B9D60 (-SmartcardCredsNeededError@CEfsUtil@@SAHK@Z.c)
 */

__int64 __fastcall CEfsUtil::IsPinRequired(CEfsUtil *this, int *a2)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int *v7; // rsi
  int v8; // eax
  void *v9; // rcx
  void *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  if ( !IsSHELL32_SHIsVirtualDevicePresent() )
    return 2147500033LL;
  *a2 = 0;
  v5 = *(_QWORD *)this;
  v11 = 0LL;
  v6 = 0;
  if ( !(unsigned int)EfsClientGetKeyInfo(v5, 512LL, &v11) )
  {
    v7 = *(unsigned int **)(v11 + 8);
    v8 = CEfsUtil::SmartcardCredsNeededError(*v7);
    *a2 = v8;
    if ( v8 )
    {
      v9 = (void *)*((_QWORD *)this + 2);
      if ( v9 )
      {
        operator delete(v9, (const struct std::nothrow_t *)1);
        *((_QWORD *)this + 2) = 0LL;
      }
      v10 = operator new(v7[2]);
      *((_QWORD *)this + 2) = v10;
      if ( v10 )
      {
        memcpy_0(v10, (char *)v7 + v7[1], v7[2]);
        *((_DWORD *)this + 2) = v7[2];
      }
      else
      {
        v6 = -2147024882;
      }
    }
  }
  if ( v11 )
    EfsClientFreeKeyInfo(v11);
  return v6;
}

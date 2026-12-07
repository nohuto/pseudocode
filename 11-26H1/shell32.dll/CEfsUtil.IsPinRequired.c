/*
 * XREFs of ?IsPinRequired@CEfsUtil@@QEAAJPEAH@Z
 * Callers:
 *     ?SetPinOnFile@CEfsUtil@@QEAAJPEAUHWND__@@@Z
 *     SHEncryptFile
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?SmartcardCredsNeededError@CEfsUtil@@SAHK@Z
 *     __security_check_cookie
 *     IsSHELL32_SHIsVirtualDevicePresent
 *     memcpy_0
 */

__int64 __fastcall CEfsUtil::IsPinRequired(CEfsUtil *this, int *a2)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rsi
  BOOL v8; // eax
  void *v9; // rcx
  void *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF

  if ( !IsSHELL32_SHIsVirtualDevicePresent() )
  {
    return 2147500033LL;
  }
  *a2 = 0;
  v5 = *(_QWORD *)this;
  v11 = 0LL;
  v6 = 0;
  if ( !(unsigned int)EfsClientGetKeyInfo(v5, 512LL, (__int64)&v11) )
  {
    v7 = *(_QWORD *)(v11 + 8);
    v8 = CEfsUtil::SmartcardCredsNeededError(*(_DWORD *)v7);
    *a2 = v8;
    if ( v8 )
    {
      v9 = (void *)*((_QWORD *)this + 2);
      if ( v9 )
      {
        operator delete(v9, (const struct std::nothrow_t *)1);
        *((_QWORD *)this + 2) = 0LL;
      }
      v10 = operator new(*(unsigned int *)(v7 + 8));
      *((_QWORD *)this + 2) = v10;
      if ( v10 )
      {
        memcpy_0(v10, (const void *)(v7 + *(unsigned int *)(v7 + 4)), *(unsigned int *)(v7 + 8));
        *((_DWORD *)this + 2) = *(_DWORD *)(v7 + 8);
      }
      else
      {
        v6 = -2147024882;
      }
    }
  }
  if ( v11 )
  {
    EfsClientFreeKeyInfo();
  }
  return v6;
}

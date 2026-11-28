/*
 * XREFs of ?RemoveListener@CBandWorkArea@@UEAAJK@Z @ 0x180106670
 * Callers:
 *     ?UnregisterForLayoutChanges@CLayoutManager@@UEAAJK@Z @ 0x180106350 (-UnregisterForLayoutChanges@CLayoutManager@@UEAAJK@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGITCookieObject@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800574D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIGITCookieObject@@U-$InterfaceList@VFtmBase@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1801067D4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18013B314 (ReleaseSRWLockExclusive_0.c)
 *     AcquireSRWLockExclusive_0 @ 0x18013B338 (AcquireSRWLockExclusive_0.c)
 */

__int64 __fastcall CBandWorkArea::RemoveListener(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // r13
  CGITCookieObject *v4; // rbx
  unsigned int v5; // r15d
  PVOID Ptr; // r12
  void *v7; // r14
  volatile int *v8; // rdx
  int v10; // eax
  _QWORD *v11; // rax
  _BYTE *v12; // r8
  __int64 (__fastcall *v13)(CGITCookieObject *, volatile int *); // rdi
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+68h] [rbp+10h]

  v15 = a2;
  v2 = this + 18;
  v4 = 0LL;
  v5 = -2147024809;
  AcquireSRWLockExclusive_0(this + 18);
  Ptr = this[20].Ptr;
  v7 = 0LL;
  if ( Ptr )
  {
    while ( 1 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this[19].Ptr + (_QWORD)v7) + 32LL))(*((_QWORD *)this[19].Ptr
                                                                                                  + (_QWORD)v7));
      if ( v10 == v15 )
        break;
      v7 = (char *)v7 + 1;
      if ( v7 >= Ptr )
        goto LABEL_2;
    }
    v11 = this[19].Ptr;
    if ( v11[(_QWORD)v7] )
    {
      v4 = (CGITCookieObject *)v11[(_QWORD)v7];
      (*(void (__fastcall **)(CGITCookieObject *))(*(_QWORD *)v4 + 8LL))(v4);
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease(&v14);
    }
    if ( v7 < this[20].Ptr )
    {
      Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((char *)this[19].Ptr + 8 * (_QWORD)v7);
      v12 = this[20].Ptr;
      if ( v7 != v12 - 1 )
        memmove(
          (char *)this[19].Ptr + 8 * (_QWORD)v7,
          (char *)this[19].Ptr + 8 * (_QWORD)v7 + 8,
          8 * (v12 - (_BYTE *)v7) - 8);
      --this[20].Ptr;
    }
    v5 = 0;
  }
LABEL_2:
  ReleaseSRWLockExclusive_0(v2);
  if ( v4 )
  {
    v13 = *(__int64 (__fastcall **)(CGITCookieObject *, volatile int *))(*(_QWORD *)v4 + 16LL);
    if ( v13 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGITCookieObject,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        v4,
        v8);
    else
      ((void (__fastcall *)(CGITCookieObject *))v13)(v4);
  }
  return v5;
}

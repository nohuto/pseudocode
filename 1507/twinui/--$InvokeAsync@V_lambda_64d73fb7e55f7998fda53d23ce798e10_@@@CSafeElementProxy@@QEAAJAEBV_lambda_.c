/*
 * XREFs of ??$InvokeAsync@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@PEAX@Z @ 0x18030D788
 * Callers:
 *     ??$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@Z @ 0x18030D670 (--$Invoke@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAAJAEBV_lambda_64d73.c)
 * Callees:
 *     ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x18010B9FC (-_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ??0?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAA@AEBV_lambda_64d73fb7e55f7998fda53d23ce798e10_@@PEAV1@PEAX@Z @ 0x18030DB64 (--0-$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@QEAA@AEBV_lamb.c)
 */

__int64 __fastcall CSafeElementProxy::InvokeAsync<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(
        RTL_SRWLOCK *a1,
        __int64 a2,
        __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  int inited; // edi
  void *v8; // rax
  CSafeElementProxy *v9; // rcx
  __int64 v10; // rsi
  PVOID Ptr; // rax
  _DWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  PVOID v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+30h] [rbp-18h]
  __int64 v16; // [rsp+38h] [rbp-10h]
  struct HDCONTEXT__ *v17; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v10 = CSafeElementProxy::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>::InvokeHelper<_lambda_64d73fb7e55f7998fda53d23ce798e10_>(
              v8,
              a2,
              a1,
              a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      inited = CSafeElementProxy::_InitDUserContext(v9, &v17);
      if ( inited >= 0 )
      {
        memset_0(v13, 0, 0x20uLL);
        Ptr = a1[3].Ptr;
        v15 = 0;
        v14 = Ptr;
        v13[0] = 32;
        v13[1] = 33793;
        v16 = v10;
        inited = DUserPostEvent(v13, 2LL);
        if ( inited < 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, 1LL);
        DeleteHandle(v17);
      }
    }
    else
    {
      inited = -2147024882;
    }
  }
  else
  {
    inited = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  return (unsigned int)inited;
}

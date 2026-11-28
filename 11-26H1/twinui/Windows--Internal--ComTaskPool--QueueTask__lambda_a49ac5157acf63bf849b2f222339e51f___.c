/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___ @ 0x1800AA650
 * Callers:
 *     ?_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z @ 0x180032644 (-_UpdateWorkArea@CLayoutManager@@AEAAJW4ZBID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180049E7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a49ac5157acf63bf849b2f222339e51f___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rbx
  _QWORD *v8; // rcx
  unsigned int v9; // ebx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = (__int64)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v8 = a4 + 2;
    *(_DWORD *)(v7 + 16) = *a4;
    *(_QWORD *)(v7 + 24) = 0LL;
    if ( (_DWORD *)(v7 + 24) != a4 + 2 )
    {
      *(_QWORD *)(v7 + 24) = *v8;
      *v8 = 0LL;
    }
    *(_QWORD *)v7 = &off_1803D5FC8;
  }
  else
  {
    v7 = 0LL;
  }
  v11[0] = v7;
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3, 0LL, v7, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
  return v9;
}

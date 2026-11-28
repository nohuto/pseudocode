/*
 * XREFs of ?erase@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXPEAVStoredFailureInfo@wil@@@Z @ 0x180317610
 * Callers:
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1803181EC (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18034DB80 (-log_failure@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?log_failure@?$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1804F188C (-log_failure@-$shared_data@$0A@$0A@$00@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18006F034 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18030F62C (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

volatile signed __int32 **__fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::erase(__int64 *a1, __int64 a2)
{
  volatile signed __int32 **result; // rax
  __int64 v3; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // rbp
  __int64 v9; // r14
  __int64 v10; // r15

  result = (volatile signed __int32 **)0xCF3CF3CF3CF3CF3DLL;
  v3 = a2 - *a1;
  v5 = a1[2];
  v6 = 0xCF3CF3CF3CF3CF3DuLL * (v3 >> 3);
  if ( v6 < v5 )
  {
    if ( v6 < v5 - 1 )
    {
      v7 = 168 * v6;
      do
      {
        v8 = *a1;
        v9 = 168 * v6;
        v10 = v7 + *a1;
        *(_OWORD *)(v9 + v8) = *(_OWORD *)(v10 + 168);
        *(_OWORD *)(v9 + v8 + 16) = *(_OWORD *)(v10 + 184);
        *(_OWORD *)(v9 + v8 + 32) = *(_OWORD *)(v10 + 200);
        *(_OWORD *)(v9 + v8 + 48) = *(_OWORD *)(v10 + 216);
        *(_OWORD *)(v9 + v8 + 64) = *(_OWORD *)(v10 + 232);
        *(_OWORD *)(v9 + v8 + 80) = *(_OWORD *)(v10 + 248);
        *(_OWORD *)(v9 + v8 + 96) = *(_OWORD *)(v10 + 264);
        *(_OWORD *)(v9 + v8 + 112) = *(_OWORD *)(v10 + 280);
        *(_OWORD *)(v9 + v8 + 128) = *(_OWORD *)(v10 + 296);
        *(_QWORD *)(v9 + v8 + 144) = *(_QWORD *)(v10 + 312);
        wil::details::shared_buffer::reset((volatile signed __int32 **)(168 * v6 + v8 + 152));
        *(_QWORD *)(168 * v6 + v8 + 152) = *(_QWORD *)(v10 + 320);
        *(_QWORD *)(v9 + v8 + 160) = *(_QWORD *)(v10 + 328);
        *(_QWORD *)(v10 + 320) = 0LL;
        *(_QWORD *)(v10 + 328) = 0LL;
        v5 = a1[2];
        ++v6;
        v7 += 168LL;
      }
      while ( v6 < v5 - 1 );
    }
    result = wil::StoredFailureInfo::`scalar deleting destructor'((volatile signed __int32 **)(*a1 - 168 + 168 * v5));
    --a1[2];
  }
  return result;
}

/*
 * XREFs of ?SerializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAK_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@W4TriggerPersistence@@IIPEAEK@Z @ 0x180073550
 * Callers:
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4TriggerPersistence@@@Z @ 0x18007268C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ComputeCRC32@Utils@Diagnostics@Microsoft@@SAIPEBEI@Z @ 0x180016E2C (-ComputeCRC32@Utils@Diagnostics@Microsoft@@SAIPEBEI@Z.c)
 *     memcpy_0 @ 0x1800DD99E (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CRingBuffer::SerializeUploadData(
        char a1,
        __int64 a2,
        __int64 a3,
        char a4,
        int a5,
        int a6,
        __int64 a7,
        unsigned int a8)
{
  _QWORD *v9; // rsi
  unsigned int v10; // edi
  size_t v11; // rbp
  unsigned int v12; // esi
  int v14[5]; // [rsp+20h] [rbp-38h]
  __int16 v15; // [rsp+34h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = (_QWORD *)a2;
  v10 = *(_DWORD *)(a3 + 8) - *(_DWORD *)a3;
  v11 = *(unsigned int *)(a2 + 16);
  v14[1] = a6;
  v14[2] = *(_DWORD *)(a2 + 16);
  v14[3] = v10;
  LOBYTE(v15) = a4;
  HIBYTE(v15) = a1;
  if ( a7 )
  {
    v14[0] = Microsoft::Diagnostics::Utils::ComputeCRC32(*(const unsigned __int8 **)a3, v10);
    if ( a8 < 0x16 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1053LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    *(_OWORD *)a7 = *(_OWORD *)v14;
    *(_DWORD *)(a7 + 16) = a5;
    *(_WORD *)(a7 + 20) = v15;
    if ( (int)v11 + 22 > a8 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1063LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      __debugbreak();
    }
    if ( v9[3] >= 0x10uLL )
      v9 = (_QWORD *)*v9;
    memcpy_0((void *)(a7 + 22), v9, v11);
  }
  v12 = v11 + 22;
  if ( a7 )
  {
    if ( v10 + v12 > a8 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1072LL,
        (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
        (const char *)0x8007006FLL);
      JUMPOUT(0x180073695LL);
    }
    memcpy_0((void *)(a7 + v12), *(const void **)a3, v10);
  }
  return v10 + v12;
}

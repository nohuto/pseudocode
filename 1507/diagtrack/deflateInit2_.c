/*
 * XREFs of deflateInit2_ @ 0x1800C2934
 * Callers:
 *     ??0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1W4TriggerPersistence@@I@Z @ 0x18007E9C8 (--0CAsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@_NAEBV-$basic_string@DU-$char_traits@D.c)
 * Callees:
 *     deflateReset @ 0x1800C2AE8 (deflateReset.c)
 *     deflateEnd @ 0x1800C2F94 (deflateEnd.c)
 */

__int64 __fastcall deflateInit2_(_QWORD *a1, _BYTE *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned __int64 v12; // rax
  bool v13; // zf

  if ( *a2 != 49 )
    return 4294967290LL;
  if ( !a1 )
    return 4294967294LL;
  a1[4] = 0LL;
  if ( !a1[6] )
  {
    a1[8] = 0LL;
    a1[6] = zcalloc;
  }
  if ( !a1[7] )
    a1[7] = zcfree;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 1LL, 5904LL);
  v5 = v4;
  if ( !v4 )
    return 4294967292LL;
  *(_DWORD *)(v4 + 8) = 42;
  a1[5] = v4;
  *(_QWORD *)v4 = a1;
  *(_DWORD *)(v4 + 44) = 1;
  *(_DWORD *)(v4 + 60) = 15;
  *(_DWORD *)(v4 + 56) = 0x8000;
  *(_DWORD *)(v4 + 112) = 15;
  *(_DWORD *)(v4 + 64) = 0x7FFF;
  *(_DWORD *)(v4 + 116) = 0x7FFF;
  *(_DWORD *)(v4 + 108) = 0x8000;
  *(_DWORD *)(v4 + 120) = 5;
  v6 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x8000LL, 2LL);
  v7 = *(unsigned int *)(v5 + 56);
  *(_QWORD *)(v5 + 72) = v6;
  if ( (unsigned int)v7 <= 0x7FFFFFFF )
    v8 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], v7, 2LL);
  else
    v8 = 0LL;
  v9 = *(unsigned int *)(v5 + 108);
  *(_QWORD *)(v5 + 88) = v8;
  if ( (unsigned int)v9 <= 0x7FFFFFFF )
    v10 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], v9, 2LL);
  else
    v10 = 0LL;
  *(_QWORD *)(v5 + 96) = v10;
  *(_DWORD *)(v5 + 5864) = 0x4000;
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))a1[6])(a1[8], 0x4000LL, 4LL);
  *(_QWORD *)(v5 + 16) = v11;
  v12 = *(unsigned int *)(v5 + 5864);
  v13 = *(_QWORD *)(v5 + 72) == 0LL;
  *(_DWORD *)(v5 + 24) = 4 * *(_DWORD *)(v5 + 5864);
  if ( v13 || !*(_QWORD *)(v5 + 88) || !*(_QWORD *)(v5 + 96) || !v11 )
  {
    a1[4] = "insufficient memory";
    deflateEnd(a1);
    return 4294967292LL;
  }
  *(_DWORD *)(v5 + 168) = 0;
  *(_DWORD *)(v5 + 164) = 6;
  *(_BYTE *)(v5 + 49) = 8;
  *(_QWORD *)(v5 + 5872) = v11 + 2 * (v12 >> 1);
  *(_QWORD *)(v5 + 5856) = v11 + 2LL * (unsigned int)v12 + (unsigned int)v12;
  return deflateReset(a1);
}

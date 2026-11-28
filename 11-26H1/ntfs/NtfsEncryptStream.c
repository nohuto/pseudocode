/*
 * XREFs of NtfsEncryptStream @ 0x14025C140
 * Callers:
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x140040938 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 *     NtfsPinMappedData @ 0x14019E0F0 (NtfsPinMappedData.c)
 */

char __fastcall NtfsEncryptStream(__int64 a1, __int64 a2, __int64 a3, __m128i **a4, char a5)
{
  char v9; // r14
  __int64 v10; // r8
  __m128i *v11; // rbp
  __int64 v12; // r10
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // rcx
  __m128i *v16; // r9
  _DWORD *v17; // rdi
  _DWORD *v18; // rax
  int v19; // edx
  __m128i Src[5]; // [rsp+70h] [rbp-98h] BYREF

  memset(Src, 0, 0x48uLL);
  v9 = 0;
  if ( a4[6] )
    v10 = a4[4][1].m128i_u32[0];
  else
    v10 = *(unsigned int *)(a2 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
    (LARGE_INTEGER)(v10 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL)),
    *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL),
    (PVOID *)a4 + 2);
  v11 = *a4;
  v12 = *(_QWORD *)(a2 + 96);
  Src[0] = **a4;
  Src[1].m128i_i64[0] = v11[1].m128i_i64[0];
  v13 = a4[6] == 0LL;
  Src[0].m128i_i16[6] = _mm_srli_si128(*Src, 8).m128i_i16[2] | 0x4000;
  if ( v13 )
    v14 = *(unsigned int *)(a2 + 8);
  else
    v14 = a4[4][1].m128i_u32[0];
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v12 + 48),
    a4[2],
    7,
    Src[0].m128i_i64,
    24,
    7,
    v11->m128i_i64,
    24,
    v14 << *(_BYTE *)(v12 + 492),
    (_WORD)v11 - *((_WORD *)a4 + 4),
    0,
    *(_DWORD *)(v12 + 360));
  v16 = a4[1];
  v17 = (__int32 *)((char *)v16->m128i_i32 + (unsigned int)((_DWORD)v11 - (_DWORD)v16));
  if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      v15,
      &attrsup_c14944,
      v16[2].m128i_u16[5],
      v16[2].m128i_i32[3],
      v16[2].m128i_i8[0],
      *v17);
  memmove(v17, Src, 0x18uLL);
  if ( a3 )
    *(_WORD *)(a3 + 460) |= 0x4000u;
  if ( (*(_DWORD *)(a2 + 176) & 0x4000) == 0 )
  {
    v9 = 1;
    v18 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    v19 = ~v18[11] & 0x4000;
    v18[11] |= v19;
    v18[10] |= *(_DWORD *)(a2 + 176) & v19;
    v18[1] |= 0x10u;
    *(_DWORD *)(a2 + 176) |= 0x4000u;
    *(_DWORD *)(a2 + 184) |= 4u;
    *(_DWORD *)(a2 + 4) |= 0x10u;
    *(_QWORD *)(a1 + 16) |= 4uLL;
  }
  if ( a5 )
    *(_DWORD *)(a2 + 4) |= 0x2000u;
  return v9;
}

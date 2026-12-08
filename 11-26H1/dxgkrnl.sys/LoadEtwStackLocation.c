/*
 * XREFs of LoadEtwStackLocation
 * Callers:
 *     DpiDispatchInternalIoctl
 *     DpiDispatchIoctl
 *     DpiDispatchPnp
 *     DpiDispatchPower
 *     DpiDispatchSystemControl
 * Callees:
 *     memset
 */

_BYTE *__fastcall LoadEtwStackLocation(_BYTE *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __m128i v5; // xmm1
  __m128i v6; // xmm2
  PVOID Context; // xmm3_8
  __int64 v8; // rcx
  __m128i v9; // xmm0
  __int64 v10; // r8
  char v11; // dl
  __int64 v12; // rax
  __int128 v14; // [rsp+30h] [rbp-40h]

  memset(a1, 0, 0x48uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = *(__m128i *)&CurrentStackLocation->MajorFunction;
  v6 = *(__m128i *)(&CurrentStackLocation->Parameters.SetQuota + 6);
  Context = CurrentStackLocation->Context;
  v8 = *(_QWORD *)&CurrentStackLocation->MajorFunction;
  v14 = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
  v9 = *(__m128i *)&CurrentStackLocation->FileObject;
  v10 = *(_QWORD *)&CurrentStackLocation->MajorFunction >> 8;
  v11 = _mm_cvtsi128_si32(*(__m128i *)&CurrentStackLocation->MajorFunction);
  v12 = *(_QWORD *)&CurrentStackLocation->MajorFunction >> 16;
  *((_QWORD *)a1 + 6) = v9.m128i_i64[0];
  *((_QWORD *)a1 + 7) = _mm_srli_si128(v9, 8).m128i_u64[0];
  *a1 = v11;
  a1[1] = v10;
  a1[2] = v12;
  a1[3] = BYTE3(v8);
  *((_QWORD *)a1 + 8) = Context;
  *((_QWORD *)a1 + 5) = _mm_srli_si128(v6, 8).m128i_u64[0];
  if ( v11 != 27 )
  {
    return a1;
  }
  if ( (unsigned __int8)v10 > 0xCu )
  {
    switch ( (unsigned __int8)v10 )
    {
      case 0xFu:
      case 0x10u:
        *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
        *((_QWORD *)a1 + 2) = v14;
        *((_DWORD *)a1 + 6) = DWORD2(v14);
        *((_DWORD *)a1 + 7) = v6.m128i_i32[0];
        return a1;
      case 0x12u:
        a1[8] = v5.m128i_i8[8];
        return a1;
      case 0x13u:
LABEL_19:
        *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
        return a1;
    }
    if ( (unsigned __int8)v10 != 22 )
    {
      return a1;
    }
    a1[8] = v5.m128i_i8[8];
LABEL_18:
    *((_DWORD *)a1 + 3) = v14;
    return a1;
  }
  if ( (_BYTE)v10 == 12 )
  {
    *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
    goto LABEL_18;
  }
  if ( !(_BYTE)v10 )
  {
    goto LABEL_19;
  }
  switch ( (unsigned __int8)v10 )
  {
    case 1u:
      *((_QWORD *)a1 + 1) = v5.m128i_i64[1];
      return a1;
    case 2u:
    case 3u:
      *((_DWORD *)a1 + 2) = v5.m128i_i32[2];
      *((_DWORD *)a1 + 3) = v14;
      *((_DWORD *)a1 + 4) = DWORD2(v14);
      *((_DWORD *)a1 + 5) = DWORD2(v14);
      *((_DWORD *)a1 + 6) = v6.m128i_i32[0];
      return a1;
    case 7u:
      goto LABEL_19;
    case 8u:
      *((_QWORD *)a1 + 1) = v5.m128i_i64[1];
      *((_DWORD *)a1 + 4) = v14;
      *((_QWORD *)a1 + 3) = *((_QWORD *)&v14 + 1);
      *((_QWORD *)a1 + 4) = v6.m128i_i64[0];
      break;
  }
  return a1;
}

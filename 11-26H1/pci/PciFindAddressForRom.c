/*
 * XREFs of PciFindAddressForRom @ 0x140088E8C
 * Callers:
 *     PciReadRomImage @ 0x1400AB9FC (PciReadRomImage.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFindAddressForRom(__int64 a1, __int64 a2, ULONGLONG *a3, unsigned __int8 *a4, _DWORD *a5)
{
  __int64 v5; // rbp
  __int64 v8; // rax
  ULONGLONG v11; // rdx
  ULONGLONG v12; // r8
  _DWORD *v13; // rax
  __int64 v15; // rax
  unsigned __int8 v16; // di
  _DWORD *v17; // r8
  unsigned __int8 v18; // cl
  _DWORD *v19; // rdx
  int v20; // eax
  ULONGLONG Start; // [rsp+80h] [rbp+8h] BYREF
  ULONGLONG v22; // [rsp+88h] [rbp+10h] BYREF

  v5 = *(_QWORD *)(a1 + 1064);
  Start = 0LL;
  v22 = 0LL;
  v8 = *(_QWORD *)(a1 + 176);
  if ( v8 )
  {
    if ( !*(_BYTE *)(v8 + 776) )
      return 3221225473LL;
    v11 = *(_QWORD *)(v8 + 780);
    v12 = v11 + (unsigned int)(*(_DWORD *)(v8 + 788) - 1);
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 968);
    v12 = *(_QWORD *)(a2 + 976);
  }
  if ( RtlFindRange(
         *(PRTL_RANGE_LIST *)(v5 + 40),
         v11,
         v12,
         *(_DWORD *)(a2 + 960),
         *(_DWORD *)(a2 + 964),
         0,
         0,
         0LL,
         0LL,
         &Start) >= 0 )
  {
    *a3 = Start;
    v13 = a5;
    *a4 = -1;
    *v13 = 0;
    return 0LL;
  }
  v15 = *(_QWORD *)(a1 + 176);
  if ( !v15 || *(_BYTE *)(v15 + 12) != 2 )
  {
    v16 = -1;
    v17 = (_DWORD *)(a2 + 248);
    v18 = 0;
    v19 = (_DWORD *)(a2 + 768);
    do
    {
      if ( *((_BYTE *)v19 - 7) == 3
        && *v19 >= *(_DWORD *)(a2 + 960)
        && !*v17
        && (v16 == 0xFF || *v19 < *(_DWORD *)(32 * (v16 + 24LL) + a2)) )
      {
        v16 = v18;
      }
      ++v18;
      v19 += 8;
      v17 += 5;
    }
    while ( v18 < 6u );
    if ( v16 != 0xFF
      && RtlFindRange(
           *(PRTL_RANGE_LIST *)(v5 + 40),
           0LL,
           0xFFFFFFFFuLL,
           *(_DWORD *)(32 * (v16 + 24LL) + a2),
           *(_DWORD *)(32LL * v16 + a2 + 772),
           2u,
           0,
           0LL,
           0LL,
           &v22) >= 0 )
    {
      *a4 = v16;
      v20 = v22;
      *a3 = *(_QWORD *)(a2 + 20LL * v16 + 244);
      *a5 = v20;
      return 0LL;
    }
  }
  return 3221225473LL;
}

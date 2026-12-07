/*
 * XREFs of TxfGetNextIsoStream
 * Callers:
 *     NtfsQueryStreamsInfo
 * Callees:
 *     NtfsCollateNames
 *     NtfsCreateScb
 */

_BOOL8 __fastcall TxfGetNextIsoStream(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        UNICODE_STRING **a4,
        UNICODE_STRING *a5,
        int *a6,
        UNICODE_STRING *a7,
        _QWORD *a8,
        __int64 *a9,
        _BYTE *a10,
        bool *a11)
{
  unsigned __int8 *v11; // rsi
  unsigned __int16 *v12; // rbp
  UNICODE_STRING *v15; // rbx
  bool v16; // bl
  USHORT v18; // ax
  __int16 *Scb; // rax
  __int16 *v20; // rbp
  __int64 v21; // rax
  __int64 v22; // rcx
  __int16 v23; // ax
  unsigned int v24; // edx
  __int64 v25; // rcx
  int v26; // eax
  char v27; // dl
  int v28; // eax
  char v29; // cl
  UNICODE_STRING *v30; // rcx
  __int64 v31; // rdx
  __int128 v32; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+98h] [rbp+10h]

  v34 = a2;
  v11 = (unsigned __int8 *)(a3 + 9);
  v12 = (unsigned __int16 *)(a3 + 10);
  while ( 1 )
  {
    v15 = *a4;
    if ( *a4 == a5 )
    {
      *a11 = a3 == 0;
      v16 = a3 != 0;
      *a10 = a3 == 0;
      if ( !a3 )
      {
        return v16;
      }
      goto LABEL_5;
    }
    if ( !a3 )
    {
      do
      {
        v30 = v15;
        if ( (*(_DWORD *)(&v15[1].MaximumLength + 1) & 1) != 0 )
        {
          break;
        }
        v15 = (UNICODE_STRING *)((char *)v15 + 40);
        *a4 = v15;
        v30 = v15;
      }
      while ( v15 != a5 );
      v27 = 1;
      v16 = v30 != a5;
      v29 = v30 == a5;
      LOBYTE(v28) = v16;
LABEL_13:
      *a11 = v29;
      *a10 = v27;
      if ( !(_BYTE)v28 )
      {
        return v16;
      }
      goto LABEL_14;
    }
    v22 = *(_QWORD *)(a2 + 96);
    v11 = (unsigned __int8 *)(a3 + 9);
    v12 = (unsigned __int16 *)(a3 + 10);
    v23 = 2 * *(unsigned __int8 *)(a3 + 9);
    v24 = *(_DWORD *)(v22 + 780);
    v25 = *(_QWORD *)(v22 + 784);
    v32 = 0LL;
    LOWORD(v32) = v23;
    WORD1(v32) = v23;
    *((_QWORD *)&v32 + 1) = a3 + *(unsigned __int16 *)(a3 + 10);
    v26 = NtfsCollateNames(v25, v24, &v15->Length, (unsigned __int16 *)&v32, 0, 1);
    if ( !v26 )
    {
      v27 = 0;
      v28 = *(_DWORD *)(&v15[1].MaximumLength + 1) & 1;
      v16 = 1;
      v29 = v28 ^ 1;
      goto LABEL_13;
    }
    if ( v26 != -1 )
    {
      break;
    }
    if ( (*(_DWORD *)(&v15[1].MaximumLength + 1) & 1) != 0 )
    {
      v16 = 1;
      *a11 = 0;
      *a10 = 1;
LABEL_14:
      *a6 = *(_DWORD *)&(*a4)[1].Length;
      *a7 = **a4;
      *a8 = (*a4)[1].Buffer;
      *a9 = *(_QWORD *)&(*a4)[2].Length;
      *a4 = (UNICODE_STRING *)((char *)*a4 + 40);
      return v16;
    }
    a2 = v34;
    *a4 = (UNICODE_STRING *)((char *)v15 + 40);
  }
  *a11 = 0;
  v16 = 1;
  *a10 = 0;
  a2 = v34;
LABEL_5:
  *a6 = *(_DWORD *)a3;
  v18 = 2 * *v11;
  a7->Length = v18;
  a7->MaximumLength = v18;
  a7->Buffer = (PWCH)(a3 + *v12);
  Scb = NtfsCreateScb(a1, a2, *a6, a7, 1, 0LL, 0LL);
  v20 = Scb;
  if ( Scb && (*((_DWORD *)Scb + 50) & 0x20) != 0 )
  {
    FsRtlAcquireHeaderMutex((__int64)(Scb + 60), (__int64)(Scb + 80));
    *a8 = *((_QWORD *)v20 + 4);
    *a9 = *((_QWORD *)v20 + 59);
    FsRtlReleaseHeaderMutex((__int64)(v20 + 60), (__int64)(v20 + 80));
  }
  else if ( *(_BYTE *)(a3 + 8) )
  {
    *a8 = *(_QWORD *)(a3 + 48);
    *a9 = *(_QWORD *)(a3 + 40);
    if ( (*(_WORD *)(a3 + 12) & 0x80FF) != 0 )
    {
      v21 = *(_QWORD *)(a3 + 64);
      *a9 = v21;
      if ( v21 >= 0 )
      {
        v31 = *(_QWORD *)(a3 + 40);
        if ( v21 > v31 )
        {
          *a9 = v31;
        }
      }
      else
      {
        *a9 = 0LL;
      }
    }
  }
  else
  {
    *a8 = *(unsigned int *)(a3 + 16);
    *a9 = (*(_DWORD *)(a3 + 16) + 7) & 0xFFFFFFF8;
  }
  return v16;
}

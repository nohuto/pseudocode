/*
 * XREFs of FsLibGetBadAddressRanges
 * Callers:
 *     NtfsQueryBadRanges
 * Callees:
 *     FsLibIssueDeviceIoControl
 */

__int64 __fastcall FsLibGetBadAddressRanges(
        _DEVICE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int *a5,
        int a6,
        __int64 a7,
        unsigned int a8)
{
  unsigned int v8; // r11d
  __int64 v9; // r13
  unsigned int *Src; // rsi
  __int64 v11; // rdx
  unsigned int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // r15
  unsigned int v15; // r9d
  __int64 v16; // r10
  __int64 v17; // r12
  unsigned int i; // r14d
  int v19; // eax
  bool v20; // zf
  char *v21; // rcx
  unsigned int v22; // r11d
  __int64 v23; // r13
  unsigned __int64 v24; // r12
  bool v25; // zf
  unsigned __int64 v26; // r10
  __int64 v27; // rax
  __int64 v28; // rcx
  int v30; // [rsp+20h] [rbp-D8h]
  size_t Size; // [rsp+30h] [rbp-C8h]
  char *v32; // [rsp+78h] [rbp-80h]
  __int64 v33; // [rsp+98h] [rbp-60h]
  unsigned int v34; // [rsp+A8h] [rbp-50h]
  __int64 v36; // [rsp+108h] [rbp+10h] BYREF
  __int64 v37; // [rsp+110h] [rbp+18h]
  unsigned int v38; // [rsp+118h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v8 = a4;
  v9 = a3;
  Src = a5;
  v36 = 0LL;
  v11 = ((a8 - 16) * (unsigned __int128)0xAAAAAAAAAAAAAAABuLL) >> 64;
  v34 = (a8 - 16) / 0x18;
  if ( !a4 || a8 < 0x10 )
  {
    return 3221225485LL;
  }
  v12 = 0;
  v13 = 0LL;
  v14 = a7;
  while ( 1 )
  {
    v15 = 0;
    *Src = 28;
    Src[1] = -2147483624;
    *((_QWORD *)Src + 1) = 0LL;
    Src[4] = 0;
    Src[5] = 32;
    v16 = 0LL;
    v17 = v13;
    for ( i = v12; i < v8 && (unsigned int)v16 < 0x3E; ++i )
    {
      v11 = 3LL * i;
      *(_QWORD *)&Src[4 * v16 + 8] = v17 + *(_QWORD *)(v9 + 24LL * i + 8);
      a3 = 2LL * (unsigned int)v16;
      *(_QWORD *)&Src[4 * (unsigned int)v16 + 10] = *(_QWORD *)(v9 + 24LL * i + 16) - v17;
      v16 = (unsigned int)(v16 + 1);
      v17 = 0LL;
    }
    if ( !(_DWORD)v16 )
    {
      goto LABEL_44;
    }
    Src[6] = 16 * v16;
    LODWORD(Size) = 1024;
    v15 = FsLibIssueDeviceIoControl(a1, v11, a3, 0LL, v30, (_IRP *)Src, Size, (_IRP *)Src, 0x400u, (ULONG_PTR *)&v36);
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147483643 )
    {
      return v15;
    }
    if ( (unsigned __int64)v36 < 0x24 )
    {
      break;
    }
    a3 = Src[7];
    v11 = Src[8];
    if ( v36 < (unsigned __int64)(unsigned int)(v11 + a3) || (unsigned int)v11 < 0x10 )
    {
      break;
    }
    v19 = Src[3];
    if ( v19 >= 0 )
    {
      v20 = v19 == -2147483643;
    }
    else
    {
      v20 = v19 == -2147483643;
      if ( v19 != -2147483643 )
      {
        return Src[3];
      }
    }
    if ( v20 )
    {
      v15 = -2147483643;
    }
    v21 = (char *)Src + a3;
    v32 = (char *)Src + a3;
    if ( (*(unsigned int *)((char *)Src + a3 + 4) & 1) != 0 )
    {
      v12 = i;
      v13 = v17;
      v8 = v38;
    }
    else
    {
      a3 = *(unsigned int *)(v14 + 4);
      v22 = 0;
      v23 = 0LL;
      while ( v12 < i )
      {
        v24 = *(_QWORD *)(v37 + 24LL * v12 + 16) - v13;
        while ( 1 )
        {
          v25 = v22 == *((_DWORD *)v21 + 3);
          if ( v22 >= *((_DWORD *)v21 + 3) )
          {
            break;
          }
          v11 = 2LL * v22;
          v26 = v24;
          if ( *(_QWORD *)&v21[16 * v22 + 16] - v23 < v24 )
          {
            v26 = *(_QWORD *)&v21[16 * v22 + 16] - v23;
          }
          if ( v26 && (*(_DWORD *)&v21[16 * v22 + 24] & 1) != 0 )
          {
            v27 = (unsigned int)(a3 - 1);
            if ( (_DWORD)a3
              && (v33 = *(_QWORD *)(v14 + 24 * v27 + 32),
                  v11 = v33 + *(_QWORD *)(v14 + 24 * v27 + 24),
                  v11 == v13 + *(_QWORD *)(v37 + 24LL * v12)) )
            {
              *(_QWORD *)(v14 + 24 * v27 + 32) = v26 + v33;
            }
            else
            {
              v11 = *(_QWORD *)(v37 + 24LL * v12);
              if ( (unsigned int)a3 >= v34 )
              {
                *(_QWORD *)(v14 + 8) = v11 + v13;
                *(_DWORD *)(v14 + 4) = v34;
                return (unsigned int)-2147483643;
              }
              v28 = 3LL * (unsigned int)a3;
              *(_QWORD *)(v14 + 8 * v28 + 24) = v11 + v13;
              *(_QWORD *)(v14 + 8 * v28 + 32) = v26;
              *(_DWORD *)(v14 + 8 * v28 + 16) = 0;
              a3 = (unsigned int)(a3 + 1);
            }
            v21 = v32;
          }
          v13 += v26;
          v24 -= v26;
          if ( !v24 )
          {
            v23 += v26;
            v13 = 0LL;
            v25 = v22 == *((_DWORD *)v21 + 3);
            break;
          }
          v23 = 0LL;
          ++v22;
        }
        if ( v25 )
        {
          break;
        }
        ++v12;
      }
      *(_DWORD *)(v14 + 4) = a3;
      v8 = v38;
      v9 = v37;
    }
LABEL_44:
    if ( v15 != -2147483643 && i >= v8 )
    {
      return v15;
    }
  }
  return (unsigned int)-1073741822;
}

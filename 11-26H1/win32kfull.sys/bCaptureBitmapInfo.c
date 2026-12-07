/*
 * XREFs of ?bCaptureBitmapInfo@@YAHPEAUtagBITMAPINFO@@KIPEAPEAU1@@Z
 * Callers:
 *     NtGdiCreateDIBitmapInternal
 *     NtGdiCreateDIBSection
 *     NtGdiCreateSessionMappedDIBSection
 *     NtGdiStretchDIBitsInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall bCaptureBitmapInfo(struct tagBITMAPINFO *a1, int a2, unsigned int a3, struct tagBITMAPINFO **a4)
{
  int v4; // esi
  struct tagBITMAPINFO *v9; // rax
  __int64 v10; // r9
  DWORD biSize; // r10d
  int v12; // eax
  unsigned int v13; // edx
  int v14; // r8d
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  int v20; // eax
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx

  v4 = 4;
  if ( a3 < 4 )
  {
    return 0LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  if ( a3 > 0x2710000 )
  {
    return 0LL;
  }
  v9 = (struct tagBITMAPINFO *)AllocThreadBufferWithTag(a3, 1886221383LL, 0LL);
  *a4 = v9;
  if ( !v9 )
  {
    return 0LL;
  }
  GreProbeAndReadFromUntrustedVa((__int64)v9, a3, (__int64)a1, a3, 1LL);
  v10 = (__int64)*a4;
  biSize = (*a4)->bmiHeader.biSize;
  if ( a3 < biSize || biSize < 0x28 || !v10 )
  {
    goto LABEL_22;
  }
  v12 = *(_DWORD *)(v10 + 16);
  v13 = *(_DWORD *)(v10 + 32);
  v14 = 2;
  v15 = *(unsigned __int16 *)(v10 + 14);
  if ( v12 != 3 )
  {
    if ( !v12 )
    {
      if ( v15 != 1 )
      {
        if ( v15 != 4 )
        {
          if ( v15 != 8 )
          {
            v20 = 0;
            if ( a2 != 1 )
            {
              v20 = a2;
            }
            a2 = v20;
            v17 = 0;
            if ( v15 != 16 && v15 != 24 && v15 != 32 )
            {
              goto LABEL_22;
            }
            goto LABEL_15;
          }
LABEL_51:
          v17 = 256;
          goto LABEL_15;
        }
LABEL_57:
        v17 = 16;
        goto LABEL_15;
      }
LABEL_39:
      v17 = 2;
      goto LABEL_15;
    }
    if ( v12 == 10 )
    {
      v21 = v15 - 1;
      if ( !v21 )
      {
        goto LABEL_39;
      }
      v22 = v21 - 3;
      if ( !v22 )
      {
        goto LABEL_57;
      }
      v23 = v22 - 4;
      if ( !v23 )
      {
        goto LABEL_51;
      }
      if ( v23 == 24 )
      {
LABEL_55:
        v17 = 0;
        goto LABEL_15;
      }
LABEL_22:
      FreeThreadBufferWithTag((__int64)*a4);
      *a4 = 0LL;
      return 0LL;
    }
    if ( v12 != 2 )
    {
      if ( v12 == 1 )
      {
        goto LABEL_50;
      }
      if ( v12 != 12 )
      {
        if ( v12 != 11 )
        {
          if ( (unsigned int)(v12 - 4) <= 1 )
          {
            goto LABEL_55;
          }
          goto LABEL_22;
        }
LABEL_50:
        if ( v15 == 8 )
        {
          goto LABEL_51;
        }
        goto LABEL_22;
      }
    }
    if ( v15 == 4 )
    {
      goto LABEL_57;
    }
    goto LABEL_22;
  }
  v16 = 0;
  if ( a2 != 1 )
  {
    v16 = a2;
  }
  a2 = v16;
  if ( v15 != 32 && v15 != 16 )
  {
    goto LABEL_22;
  }
  v13 = 3;
  if ( biSize > 0x28 )
  {
    v13 = 0;
  }
  v17 = v13;
LABEL_15:
  if ( v13 )
  {
    if ( v13 > v17 )
    {
      v13 = v17;
    }
  }
  else
  {
    v13 = v17;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      v4 = 0;
    }
    v14 = v4;
  }
  v18 = (v14 * v13 + biSize + 3) & 0xFFFFFFFC;
  if ( v18 < biSize || a3 != v18 )
  {
    goto LABEL_22;
  }
  return 1LL;
}

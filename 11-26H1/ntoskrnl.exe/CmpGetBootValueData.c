/*
 * XREFs of CmpGetBootValueData
 * Callers:
 *     CmpGetSystemControlValues
 * Callees:
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

char __fastcall CmpGetBootValueData(unsigned int a1, __int64 a2, char *a3, unsigned int a4)
{
  size_t v4; // r15
  unsigned int v6; // eax
  unsigned int v8; // edx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v10; // r14
  char v11; // di
  unsigned int v12; // edx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r12
  unsigned int v15; // esi
  unsigned __int16 i; // r15
  unsigned int v17; // edx
  const void *v18; // rax
  size_t v19; // r8
  const void *CellFlat; // rax
  unsigned int v21; // edx
  unsigned int v23[4]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v24; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v25; // [rsp+78h] [rbp+48h] BYREF
  int v26; // [rsp+7Ch] [rbp+4Ch]
  char *v27; // [rsp+80h] [rbp+50h]

  v27 = a3;
  v24 = a1;
  v4 = a4;
  v6 = *(_DWORD *)(a2 + 4);
  LODWORD(v24) = -1;
  if ( v6 >= 0x80000000 )
  {
    memmove(a3, (const void *)(a2 + 8), a4);
LABEL_45:
    LOBYTE(CellFlat) = 1;
    return (char)CellFlat;
  }
  if ( (unsigned int)dword_1410005EC < 4 || v6 - 16345 > 0x7FFFC026 )
  {
    v21 = *(_DWORD *)(a2 + 8);
    if ( (byte_14100059C & 1) != 0 )
    {
      CellFlat = (const void *)HvpGetCellFlat((__int64)&CmControlHive, v21, (unsigned int *)&v24);
    }
    else
    {
      CellFlat = (const void *)HvpGetCellPaged((ULONG_PTR)&CmControlHive, v21, &v24);
    }
    if ( CellFlat )
    {
      memmove(a3, CellFlat, v4);
      if ( (byte_14100059C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)&v24);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, (unsigned int *)&v24);
      }
      goto LABEL_45;
    }
  }
  else
  {
    v8 = *(_DWORD *)(a2 + 8);
    v23[0] = -1;
    v24 = 0xFFFFFFFFLL;
    v25 = -1;
    v23[1] = 0;
    v26 = 0;
    if ( (byte_14100059C & 1) != 0 )
    {
      CellPaged = HvpGetCellFlat((__int64)&CmControlHive, v8, v23);
    }
    else
    {
      CellPaged = HvpGetCellPaged((ULONG_PTR)&CmControlHive, v8, v23);
    }
    v10 = CellPaged;
    if ( CellPaged )
    {
      v12 = *(_DWORD *)(CellPaged + 4);
      if ( (byte_14100059C & 1) != 0 )
      {
        v13 = HvpGetCellFlat((__int64)&CmControlHive, v12, &v25);
      }
      else
      {
        v13 = HvpGetCellPaged((ULONG_PTR)&CmControlHive, v12, &v25);
      }
      v14 = v13;
      if ( v13 )
      {
        v15 = *(_DWORD *)(a2 + 4);
        v11 = 1;
        if ( v15 > (unsigned int)v4 )
        {
          v15 = v4;
        }
        for ( i = 0; i < *(_WORD *)(v10 + 2); ++i )
        {
          v17 = *(_DWORD *)(v14 + 4LL * i);
          if ( (byte_14100059C & 1) != 0 )
          {
            v18 = (const void *)HvpGetCellFlat((__int64)&CmControlHive, v17, (unsigned int *)&v24);
          }
          else
          {
            v18 = (const void *)HvpGetCellPaged((ULONG_PTR)&CmControlHive, v17, &v24);
          }
          if ( !v18 )
          {
            v11 = 0;
            break;
          }
          v19 = v15;
          if ( v15 > 0x3FD8 )
          {
            v19 = 16344LL;
          }
          memmove(&v27[16344 * i], v18, v19);
          if ( (byte_14100059C & 1) != 0 )
          {
            HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)&v24);
          }
          else
          {
            HvpReleaseCellPaged((__int64)&CmControlHive, (unsigned int *)&v24);
          }
          if ( v15 <= 0x3FD8 )
          {
            break;
          }
          v15 -= 16344;
        }
        if ( (byte_14100059C & 1) != 0 )
        {
          HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)&v25);
        }
        else
        {
          HvpReleaseCellPaged((__int64)&CmControlHive, &v25);
        }
      }
      else
      {
        v11 = 0;
      }
      if ( (byte_14100059C & 1) != 0 )
      {
        HvpReleaseCellFlat((__int64)&CmControlHive, (__int64)v23);
      }
      else
      {
        HvpReleaseCellPaged((__int64)&CmControlHive, v23);
      }
    }
    else
    {
      v11 = 0;
    }
    LOBYTE(CellFlat) = v11;
  }
  return (char)CellFlat;
}

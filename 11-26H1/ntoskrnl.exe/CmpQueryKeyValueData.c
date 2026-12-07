/*
 * XREFs of CmpQueryKeyValueData
 * Callers:
 *     CmEnumerateValueFromLayeredKey
 *     CmEnumerateValueKey
 *     CmEnumerateValueKeyFromMergedView
 *     CmQueryValueKey
 * Callees:
 *     CmpGetValueData
 *     ExFreePoolWithTag
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpQueryKeyValueData(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        _DWORD *Size,
        unsigned int a6,
        int *a7)
{
  __int64 v9; // r11
  void *v10; // r15
  _DWORD *v11; // rdi
  unsigned __int16 v12; // dx
  unsigned int v13; // r9d
  unsigned int v14; // esi
  size_t v15; // rcx
  int v16; // edx
  unsigned int v17; // r14d
  unsigned int v18; // r13d
  size_t v19; // r8
  unsigned int v20; // r8d
  __int64 i; // rax
  bool ValueData; // al
  int v23; // ecx
  unsigned int v24; // r13d
  int v26; // r9d
  int v27; // r9d
  unsigned int v28; // edx
  unsigned int v29; // ecx
  unsigned int v30; // r8d
  unsigned int v31; // esi
  bool v32; // al
  int v33; // ecx
  unsigned int v34; // r8d
  size_t v35; // r8
  unsigned int v36; // r8d
  unsigned int j; // edx
  unsigned int v38; // r10d
  unsigned int v39; // edx
  unsigned int v40; // ecx
  unsigned int v41; // esi
  unsigned int v42; // esi
  unsigned int v43; // [rsp+4Ch] [rbp-5Ch]
  void *Src; // [rsp+50h] [rbp-58h] BYREF
  __int64 v45[2]; // [rsp+58h] [rbp-50h] BYREF
  __int64 v46; // [rsp+68h] [rbp-40h]
  unsigned int v49; // [rsp+C0h] [rbp+18h]
  __int64 v50; // [rsp+C8h] [rbp+20h] BYREF

  v9 = a1;
  v10 = 0LL;
  Src = 0LL;
  LOBYTE(v50) = 0;
  v45[0] = 0xFFFFFFFFLL;
  v46 = *(_QWORD *)(a1 + 32);
  v11 = Size;
  v45[1] = a3;
  v12 = 2 * *(_WORD *)(a3 + 2);
  if ( (*(_BYTE *)(a3 + 16) & 1) == 0 )
  {
    v12 = *(_WORD *)(a3 + 2);
  }
  if ( a4 == 3 )
  {
    goto LABEL_4;
  }
  if ( a4 )
  {
    v26 = a4 - 1;
    if ( !v26 )
    {
LABEL_4:
      v13 = *(_DWORD *)(a3 + 4);
      v43 = v13;
      v14 = v13 + 0x80000000;
      if ( v13 < 0x80000000 )
      {
        v14 = *(_DWORD *)(a3 + 4);
      }
      LODWORD(Size) = v14;
      v15 = v12;
      v16 = v14 + v12 + 20;
      v49 = 0;
      if ( v14 )
      {
        v38 = (v16 - v14 + 7) & 0xFFFFFFF8;
        v49 = v38;
        if ( v38 > v16 - v14 )
        {
          v16 = v14 + v38;
        }
      }
      v17 = 0;
      *a7 = v16;
      v18 = a6;
      if ( a6 < 0x14 )
      {
        v17 = -1073741789;
      }
      else
      {
        *v11 = 0;
        v11[1] = *(_DWORD *)(a3 + 12);
        v11[3] = v14;
        v11[4] = v15;
        v19 = v18 - 20;
        if ( (unsigned int)v19 >= (unsigned int)v15 )
        {
          v19 = v15;
        }
        else
        {
          v17 = -2147483643;
        }
        if ( (*(_BYTE *)(a3 + 16) & 1) != 0 )
        {
          v20 = (unsigned int)v19 >> 1;
          if ( v20 >= *(unsigned __int16 *)(a3 + 2) )
          {
            v20 = *(unsigned __int16 *)(a3 + 2);
          }
          for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
          {
            *((_WORD *)v11 + i + 10) = *(unsigned __int8 *)(i + a3 + 20);
          }
        }
        else
        {
          memmove(v11 + 5, (const void *)(a3 + 20), v19);
          v13 = v43;
          v9 = a1;
        }
        if ( v14 )
        {
          if ( v13 >= 0x80000000 )
          {
            v10 = (void *)(a3 + 8);
            Src = (void *)(a3 + 8);
          }
          else
          {
            ValueData = CmpGetValueData(
                          *(_QWORD *)(v9 + 32),
                          a2,
                          a3,
                          (unsigned int *)&Size,
                          (__int64)&Src,
                          (__int64)&v50,
                          (unsigned int *)v45);
            v23 = v17;
            if ( !ValueData )
            {
              v23 = -1073741670;
            }
            v17 = v23;
            v14 = (unsigned int)Size;
            v10 = Src;
          }
          v11[2] = v49;
          if ( v18 < v49 )
          {
            v24 = 0;
          }
          else
          {
            v24 = v18 - v49;
          }
          if ( v24 >= v14 )
          {
            v24 = v14;
          }
          else
          {
            v17 = -2147483643;
          }
          if ( v10 )
          {
            memmove((char *)v11 + v49, v10, v24);
          }
        }
        else
        {
          v11[2] = -1;
        }
      }
      goto LABEL_34;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 2 )
      {
        v39 = *(_DWORD *)(a3 + 4);
        v40 = v39 + 0x80000000;
        if ( v39 < 0x80000000 )
        {
          v40 = *(_DWORD *)(a3 + 4);
        }
        LODWORD(Size) = v40;
        v17 = 0;
        *a7 = v40 + 8;
        v41 = a6;
        if ( a6 < 8 )
        {
          v17 = -1073741789;
        }
        else
        {
          *v11 = *(_DWORD *)(a3 + 12);
          v11[1] = v40;
          v42 = v41 - 8;
          if ( v42 >= v40 )
          {
            v42 = v40;
          }
          else
          {
            v17 = -2147483643;
          }
          if ( v40 )
          {
            if ( v39 >= 0x80000000 )
            {
              v10 = (void *)(a3 + 8);
              Src = (void *)(a3 + 8);
            }
            else
            {
              if ( !CmpGetValueData(
                      *(_QWORD *)(v9 + 32),
                      a2,
                      a3,
                      (unsigned int *)&Size,
                      (__int64)&Src,
                      (__int64)&v50,
                      (unsigned int *)v45) )
              {
                v17 = -1073741670;
              }
              v10 = Src;
            }
            if ( v10 )
            {
              memmove(v11 + 2, v10, v42);
            }
          }
        }
      }
      else
      {
        v17 = -1073741811;
      }
    }
    else
    {
      v28 = *(_DWORD *)(a3 + 4);
      v29 = v28 + 0x80000000;
      if ( v28 < 0x80000000 )
      {
        v29 = *(_DWORD *)(a3 + 4);
      }
      LODWORD(Size) = v29;
      v17 = 0;
      *a7 = v29 + 12;
      v30 = a6;
      if ( a6 < 0xC )
      {
        v17 = -1073741789;
      }
      else
      {
        *v11 = 0;
        v11[1] = *(_DWORD *)(a3 + 12);
        v11[2] = v29;
        v31 = v30 - 12;
        if ( v30 - 12 >= v29 )
        {
          v31 = v29;
        }
        else
        {
          v17 = -2147483643;
        }
        if ( v29 )
        {
          if ( v28 >= 0x80000000 )
          {
            v10 = (void *)(a3 + 8);
            Src = (void *)(a3 + 8);
          }
          else
          {
            v32 = CmpGetValueData(
                    *(_QWORD *)(v9 + 32),
                    a2,
                    a3,
                    (unsigned int *)&Size,
                    (__int64)&Src,
                    (__int64)&v50,
                    (unsigned int *)v45);
            v33 = v17;
            if ( !v32 )
            {
              v33 = -1073741670;
            }
            v17 = v33;
            v10 = Src;
          }
          if ( v10 )
          {
            memmove(v11 + 3, v10, v31);
          }
        }
      }
    }
  }
  else
  {
    v17 = 0;
    *a7 = v12 + 12;
    v34 = a6;
    if ( a6 < 0xC )
    {
      v17 = -1073741789;
    }
    else
    {
      *v11 = 0;
      v11[1] = *(_DWORD *)(a3 + 12);
      v11[2] = v12;
      v35 = v34 - 12;
      if ( (unsigned int)v35 >= v12 )
      {
        v35 = v12;
      }
      else
      {
        v17 = -2147483643;
      }
      if ( (*(_BYTE *)(a3 + 16) & 1) != 0 )
      {
        v36 = (unsigned int)v35 >> 1;
        if ( v36 >= *(unsigned __int16 *)(a3 + 2) )
        {
          v36 = *(unsigned __int16 *)(a3 + 2);
        }
        for ( j = 0; j < v36; ++j )
        {
          *((_WORD *)v11 + j + 6) = *(unsigned __int8 *)(j + a3 + 20);
        }
      }
      else
      {
        memmove(v11 + 3, (const void *)(a3 + 20), v35);
      }
    }
  }
LABEL_34:
  if ( v10 && v10 != (void *)(a3 + 8) )
  {
    if ( (_BYTE)v50 == 1 )
    {
      ExFreePoolWithTag(v10, 0);
    }
    else if ( (*(_BYTE *)(v46 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v46, (__int64)v45);
    }
    else
    {
      HvpReleaseCellPaged(v46, (unsigned int *)v45);
    }
  }
  return v17;
}

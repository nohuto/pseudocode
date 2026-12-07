/*
 * XREFs of _handle_exc
 * Callers:
 *     _except1
 * Callees:
 *     _decomp
 *     _set_statfp
 */

_BOOL8 __fastcall handle_exc(char a1, __int64 *a2, __int16 a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // xmm0_8
  double v9; // xmm0_8
  BOOL v10; // ebx
  int v11; // edx
  double v12; // xmm0_8
  int v13; // r9d
  BOOL v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // eax
  int v18; // [rsp+50h] [rbp+8h] BYREF
  double v19; // [rsp+68h] [rbp+20h]

  if ( (a1 & 8) != 0 && (a3 & 0x80u) != 0 )
  {
    set_statfp(1);
    v6 = a1 & 0x17;
    goto LABEL_46;
  }
  if ( (a1 & 4) != 0 && (a3 & 0x200) != 0 )
  {
    set_statfp(4);
    v6 = a1 & 0x1B;
    goto LABEL_46;
  }
  if ( (a1 & 1) != 0 && (a3 & 0x400) != 0 )
  {
    set_statfp(8);
    v7 = a3 & 0x6000;
    if ( (a3 & 0x6000) != 0 )
    {
      if ( v7 != 0x2000 )
      {
        if ( v7 == 0x4000 )
        {
          if ( *(double *)a2 > 0.0 )
          {
            *a2 = d_inf;
            v6 = a1 & 0x1E;
            goto LABEL_46;
          }
          v8 = d_max;
        }
        else
        {
          if ( v7 != 24576 )
          {
LABEL_25:
            v6 = a1 & 0x1E;
            goto LABEL_46;
          }
          v8 = d_max;
          if ( *(double *)a2 > 0.0 )
          {
LABEL_24:
            *a2 = v8;
            goto LABEL_25;
          }
        }
LABEL_23:
        v8 ^= _xmm;
        goto LABEL_24;
      }
      if ( *(double *)a2 > 0.0 )
      {
        *a2 = d_max;
        v6 = a1 & 0x1E;
        goto LABEL_46;
      }
    }
    else if ( *(double *)a2 > 0.0 )
    {
      *a2 = d_inf;
      v6 = a1 & 0x1E;
      goto LABEL_46;
    }
    v8 = d_inf;
    goto LABEL_23;
  }
  v6 = a1 & 0x1F;
  if ( (a1 & 2) != 0 && (a3 & 0x800) != 0 )
  {
    v9 = *(double *)a2;
    v10 = (a1 & 0x10) != 0;
    if ( *(double *)a2 == 0.0 )
    {
      goto LABEL_44;
    }
    v18 = 0;
    decomp(v9, &v18);
    v11 = v18 - 1536;
    v19 = v9;
    if ( v18 - 1536 >= -1074 )
    {
      v14 = v9 < 0.0;
      HIWORD(v19) = BYTE6(v19) & 0xF | 0x10;
      if ( v11 < -1021 )
      {
        v15 = HIDWORD(v19);
        v16 = LODWORD(v19);
        do
        {
          if ( (v16 & 1) != 0 && !v10 )
          {
            v10 = 1;
          }
          v16 >>= 1;
          LODWORD(v19) = v16;
          if ( (v15 & 1) != 0 )
          {
            v16 |= 0x80000000;
            LODWORD(v19) = v16;
          }
          v15 >>= 1;
          ++v11;
        }
        while ( v11 < -1021 );
        HIDWORD(v19) = v15;
      }
      v12 = v19;
      if ( v14 )
      {
        *(_QWORD *)&v12 = *(_QWORD *)&v19 ^ _xmm;
      }
      v13 = v10;
    }
    else
    {
      v12 = v9 * 0.0;
      v13 = 1;
    }
    *(double *)a2 = v12;
    if ( v13 )
    {
LABEL_44:
      set_statfp(16);
    }
    v6 = a1 & 0x1D;
  }
LABEL_46:
  if ( (a1 & 0x10) != 0 && (a3 & 0x1000) != 0 )
  {
    set_statfp(32);
    v6 &= ~0x10u;
  }
  return v6 == 0;
}

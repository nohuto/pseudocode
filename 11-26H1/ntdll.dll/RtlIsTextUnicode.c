/*
 * XREFs of RtlIsTextUnicode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN RtlIsTextUnicode(PVOID Buffer, ULONG Size, PULONG Result)
{
  ULONG v3; // eax
  ULONG v4; // r13d
  ULONG v5; // ebp
  int v7; // ecx
  unsigned int v8; // ebx
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // r12d
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  unsigned int v14; // edx
  __int64 v15; // r11
  unsigned int v16; // r15d
  int v17; // r13d
  unsigned int v18; // eax
  unsigned int v19; // edx
  unsigned int v20; // r10d
  int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // eax
  int v26; // r14d
  bool v27; // al
  unsigned int v28; // r11d
  unsigned int v29; // r10d
  int v30; // r12d
  int v31; // ebp
  unsigned __int64 v32; // r8
  int v33; // r8d
  int v34; // ecx
  int v35; // edx
  int v36; // ecx
  int v37; // r8d
  __int16 v38; // dx
  int v39; // eax
  ULONG v40; // ecx
  __int64 v42; // rdx
  __int16 v43; // ax
  signed __int32 v44; // [rsp+0h] [rbp-98h] BYREF
  int v45; // [rsp+4h] [rbp-94h]
  int v46; // [rsp+8h] [rbp-90h]
  int v47; // [rsp+Ch] [rbp-8Ch]
  int v48; // [rsp+10h] [rbp-88h]
  int v49; // [rsp+14h] [rbp-84h]
  int v50; // [rsp+18h] [rbp-80h]
  int v51; // [rsp+1Ch] [rbp-7Ch]
  int v52; // [rsp+20h] [rbp-78h]
  int v53; // [rsp+24h] [rbp-74h]
  int v54; // [rsp+28h] [rbp-70h]
  int v55; // [rsp+2Ch] [rbp-6Ch]
  unsigned int v56; // [rsp+30h] [rbp-68h]
  ULONG v57; // [rsp+34h] [rbp-64h]
  int v58; // [rsp+38h] [rbp-60h]
  unsigned int v59; // [rsp+3Ch] [rbp-5Ch]
  __int64 v60; // [rsp+40h] [rbp-58h]
  bool v61; // [rsp+A0h] [rbp+8h]
  int v64; // [rsp+B8h] [rbp+20h]

  v61 = 0;
  v60 = 0LL;
  v3 = Size >> 1;
  v4 = Size;
  v57 = Size >> 1;
  v5 = Size >> 1;
  if ( Size >> 1 > 0x100 )
  {
    v5 = 256;
  }
  _InterlockedOr(&v44, 0);
  if ( CodePageTable.CodePage != 0xFDE9 && GlobalRtlNlsState.CodePage != 0xFDE9 )
  {
    _InterlockedOr(&v44, 0);
    v61 = GlobalRtlNlsState.DBCSCodePage != 0;
    v60 = qword_1801C3020;
  }
  if ( !v5 )
  {
    goto LABEL_86;
  }
  if ( Size == 2 )
  {
    if ( !*(_WORD *)Buffer || HIBYTE(*(_WORD *)Buffer) )
    {
      v3 = v57;
      goto LABEL_6;
    }
LABEL_86:
    if ( Result )
    {
      *Result = 5;
    }
    return 0;
  }
LABEL_6:
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v46 = 0;
  v14 = 0;
  v45 = 0;
  v64 = 0;
  v44 = 0;
  v54 = 0;
  v53 = 0;
  v50 = 0;
  v49 = 0;
  v47 = 0;
  v48 = 0;
  v52 = 0;
  v51 = 0;
  v59 = 0;
  v58 = 0;
  if ( v4 > 2 && v3 <= 0x100 && (v4 & 1) == 0 )
  {
    if ( (*((_WORD *)Buffer + v5 - 1) & 0xFF00) == 0 )
    {
      --v5;
    }
    v7 = 0;
  }
  v15 = 0LL;
  if ( v5 )
  {
    v16 = 0;
    v17 = 0;
    do
    {
      v18 = *((unsigned __int16 *)Buffer + v15);
      if ( (unsigned __int16)v18 > 0xD00u )
      {
        if ( (unsigned __int16)v18 <= 0x3000u )
        {
          if ( (_WORD)v18 == 12288 )
          {
            ++v44;
          }
          else if ( v18 == 0x2000 )
          {
            ++v48;
          }
        }
        else if ( v18 != 65279 )
        {
          if ( v18 == 65534 )
          {
            ++v53;
          }
          else if ( v18 == 0xFFFF )
          {
            ++v54;
          }
        }
      }
      else if ( (_WORD)v18 == 3328 )
      {
        ++v50;
      }
      else if ( v18 > 0x20 )
      {
        switch ( v18 )
        {
          case 0x900u:
            ++v47;
            break;
          case 0xA00u:
            ++v49;
            break;
          case 0xA0Du:
            ++v51;
            break;
        }
      }
      else if ( v18 == 32 )
      {
        v64 = v7 + 1;
      }
      else if ( *((_WORD *)Buffer + v15) )
      {
        switch ( v18 )
        {
          case 9u:
            ++v45;
            break;
          case 0xAu:
            ++v17;
            break;
          case 0xDu:
            ++v46;
            break;
        }
      }
      else
      {
        ++v52;
      }
      v19 = *((unsigned __int8 *)Buffer + 2 * v15);
      v20 = BYTE1(v18);
      if ( (_BYTE)v19 == 13 && v10 == 10 || (_BYTE)v19 == 10 && v10 == 13 )
      {
        ++v16;
      }
      v21 = BYTE1(v18);
      v11 += ((_WORD)v20 == 0) + ((_BYTE)v19 == 0);
      v22 = v10;
      if ( v10 >= v20 )
      {
        v22 = v20;
        v21 = v10;
      }
      v10 = v20;
      v9 += v21 - v22;
      v23 = v12;
      v24 = *((unsigned __int8 *)Buffer + 2 * v15);
      if ( v12 >= v19 )
      {
        v23 = *((unsigned __int8 *)Buffer + 2 * v15);
        v24 = v12;
      }
      v25 = v24 - v23;
      v15 = (unsigned int)(v15 + 1);
      v7 = v64;
      v8 += v25;
      v12 = v19;
    }
    while ( (unsigned int)v15 < v5 );
    v55 = v17;
    v4 = Size;
    v56 = v16;
    v13 = v59;
    if ( (_BYTE)v19 != 13 )
    {
      if ( (_BYTE)v19 != 10 || v20 != 13 )
      {
        v26 = v55;
        v14 = v56;
        goto LABEL_28;
      }
      goto LABEL_98;
    }
    if ( v20 == 10 )
    {
LABEL_98:
      v26 = v55;
      v14 = v56 + 1;
      goto LABEL_28;
    }
    v26 = v55;
    v14 = v56;
  }
  else
  {
    v26 = 0;
  }
LABEL_28:
  v27 = v61;
  v28 = v14 + 1;
  v29 = 512;
  v30 = (__PAIR64__(v11, v10) - 1) >> 32;
  if ( v10 != 26 )
  {
    v28 = v14;
  }
  if ( v4 <= 0x200 )
  {
    v29 = v4;
  }
  if ( v61 )
  {
    v42 = 0LL;
    if ( v29 )
    {
      do
      {
        v43 = *(_WORD *)(v60 + 2LL * *((unsigned __int8 *)Buffer + v42));
        v13 -= (v43 == 0) - 1;
        v42 = (unsigned int)v42 - ((v43 == 0) - 1) + 1;
      }
      while ( (unsigned int)v42 < v29 );
      v27 = v61;
    }
  }
  if ( v8 < 0x7F )
  {
    if ( !v9 )
    {
      v31 = 1;
      goto LABEL_37;
    }
  }
  else if ( !v9 )
  {
LABEL_99:
    v31 = v58;
    goto LABEL_37;
  }
  if ( v8 )
  {
    goto LABEL_99;
  }
  v31 = 16;
LABEL_37:
  if ( v27 && v13 && Result && (*Result & 0x400) != 0 )
  {
    if ( v57 <= 0x100 )
    {
      v32 = (unsigned __int64)v4 >> 2;
    }
    else
    {
      LODWORD(v32) = 128;
    }
    if ( v13 < ((int)v32 - 1) / 3u )
    {
      v33 = 3;
    }
    else
    {
      v33 = (v13 < (2 * (int)v32 - 2) / 3u) + 1;
    }
    v31 |= 0x400u;
  }
  else
  {
    v33 = 3;
  }
  v34 = v31 | 2;
  if ( v33 * v9 >= v8 )
  {
    v34 = v31;
  }
  v35 = v34 | 0x20;
  if ( v33 * v8 >= v9 )
  {
    v35 = v34;
  }
  v36 = v35 | 4;
  if ( !(v46 + v26 + v45 + v44 + v64) )
  {
    v36 = v35;
  }
  v37 = v36 | 0x40;
  if ( !(v50 + v49 + v48 + v47) )
  {
    v37 = v36;
  }
  if ( v54 + v53 + v52 + v51 || v28 && v28 >= v29 / 0x28 )
  {
    v37 |= 0x100u;
  }
  v38 = *(_WORD *)Buffer;
  v39 = v37 | 0x200;
  if ( (v4 & 1) == 0 )
  {
    v39 = v37;
  }
  v40 = v39 | 0x1000;
  if ( !v30 )
  {
    v40 = v39;
  }
  if ( v38 == -257 )
  {
    v40 |= 8u;
  }
  else if ( v38 == -2 )
  {
    v40 |= 0x80u;
  }
  if ( Result )
  {
    v40 &= *Result;
    *Result = v40;
  }
  return (v40 & 0xB08) == 8 || (v40 & 0xF0) == 0 && (v40 & 0xF00) == 0 && (v40 & 0xF00F) != 0;
}

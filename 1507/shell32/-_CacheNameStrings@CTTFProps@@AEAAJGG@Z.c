/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180115768
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180115F80 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     SHAlloc @ 0x1800BB1E0 (SHAlloc.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x180115ADC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x180115D50 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x1801162C4 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     sub_180116464 @ 0x180116464 (sub_180116464.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, __int16 a3)
{
  unsigned __int8 v3; // bl
  int NameTable; // esi
  char *v6; // r14
  __int64 v7; // r10
  unsigned __int16 v8; // r11
  __int16 v9; // r15
  __int16 v10; // bx
  __int16 v11; // r15
  unsigned __int16 v12; // ax
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // r12d
  char *v21; // rbx
  unsigned __int16 v22; // r13
  unsigned __int16 v23; // si
  void *v24; // rax
  int v25; // eax
  void *v26; // rcx
  __int64 v27; // rax
  int v28; // r10d
  struct CTTFProps::TTF_PARTIALNAMETABLE *v30; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v31[2]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 v32; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int16 v33; // [rsp+48h] [rbp-18h]
  unsigned __int8 v34; // [rsp+B1h] [rbp+51h]

  v34 = HIBYTE(a3);
  v3 = a3;
  NameTable = CTTFProps::_GetNameTable(this, &v30, v31, &v32);
  if ( NameTable < 0 )
    return (unsigned int)NameTable;
  v6 = (char *)v30 + 6;
  if ( !(unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v30 + 6, 0xCu) )
    return (unsigned int)NameTable;
  v8 = v7;
  v9 = v3;
  v10 = v7 + 1;
  v11 = v34 | (unsigned __int16)(v9 << 8);
  LODWORD(v30) = v7;
  while ( v8 < v31[0] )
  {
    v12 = *((_WORD *)v6 + 3);
    v33 = v12;
    if ( *(_WORD *)v6 != 768 || *((_WORD *)v6 + 2) != v11 )
      goto LABEL_15;
    v13 = HIBYTE(v33) | (unsigned __int16)((unsigned __int8)v12 << 8);
    if ( v13 )
    {
      v14 = v13 - 4;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 2;
          if ( v16 )
          {
            v17 = v16 - 1;
            if ( v17 )
            {
              v18 = v17 - 1;
              if ( v18 )
              {
                v19 = v18 - 1;
                if ( v19 )
                {
                  if ( v19 != 3 )
                    goto LABEL_15;
                  v21 = (char *)this + 120;
                }
                else
                {
                  v21 = (char *)this + 112;
                }
              }
              else
              {
                v21 = (char *)this + 96;
              }
            }
            else
            {
              v21 = (char *)this + 104;
            }
          }
          else
          {
            v21 = (char *)this + 144;
          }
        }
        else
        {
          v21 = (char *)this + 136;
        }
      }
      else
      {
        v21 = (char *)this + 80;
      }
    }
    else
    {
      v21 = (char *)this + 88;
    }
    if ( v21 && *(_QWORD *)v21 == v7 )
    {
      v33 = *((_WORD *)v6 + 4);
      v22 = ((unsigned __int8)v33 << 7) | (HIBYTE(v33) >> 1);
      v33 = *((_WORD *)v6 + 5);
      v23 = _byteswap_ushort(v33);
      v24 = SHAlloc(2LL * (v22 + 1));
      *(_QWORD *)v21 = v24;
      if ( v24 )
      {
        v25 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v32 + v23, 2 * v22, v24);
        v26 = *(void **)v21;
        NameTable = v25;
        if ( v25 >= 0 )
        {
          sub_180116464(v26, v22);
          v27 = *(_QWORD *)v21;
          v10 = v28 + 1;
          v20 = v28 + 1 + (_DWORD)v30;
          LODWORD(v30) = v20;
          *(_WORD *)(v27 + 2LL * v22) = v28;
          goto LABEL_16;
        }
        CoTaskMemFree(v26);
        *(_QWORD *)v21 = 0LL;
      }
      else
      {
        NameTable = -2147024882;
      }
    }
    v10 = 1;
LABEL_15:
    v20 = (int)v30;
LABEL_16:
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v6 + 12, 0xCu) )
    {
      v8 += v10;
      v6 += 12;
    }
    else
    {
      NameTable = -2147467259;
    }
    v7 = 0LL;
    if ( NameTable < 0 )
      goto LABEL_29;
  }
  v20 = (int)v30;
LABEL_29:
  if ( NameTable >= 0 )
  {
    NameTable = v7;
    LOBYTE(NameTable) = v20 <= 0;
  }
  return (unsigned int)NameTable;
}

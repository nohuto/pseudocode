/*
 * XREFs of USBD_ValidateConfigurationDescriptorInternal @ 0x14000BD30
 * Callers:
 *     TryGetConfigDescriptor @ 0x140028FC4 (TryGetConfigDescriptor.c)
 * Callees:
 *     memset @ 0x1400157C0 (memset.c)
 */

__int64 __fastcall USBD_ValidateConfigurationDescriptorInternal(
        unsigned __int16 *a1,
        unsigned int a2,
        unsigned __int16 a3,
        _QWORD *a4)
{
  unsigned __int16 *v4; // r14
  unsigned __int16 v5; // r13
  unsigned __int16 *v6; // rbp
  int v7; // ebx
  unsigned __int8 *v8; // rdi
  unsigned __int16 *v9; // r12
  unsigned int v10; // ecx
  int v11; // edx
  _BYTE *Pool2; // r15
  _BYTE *v13; // r10
  unsigned __int8 *v14; // rsi
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r12
  __int64 v20; // r13
  unsigned __int16 v21; // cx
  __int64 v22; // rcx
  int v24; // ecx
  _BYTE *P; // [rsp+20h] [rbp-48h]
  unsigned __int64 v26; // [rsp+28h] [rbp-40h]
  __int16 v27; // [rsp+70h] [rbp+8h]
  _QWORD *v29; // [rsp+88h] [rbp+20h]
  char v31; // [rsp+90h] [rbp+28h]

  v29 = a4;
  v4 = 0LL;
  v5 = a3;
  v27 = 0;
  v6 = a1;
  v7 = 0;
  v8 = 0LL;
  v31 = 1;
  if ( !a1 || a2 < 9 || !a4 )
    return 3221237760LL;
  if ( *(_BYTE *)a1 < 9u )
  {
    v7 = -1072693247;
    goto LABEL_40;
  }
  if ( *((_BYTE *)a1 + 1) != 2 )
  {
    v7 = -1072693246;
    v6 = (unsigned __int16 *)((char *)a1 + 1);
    goto LABEL_40;
  }
  v9 = a1 + 1;
  v10 = a1[1];
  if ( v10 > a2 || (v11 = *((unsigned __int8 *)v6 + 4), v10 < 9 * (v11 + 1)) )
  {
    v7 = -1072693242;
    v6 = v9;
    goto LABEL_40;
  }
  if ( a3 > 1u && (_BYTE)v11 )
  {
    Pool2 = (_BYTE *)ExAllocatePool2(64LL, 516LL, 1130525525LL);
    if ( !Pool2 )
    {
      v7 = -1073737728;
      goto LABEL_49;
    }
    P = (_BYTE *)ExAllocatePool2(64LL, 256LL, 1130525525LL);
    v13 = P;
    if ( P )
    {
      v14 = (unsigned __int8 *)v6 + 9;
      v15 = (unsigned __int64)v6 + *v9;
      v26 = v15;
      while ( (unsigned __int64)v14 < v15 )
      {
        if ( v15 - (unsigned __int64)v14 < 2 )
        {
          v7 = -1072693248;
          goto LABEL_59;
        }
        v16 = *v14;
        if ( (unsigned __int64)&v14[v16] > v15 )
          goto LABEL_58;
        switch ( v14[1] )
        {
          case 4u:
            if ( (unsigned __int8)v16 < 9u || (_BYTE)v16 != 9 && v5 >= 3u )
            {
LABEL_58:
              v7 = -1072693247;
              goto LABEL_59;
            }
            v18 = v14[2];
            v19 = v14[3];
            if ( v31 )
            {
              if ( (_BYTE)v19 )
                goto LABEL_67;
              *Pool2 = v18;
              ++v27;
              *(_WORD *)(Pool2 + 1) = 256;
              Pool2[514] = v14[4];
              Pool2[515] = 0;
              v13[v18] = 1;
              v31 = 0;
            }
            else
            {
              if ( (_BYTE)v18 == *Pool2 )
              {
                v20 = v14[3];
                if ( Pool2[v19 + 2] == 1 || (v21 = a3, Pool2[1] >= (unsigned __int8)v19) && a3 >= 3u )
                {
LABEL_67:
                  v7 = -1072693245;
                  v8 = v14 + 3;
                  goto LABEL_35;
                }
              }
              else
              {
                if ( v13[v18] == 1 || *Pool2 > (unsigned __int8)v18 && v5 >= 3u )
                {
                  v7 = -1072693245;
                  v8 = v14 + 2;
                  goto LABEL_35;
                }
                if ( (_BYTE)v19 )
                  goto LABEL_67;
                ++v27;
                v13[v18] = 1;
                *Pool2 = v18;
                memset(Pool2 + 2, 0, 0x100uLL);
                v21 = a3;
                v20 = 0LL;
              }
              if ( Pool2[515] != Pool2[514] && v21 >= 3u )
              {
                v7 = -1072693240;
                goto LABEL_59;
              }
              memset(Pool2 + 258, 0, 0x100uLL);
              v13 = P;
              Pool2[515] = 0;
              Pool2[514] = v14[4];
              Pool2[v20 + 2] = 1;
              v5 = a3;
              Pool2[1] = v19;
            }
            break;
          case 5u:
            if ( (unsigned __int8)v16 < 7u || (_BYTE)v16 != 7 && v5 >= 3u )
              goto LABEL_58;
            if ( v31 )
            {
              v7 = -1072693244;
              goto LABEL_59;
            }
            v22 = v14[2];
            if ( Pool2[v22 + 258] )
            {
              v7 = -1072693239;
              v8 = v14 + 2;
LABEL_35:
              v6 = (unsigned __int16 *)v8;
              ExFreePoolWithTag(Pool2, 0);
              if ( P )
                ExFreePoolWithTag(P, 0);
              if ( v7 >= 0 )
              {
                a4 = v29;
                goto LABEL_41;
              }
LABEL_49:
              a4 = v29;
LABEL_40:
              v4 = v6;
              goto LABEL_41;
            }
            Pool2[v22 + 258] = 1;
            ++Pool2[515];
            break;
          case 0xBu:
            if ( (_BYTE)v16 != 8
              || (v24 = v14[3], v24 + (unsigned int)v14[2] > 0x100)
              || (unsigned __int8)v24 > *((_BYTE *)v6 + 4)
              || !(_BYTE)v24 )
            {
              v7 = -1072693243;
LABEL_59:
              v8 = v14;
              goto LABEL_35;
            }
            break;
        }
        v17 = *v14;
        if ( !(_BYTE)v17 )
          break;
        v15 = v26;
        v14 += v17;
      }
      if ( v27 == *((unsigned __int8 *)v6 + 4) )
        goto LABEL_35;
      v7 = -1072693241;
    }
    else
    {
      v7 = -1073737728;
    }
    v8 = (unsigned __int8 *)v6;
    goto LABEL_35;
  }
LABEL_41:
  *a4 = v4;
  return (unsigned int)v7;
}

/*
 * XREFs of CcFindBcb
 * Callers:
 *     CcAcquireByteRangeForWrite
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall CcFindBcb(__int64 a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  unsigned __int8 v4; // si
  __int64 v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // r9
  int v11; // edx
  char v12; // cl
  char v13; // di
  __int64 v14; // r13
  __int64 i; // r15
  char v16; // cl
  __int64 v17; // rbp
  __int64 v18; // r14
  __int64 v19; // r9
  __int64 v20; // rax
  unsigned int v21; // ecx
  unsigned __int64 v23; // rbx
  __int64 v24; // rcx
  _OWORD v25[3]; // [rsp+0h] [rbp-98h] BYREF
  __int64 v26; // [rsp+30h] [rbp-68h]
  _DWORD v27[8]; // [rsp+38h] [rbp-60h]

  v4 = 0;
  if ( *(__int64 *)(a1 + 32) > 0x200000 && (v8 = *(_QWORD *)a2, (*(_DWORD *)(a1 + 152) & 0x200) != 0) )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = v8 + 0x80000;
    if ( v9 <= 0x2000000 )
    {
      if ( v8 >= ((__int64)((int)((((int)v9 >> 18) + 1) & 0xFFFFFFFE) / 2) << 19) - 0x80000 )
      {
        v19 = a1 + 16;
      }
      else if ( HIDWORD(v9) )
      {
        v19 = *(_QWORD *)(a1 + 88) + 16 * (v10 >> 19) + 0xFFFFFFFFLL;
      }
      else
      {
        if ( (unsigned int)v9 <= 0x100000 )
        {
          v23 = 32LL;
        }
        else
        {
          v23 = 8 * ((unsigned __int64)(unsigned int)v9 >> 18);
        }
        v19 = v23 + *(_QWORD *)(a1 + 88) + 16 * (v10 >> 19);
      }
    }
    else
    {
      memset(v25, 0, sizeof(v25));
      v26 = 0LL;
      v11 = 0;
      v12 = 25;
      do
      {
        v13 = v12;
        v12 += 7;
        ++v11;
      }
      while ( v9 > 1LL << v12 );
      if ( v10 >= 1LL << v12 )
      {
        v19 = a1 + 16;
      }
      else
      {
        v14 = 0LL;
        for ( i = *(_QWORD *)(a1 + 88); ; i = v18 )
        {
          v16 = v13;
          v17 = v10 >> v13;
          --v11;
          v18 = *(_QWORD *)(i + 8LL * (unsigned int)(v10 >> v13));
          if ( !v18 )
          {
            break;
          }
LABEL_9:
          v27[v14] = v17;
          v13 -= 7;
          *((_QWORD *)v25 + v14) = i;
          v10 &= (1LL << v16) - 1;
          if ( !v11 )
          {
            v19 = v18 + 8 * (((v10 >> v13) & 0xFFFFFFFELL) + 128);
            goto LABEL_11;
          }
          v14 = (unsigned int)(v14 + 1);
        }
        while ( 1 )
        {
          if ( (_DWORD)v17 != 127 )
          {
            do
            {
              if ( (_DWORD)v17 == 127 )
              {
                break;
              }
              v17 = (unsigned int)(v17 + 1);
            }
            while ( !*(_QWORD *)(i + 8 * v17) );
            v18 = *(_QWORD *)(i + 8LL * (unsigned int)v17);
            if ( v18 )
            {
              v10 = 0LL;
              goto LABEL_9;
            }
          }
          if ( !(_DWORD)v14 )
          {
            break;
          }
          if ( (unsigned int)v14 >= 7 )
          {
            v19 = 0LL;
            goto LABEL_11;
          }
          ++v11;
          v14 = (unsigned int)(v14 - 1);
          LODWORD(v17) = v27[v14];
          i = *((_QWORD *)v25 + v14);
        }
        v19 = a1 + 16;
      }
    }
  }
  else
  {
    v19 = a1 + 16;
  }
LABEL_11:
  v20 = *(_QWORD *)v19 - 16LL;
  if ( *(_DWORD *)(a2 + 4) )
  {
LABEL_27:
    while ( *(_WORD *)v20 == 765 && *(_QWORD *)a2 < *(_QWORD *)(v20 + 32) )
    {
      v24 = *(_QWORD *)(v20 + 8);
      if ( *(_QWORD *)a2 >= v24 )
      {
LABEL_20:
        v4 = 1;
        break;
      }
      if ( *a3 >= v24 )
      {
        *a3 = v24;
      }
      v20 = *(_QWORD *)(v20 + 16) - 16LL;
    }
  }
  else if ( *(_WORD *)v20 == 765 )
  {
    if ( *(_DWORD *)(*(_QWORD *)v19 + 20LL) )
    {
      goto LABEL_27;
    }
    while ( *(_WORD *)v20 == 765 && *(_DWORD *)a2 < *(_DWORD *)(v20 + 32) )
    {
      v21 = *(_DWORD *)(v20 + 8);
      if ( *(_DWORD *)a2 >= v21 )
      {
        goto LABEL_20;
      }
      if ( *(_DWORD *)a3 >= v21 )
      {
        *(_DWORD *)a3 = v21;
      }
      v20 = *(_QWORD *)(v20 + 16) - 16LL;
    }
  }
  *a4 = v20;
  return v4;
}

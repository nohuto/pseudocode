/*
 * XREFs of ?RtlValidateUnwindInfo@@YAXPEBU_UNWIND_INFO@@@Z
 * Callers:
 *     ?CacheFnEntData@CUmaFnEnt@@AEAAXPEBU_IMAGE_RUNTIME_FUNCTION_ENTRY@@_K@Z
 * Callees:
 *     ?RtlpWodSize@@YAKE@Z
 *     __security_check_cookie
 *     RtlpUnwindOpSlots
 *     RtlRaiseStatus
 */

void __fastcall RtlValidateUnwindInfo(const struct _UNWIND_INFO *a1)
{
  unsigned int v2; // ecx
  __int64 v3; // rbx
  unsigned int v4; // eax
  int v5; // edi
  char v6; // al
  int v7; // r8d
  unsigned int v8; // r14d
  unsigned int v9; // ecx
  unsigned int v10; // r11d
  unsigned int v11; // r8d
  unsigned int v12; // r13d
  int v13; // ebp
  int v14; // r10d
  unsigned int v15; // r9d
  __int64 v16; // r15
  int v17; // edx
  char v18; // bp
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  __int64 v22; // rdx
  unsigned int v23; // edi
  char *v24; // r15
  int v25; // ebp
  unsigned int v26; // esi
  unsigned int v27; // eax
  unsigned int v28; // ebp
  unsigned int v29; // esi
  unsigned int v30; // r12d
  int v31; // r14d
  unsigned int v32; // eax
  _OWORD v33[2]; // [rsp+20h] [rbp-98h] BYREF
  _OWORD v34[2]; // [rsp+40h] [rbp-78h] BYREF

  v2 = *(unsigned __int8 *)a1;
  if ( (v2 & 7) >= 3 )
  {
    if ( ((v2 >> 3) & 0xF0) != 0 )
    {
      goto LABEL_39;
    }
    v5 = 2 * *((unsigned __int8 *)a1 + 2);
    if ( (v2 & 0x40) != 0 )
    {
      v6 = 1;
      if ( !v5 )
      {
        goto LABEL_39;
      }
      v7 = 1;
    }
    else
    {
      v6 = 0;
      v7 = 0;
    }
    v8 = *((_BYTE *)a1 + 3) & 0x1F;
    v9 = 2 * v8;
    if ( !v6 )
    {
      v9 = *((_BYTE *)a1 + 3) & 0x1F;
    }
    if ( v9 <= v5 - v7 )
    {
      v10 = *((unsigned __int8 *)a1 + 3) >> 5;
      v11 = v9 + v7;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      memset(v33, 0, sizeof(v33));
      memset(v34, 0, sizeof(v34));
      if ( v10 )
      {
        while ( v5 - v11 >= 3 )
        {
          v15 = *((unsigned __int8 *)a1 + v11 + 4);
          if ( (v15 & 4) != 0 )
          {
            break;
          }
          v16 = v11 + 3;
          v17 = v15 & 7;
          if ( (unsigned __int8)v15 >= 8u )
          {
            v18 = v15 & 2;
            if ( (unsigned int)((v15 & 2) != 0) + 3 > v5 - (int)v16 )
            {
              break;
            }
            v19 = v15 >> 3;
            v20 = (v18 != 0) + 6 + v11;
            v21 = 2 * v19;
            if ( !v18 )
            {
              v21 = v19;
            }
            if ( v21 > v5 - v20 )
            {
              break;
            }
            v11 = v21 + v20;
            v13 = v17;
            v22 = v12++;
            *((_DWORD *)v33 + v22) = *(unsigned __int16 *)((char *)a1 + v16 + 4);
            *((_DWORD *)v34 + v22) = v19;
          }
          else
          {
            if ( !v14 || v17 != v13 )
            {
              break;
            }
            v11 += 3;
          }
          if ( ++v14 >= v10 )
          {
            goto LABEL_27;
          }
        }
      }
      else
      {
LABEL_27:
        v23 = v5 - v11;
        v24 = (char *)a1 + v11;
        v25 = 0;
        v26 = 0;
        if ( v8 )
        {
          while ( v26 < v23 )
          {
            v27 = RtlpWodSize(v24[v26 + 4]);
            if ( v27 > v23 - v26 )
            {
              break;
            }
            v26 += v27;
            if ( ++v25 >= v8 )
            {
              goto LABEL_31;
            }
          }
        }
        else
        {
LABEL_31:
          v28 = 0;
          if ( !v12 )
          {
            return;
          }
          while ( 1 )
          {
            v29 = *((_DWORD *)v33 + v28);
            if ( v29 > v23 )
            {
              goto LABEL_39;
            }
            v30 = *((_DWORD *)v34 + v28);
            v31 = 0;
            if ( v30 )
            {
              break;
            }
LABEL_37:
            if ( ++v28 >= v12 )
            {
              return;
            }
          }
          while ( v29 < v23 )
          {
            v32 = RtlpWodSize(v24[v29 + 4]);
            if ( v32 > v23 - v29 )
            {
              break;
            }
            v29 += v32;
            if ( ++v31 >= v30 )
            {
              goto LABEL_37;
            }
          }
        }
      }
    }
LABEL_39:
    RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
  }
  v3 = 0LL;
  if ( *((_BYTE *)a1 + 2) )
  {
    while ( 1 )
    {
      LODWORD(v3) = RtlpUnwindOpSlots(*((_WORD *)a1 + v3 + 2)) + v3;
      v4 = *((unsigned __int8 *)a1 + 2);
      if ( (unsigned int)v3 > v4 )
      {
        break;
      }
      if ( (unsigned int)v3 >= v4 )
      {
        return;
      }
    }
    goto LABEL_39;
  }
}

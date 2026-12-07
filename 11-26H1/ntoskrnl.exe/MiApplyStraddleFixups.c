/*
 * XREFs of MiApplyStraddleFixups
 * Callers:
 *     MiPerformFixups
 * Callees:
 *     <none>
 */

__int64 *__fastcall MiApplyStraddleFixups(__int64 a1, _BYTE *a2, int a3, unsigned __int64 a4, __int64 a5, char a6)
{
  __int64 *result; // rax
  unsigned __int64 v11; // rbp
  int v12; // edx
  int v13; // r8d
  int v14; // r8d
  _BYTE *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r11
  __int64 v18; // rcx
  char *i; // r11
  char v20; // cl
  _QWORD v21[2]; // [rsp+0h] [rbp-38h] BYREF

  result = *(__int64 **)(a1 + 16);
  if ( result )
  {
    v11 = a4 >> 16;
    while ( 1 )
    {
      v12 = *((_DWORD *)result + 2);
      if ( (v12 & 0xFFFFF000) == a3 )
      {
        break;
      }
      v13 = *((_DWORD *)result + 3);
      if ( (v13 & 0xFFFFF000) == a3 )
      {
        v14 = v13 & 0xFFF;
        v15 = a2;
        v16 = 4096 - (v12 & 0xFFFu);
LABEL_6:
        if ( v15 )
        {
          v17 = result[3];
          if ( (a6 & 8) != 0 )
          {
            v18 = v17 + *(_QWORD *)(a1 + 48);
          }
          else
          {
            if ( a5 )
            {
              v17 += a5;
            }
            v18 = a4 + v17;
          }
          v21[0] = v18;
          for ( i = (char *)v21 + v16; v14; --v14 )
          {
            v20 = *i++;
            *v15++ = v20;
          }
        }
      }
LABEL_7:
      result = (__int64 *)*result;
      if ( !result )
      {
        return result;
      }
    }
    if ( (v12 & 0xFFF) == 0 )
    {
      if ( *((_WORD *)result + 8) == 3 )
      {
        *(_WORD *)&a2[(*((_DWORD *)result + 3) & 0xFFF) - 2] += v11;
      }
      goto LABEL_7;
    }
    v15 = &a2[v12 & 0xFFF];
    v14 = 4096 - (((v12 & 0xFFF) + (_WORD)a2) & 0xFFF);
    v16 = 0LL;
    goto LABEL_6;
  }
  return result;
}

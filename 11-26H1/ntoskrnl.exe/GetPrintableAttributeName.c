/*
 * XREFs of GetPrintableAttributeName
 * Callers:
 *     LocalpGetStringForCondition
 * Callees:
 *     EncodeAttributeName
 *     memmove
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall GetPrintableAttributeName(__int64 a1, int a2, char a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // edi
  void *v7; // r15
  size_t v8; // r13
  unsigned int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v12; // r14
  _WORD *v13; // rsi
  size_t v14; // r8
  const void *v15; // rdx
  const wchar_t *v16; // rdx
  __int64 v17; // rax
  unsigned int v18; // r12d
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  void *v22; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0;
  v22 = 0LL;
  v7 = 0LL;
  if ( a1 && a4 && a2 )
  {
    *a5 = 1;
    if ( (unsigned int)(a2 - 1) < 4 || (v8 = *(unsigned int *)(a1 + 1), *a5 = 5, a2 - 5 < (unsigned int)v8) )
    {
      v10 = 1336;
      goto LABEL_9;
    }
    if ( a3 == -8 )
    {
      v9 = v8 + 2;
      if ( (int)v8 + 2 < (unsigned int)v8 )
      {
LABEL_8:
        v10 = 534;
LABEL_9:
        SddlpFree(v7);
        return v10;
      }
      v10 = 0;
      v18 = 0;
    }
    else
    {
      v21 = EncodeAttributeName(a1 + 5, v8, (__int64 *)&v22);
      v7 = v22;
      v10 = v21;
      if ( v21 )
      {
        goto LABEL_9;
      }
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( *((_WORD *)v22 + v17) );
      v18 = 2 * v17;
      v19 = 2 * v17 + 2;
      if ( v19 < 2 * (int)v17 )
      {
        goto LABEL_8;
      }
      if ( a3 == -5 )
      {
        v9 = v18 + 18;
        if ( v18 + 18 < v19 )
        {
          goto LABEL_8;
        }
        v5 = 8;
      }
      else
      {
        v9 = 2 * v17 + 2;
        if ( a3 != -7 )
        {
          if ( a3 == -6 )
          {
            v20 = v18 + 22;
            if ( v18 + 22 < v9 )
            {
              goto LABEL_8;
            }
            v5 = 10;
          }
          else
          {
            if ( a3 != -4 )
            {
              goto LABEL_14;
            }
            v20 = v18 + 16;
            if ( v18 + 16 < v9 )
            {
              goto LABEL_8;
            }
            v5 = 7;
          }
          v9 = v20;
          goto LABEL_14;
        }
        v9 = v18 + 14;
        if ( v18 + 14 < v19 )
        {
          goto LABEL_8;
        }
        v5 = 6;
      }
    }
LABEL_14:
    v12 = v9;
    v13 = SddlpAlloc(v9);
    *a4 = v13;
    if ( !v13 )
    {
      v10 = 8;
      goto LABEL_9;
    }
    switch ( a3 )
    {
      case -5:
        v16 = L"@DEVICE.";
        break;
      case -7:
        v16 = L"@USER.";
        break;
      case -6:
        v16 = L"@RESOURCE.";
        break;
      case -4:
        v16 = L"@TOKEN.";
        break;
      default:
LABEL_19:
        if ( a3 == -8 )
        {
          v14 = v8;
          v15 = (const void *)(a1 + (unsigned int)*a5);
        }
        else
        {
          v14 = v18;
          v15 = v7;
        }
        memmove(&v13[v5], v15, v14);
        v13[(v12 >> 1) - 1] = 0;
        *a5 += v8;
        goto LABEL_9;
    }
    memmove(v13, v16, v5 * 2);
    goto LABEL_19;
  }
  return 87LL;
}

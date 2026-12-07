/*
 * XREFs of PnpNeedToReleaseBootResources
 * Callers:
 *     IopReleaseFilteredBootResources
 * Callees:
 *     PnpIsRangeWithin
 */

__int64 __fastcall PnpNeedToReleaseBootResources(__int64 a1, _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2, _DWORD *a3)
{
  unsigned int v3; // r14d
  bool v5; // zf
  _DWORD *v6; // rax
  unsigned int v7; // r12d
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // rax
  unsigned int v9; // ebp
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // rdx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v11; // rbx
  ULONG v12; // r15d
  ULONG Length; // eax
  UCHAR Type; // di
  __int64 LowPart; // rax
  int v16; // ecx
  _CM_PARTIAL_RESOURCE_DESCRIPTOR *v17; // rsi
  ULONG v18; // edx
  ULONG v20; // [rsp+24h] [rbp-54h]
  int v21; // [rsp+80h] [rbp+8h]

  v3 = 0;
  v5 = *(_DWORD *)&a2->Type == 1;
  *a3 = 0;
  if ( v5 )
  {
    v6 = *(_DWORD **)(a1 + 544);
    if ( v6 )
    {
      v7 = *v6;
      if ( *v6 )
      {
        v8 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v6 + 1);
        v9 = 0;
        v10 = a2 + 1;
LABEL_5:
        if ( v9 < v7 )
        {
          v11 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(&v8->u.Memory48 + 1);
          v12 = 0;
          Length = v8->u.Generic.Length;
          v20 = Length;
          while ( 1 )
          {
            if ( v12 >= Length )
            {
              v8 = v11;
              ++v9;
              goto LABEL_5;
            }
            Type = v11->Type;
            LowPart = 0LL;
            if ( v11->Type )
            {
              if ( Type == 5 )
              {
                LowPart = v11->u.Generic.Start.LowPart;
              }
              else if ( Type < 8u )
              {
                v16 = 0;
                v17 = v10;
                while ( 1 )
                {
                  v21 = LowPart;
                  if ( (unsigned int)LowPart >= *((_DWORD *)&a2->u.Memory48 + 3) )
                  {
                    break;
                  }
                  if ( v17->Type == 5 )
                  {
                    v18 = v17->u.Generic.Start.LowPart;
                  }
                  else
                  {
                    v18 = 0;
                    if ( Type == v17->Type )
                    {
                      if ( (unsigned int)PnpIsRangeWithin(v11, v17) )
                      {
                        LowPart = 0LL;
                        v10 = a2 + 1;
                        goto LABEL_21;
                      }
                      v16 = 1;
                      v18 = 0;
                    }
                  }
                  v17 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v17 + v18 + 20);
                  LODWORD(LowPart) = v21 + 1;
                }
                if ( v16 )
                {
                  *a3 = 1;
                }
                else
                {
                  return 1;
                }
                return v3;
              }
            }
LABEL_21:
            v11 = (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)((char *)v11 + LowPart + 20);
            Length = v20;
            ++v12;
          }
        }
      }
    }
  }
  return v3;
}

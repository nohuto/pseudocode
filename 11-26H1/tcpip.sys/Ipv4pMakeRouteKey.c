/*
 * XREFs of Ipv4pMakeRouteKey
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_WORD *__fastcall Ipv4pMakeRouteKey(
        _BYTE *a1,
        unsigned __int8 a2,
        _BYTE *a3,
        unsigned __int8 a4,
        __int64 a5,
        _WORD *a6)
{
  __int16 v6; // r14
  __int64 v8; // r10
  char v9; // cl
  __int64 v10; // rdx
  char v11; // cl
  _WORD *result; // rax

  v6 = a2;
  v8 = a2 >> 3;
  if ( !(_DWORD)v8 )
  {
    *(_BYTE *)a5 = 0;
LABEL_3:
    *(_BYTE *)(a5 + 1) = 0;
LABEL_4:
    *(_BYTE *)(a5 + 2) = 0;
LABEL_5:
    v9 = 0;
    goto LABEL_6;
  }
  *(_BYTE *)a5 = *a1;
  if ( (unsigned int)v8 <= 1 )
  {
    goto LABEL_3;
  }
  *(_BYTE *)(a5 + 1) = a1[1];
  if ( (unsigned int)v8 <= 2 )
  {
    goto LABEL_4;
  }
  *(_BYTE *)(a5 + 2) = a1[2];
  if ( (unsigned int)v8 <= 3 )
  {
    goto LABEL_5;
  }
  v9 = a1[3];
LABEL_6:
  *(_BYTE *)(a5 + 3) = v9;
  if ( (a2 & 7) != 0 )
  {
    *(_BYTE *)(v8 + a5) = a1[v8] & (-1 << (8 - (a2 & 7)));
  }
  if ( !a3 )
  {
    *(_DWORD *)(a5 + 4) = 0;
    goto LABEL_16;
  }
  v10 = a4 >> 3;
  if ( !(_DWORD)v10 )
  {
    *(_BYTE *)(a5 + 4) = 0;
LABEL_11:
    *(_BYTE *)(a5 + 5) = 0;
LABEL_12:
    *(_BYTE *)(a5 + 6) = 0;
LABEL_13:
    v11 = 0;
    goto LABEL_14;
  }
  *(_BYTE *)(a5 + 4) = *a3;
  if ( (unsigned int)v10 <= 1 )
  {
    goto LABEL_11;
  }
  *(_BYTE *)(a5 + 5) = a3[1];
  if ( (unsigned int)v10 <= 2 )
  {
    goto LABEL_12;
  }
  *(_BYTE *)(a5 + 6) = a3[2];
  if ( (unsigned int)v10 <= 3 )
  {
    goto LABEL_13;
  }
  v11 = a3[3];
LABEL_14:
  *(_BYTE *)(a5 + 7) = v11;
  if ( (a4 & 7) != 0 )
  {
    *(_BYTE *)(v10 + a5 + 4) = a3[v10] & (-1 << (8 - (a4 & 7)));
  }
LABEL_16:
  result = a6;
  *a6 = a4 + v6;
  return result;
}

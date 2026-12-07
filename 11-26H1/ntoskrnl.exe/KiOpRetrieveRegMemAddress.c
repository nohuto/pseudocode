/*
 * XREFs of KiOpRetrieveRegMemAddress
 * Callers:
 *     KiOp_Div
 *     KiOp_SGDTSIDT
 *     KiOp_SLDTSTRSMSW
 * Callees:
 *     KiOpComputeLinearAddress
 */

__int64 __fastcall KiOpRetrieveRegMemAddress(__int64 a1, __int64 *a2, _BYTE *a3, int *a4)
{
  __int64 v5; // rdi
  unsigned __int8 v6; // cl
  int v10; // ebx
  __int64 v11; // r8
  char v12; // bp
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rcx
  unsigned int v17; // edx
  __int64 v18; // rcx
  unsigned int v19; // r9d
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0LL;
  v6 = *(_BYTE *)(a1 + 65);
  if ( v6 >> 6 == 3 )
  {
    v10 = 1;
    v11 = v6 & 7 | 8u;
    if ( (*(_BYTE *)(a1 + 64) & 1) == 0 )
    {
      v11 = v6 & 7;
    }
    v12 = 0;
    v13 = *(_QWORD *)(a1 + 24) + 120LL + 8 * v11;
  }
  else
  {
    v12 = *(_BYTE *)(a1 + 81);
    v13 = 0LL;
    if ( (v6 & 7) == 4 )
    {
      v19 = *(unsigned __int8 *)(a1 + 66);
      if ( (*(_BYTE *)(a1 + 66) & 7) != 5 || v6 >= 0x40u )
      {
        v21 = (v19 & 7) + 8;
        if ( (*(_BYTE *)(a1 + 64) & 1) == 0 )
        {
          v21 = v19 & 7;
        }
        v13 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v21 + 120);
      }
      v22 = ((v19 >> 3) & 7) + 8;
      if ( (*(_BYTE *)(a1 + 64) & 2) == 0 )
      {
        v22 = (v19 >> 3) & 7;
      }
      if ( v22 != 4 )
      {
        v5 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * v22 + 120) << (*(_BYTE *)(a1 + 66) >> 6);
      }
    }
    else
    {
      v17 = v6 & 7;
      if ( v6 < 0x40u && v17 == 5 )
      {
        if ( !*(_BYTE *)(a1 + 58) )
        {
          v13 = *(_QWORD *)(a1 + 16);
        }
      }
      else
      {
        v18 = v17 + 8;
        if ( (*(_BYTE *)(a1 + 64) & 1) == 0 )
        {
          v18 = v17;
        }
        v13 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8 * v18 + 120);
      }
    }
    v10 = 0;
  }
  v14 = 0;
  v15 = v13 + v5 + *(int *)(a1 + 68);
  v23 = v15;
  if ( !v10 && (*(_DWORD *)(a1 + 52) & 1) != 0 )
  {
    v20 = KiOpComputeLinearAddress(a1, &v23);
    v15 = v23;
    v14 = v20;
  }
  *a2 = v15;
  *a3 = v12;
  if ( a4 )
  {
    *a4 = v10;
  }
  return v14;
}

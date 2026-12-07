/*
 * XREFs of SepResolveAntiTamperEntrySids
 * Callers:
 *     SepConstructMandatoryAccessControlList
 * Callees:
 *     SepIsAppSuiteSid
 */

char __fastcall SepResolveAntiTamperEntrySids(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  __int64 v9; // rbp
  __int64 v10; // rax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  __int64 *v14; // rax

  v4 = *(_DWORD *)(a2 + 8);
  *a4 = 0;
  if ( v4 - 1 > 1 )
  {
    return 0;
  }
  v9 = 0LL;
  if ( v4 )
  {
    while ( 1 )
    {
      if ( (*(_BYTE *)(a2 + 16LL * (unsigned int)v9 + 16) & 1) == 0 )
      {
        v10 = *(_QWORD *)(a2 + 16LL * (unsigned int)v9 + 24);
        goto LABEL_16;
      }
      v11 = *(_DWORD *)(a2 + 16LL * (unsigned int)v9 + 24);
      if ( !v11 )
      {
        break;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v14 = *(__int64 **)(a1 + 1176);
LABEL_15:
        v10 = *v14;
        goto LABEL_16;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        if ( v13 != 1 || *(_DWORD *)(a1 + 1184) <= 2u || !SepIsAppSuiteSid(*(_QWORD *)(*(_QWORD *)(a1 + 1176) + 32LL)) )
        {
LABEL_19:
          *a4 = 0;
          return 0;
        }
        v10 = *(_QWORD *)(*(_QWORD *)(a1 + 1176) + 32LL);
      }
      else
      {
        v10 = *(_QWORD *)(*(_QWORD *)(a1 + 1176) + 16LL);
      }
LABEL_16:
      if ( !v10 )
      {
        goto LABEL_19;
      }
      v4 = *(_DWORD *)(a2 + 8);
      *(_QWORD *)(a3 + 8 * v9) = v10;
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= v4 )
      {
        goto LABEL_18;
      }
    }
    v14 = *(__int64 **)(a1 + 152);
    goto LABEL_15;
  }
LABEL_18:
  *a4 = v4;
  return 1;
}

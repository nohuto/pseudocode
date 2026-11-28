/*
 * XREFs of AleEndpointContextClassifiableFieldGet @ 0x1C0141884
 * Callers:
 *     AleProxiedEndpointClassifiableFieldGet @ 0x1C01423B0 (AleProxiedEndpointClassifiableFieldGet.c)
 * Callees:
 *     AleClasifiableFieldGetFixupFields @ 0x1C0141774 (AleClasifiableFieldGetFixupFields.c)
 */

__int64 __fastcall AleEndpointContextClassifiableFieldGet(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 v5; // rax
  __int16 v6; // ax
  _DWORD *v7; // rax
  int v9; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v4 = a1;
  if ( a2 != 48 )
  {
    if ( a2 != 50 )
    {
      AleClasifiableFieldGetFixupFields(&v9, &v10);
      a3 = v10;
      a2 = v9;
    }
    if ( a2 != 48 )
    {
      switch ( a3 )
      {
        case 2:
          *(_DWORD *)a4 = 11;
          v5 = **(_QWORD **)(*(_QWORD *)(v4 + 432) + 16LL);
LABEL_25:
          *(_QWORD *)(a4 + 8) = v5;
          return 0LL;
        case 4:
          goto LABEL_8;
        case 6:
          *(_DWORD *)a4 = 11;
          v5 = *(_QWORD *)(v4 + 16);
          goto LABEL_25;
      }
      goto LABEL_18;
    }
  }
  switch ( a3 )
  {
    case 2:
      *(_DWORD *)a4 = 3;
      v7 = **(_DWORD ***)(*(_QWORD *)(v4 + 432) + 16LL);
LABEL_17:
      *(_DWORD *)(a4 + 8) = *v7;
      return 0LL;
    case 4:
LABEL_8:
      *(_DWORD *)a4 = 2;
      v6 = *(_WORD *)(v4 + 42);
LABEL_9:
      *(_WORD *)(a4 + 8) = v6;
      return 0LL;
    case 6:
      *(_DWORD *)a4 = 3;
      v7 = *(_DWORD **)(v4 + 16);
      goto LABEL_17;
  }
LABEL_18:
  if ( a3 == 7 )
  {
    *(_DWORD *)a4 = 2;
    v6 = *(_WORD *)(v4 + 44);
    goto LABEL_9;
  }
  if ( a3 == 5 )
  {
    *(_DWORD *)a4 = 1;
    *(_BYTE *)(a4 + 8) = *(_BYTE *)(v4 + 24);
  }
  else
  {
    if ( a3 )
    {
      *(_DWORD *)a4 = 4;
      v5 = *(_QWORD *)(v4 + 448) + 104LL;
      goto LABEL_25;
    }
    *(_DWORD *)a4 = 17;
    *(_QWORD *)(a4 + 8) = *(_QWORD *)(*(_QWORD *)(v4 + 440) + 16LL);
  }
  return 0LL;
}

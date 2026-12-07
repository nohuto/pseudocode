/*
 * XREFs of HalpAuditSelectRsdtOrXsdt
 * Callers:
 *     HalpAuditEnumerateRsdtsInRange
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpAuditSelectRsdtOrXsdt(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // r9d
  unsigned int v5; // r10d
  unsigned int v6; // ecx
  unsigned int v7; // r11d
  char v8; // di
  __int64 v9; // r9
  char v10; // cl
  int v11; // ecx
  __int64 v12; // rax
  int v13; // eax

  v3 = 0;
  v4 = -1072431079;
  while ( v3 < 2 )
  {
    v5 = v3 == 0 ? 2 : 0;
    v6 = v5;
    if ( *(unsigned __int8 *)(a1 + 15) < v5 )
    {
      v6 = *(unsigned __int8 *)(a1 + 15);
    }
    if ( v6 >= 2 )
    {
      v7 = *(_DWORD *)(a1 + 20);
      if ( v7 - 33 > 0x63 )
      {
        goto LABEL_13;
      }
      if ( !v7 )
      {
        goto LABEL_14;
      }
    }
    else
    {
      v7 = 20;
    }
    v8 = 0;
    v9 = 0LL;
    do
    {
      v10 = *(_BYTE *)(v9 + a1);
      v9 = (unsigned int)(v9 + 1);
      v8 += v10;
    }
    while ( (unsigned int)v9 < v7 );
    if ( !v8 )
    {
LABEL_14:
      v11 = *(_DWORD *)(a2 + 12);
      *(_DWORD *)(a2 + 12) = v11 | 2;
      if ( *(unsigned __int8 *)(a1 + 15) < v5 )
      {
        v5 = *(unsigned __int8 *)(a1 + 15);
      }
      if ( v5 >= 2 && (v12 = *(_QWORD *)(a1 + 24)) != 0 )
      {
        *(_QWORD *)a2 = v12;
        *(_DWORD *)(a2 + 12) = v11 | 6;
        v13 = 0;
      }
      else
      {
        *(_QWORD *)a2 = *(unsigned int *)(a1 + 16);
        v13 = *(_DWORD *)(a1 + 20);
      }
      *(_DWORD *)(a2 + 8) = v13;
      return 0;
    }
    v4 = -1073741823;
LABEL_13:
    ++v3;
  }
  return v4;
}

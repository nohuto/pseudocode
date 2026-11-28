/*
 * XREFs of Wow64RedirectKeyPathInternal @ 0x18004F328
 * Callers:
 *     ConstructKernelKeyPath @ 0x18004EC30 (ConstructKernelKeyPath.c)
 * Callees:
 *     sub_18004F628 @ 0x18004F628 (sub_18004F628.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Wow64RedirectKeyPathInternal(__int64 a1, __int64 a2, _UNICODE_STRING *a3, __int64 a4, int a5)
{
  __int64 v5; // r15
  int v7; // r11d
  NTSTATUS v8; // r12d
  unsigned __int16 v9; // r14
  unsigned __int16 v10; // di
  __int16 v11; // si
  char v12; // r13
  __int64 v13; // rax
  int v14; // edx
  unsigned __int16 v15; // dx
  __int64 v16; // rax
  unsigned __int16 v17; // di
  unsigned __int16 v18; // dx
  int v19; // r15d
  unsigned __int16 v20; // si
  __int16 v21; // r10
  unsigned __int16 v22; // r9
  __int16 v23; // dx
  NTSTATUS result; // eax
  PUNICODE_STRING v25; // rax
  __int16 v26; // cx
  __int16 v27; // cx
  _BYTE v28[4]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int16 v29; // [rsp+34h] [rbp-44h] BYREF
  UNICODE_STRING Source; // [rsp+38h] [rbp-40h] BYREF
  __int64 v31; // [rsp+48h] [rbp-30h]
  PUNICODE_STRING Destination; // [rsp+50h] [rbp-28h]
  __int16 v33; // [rsp+58h] [rbp-20h]
  _WORD v34[7]; // [rsp+5Ah] [rbp-1Eh]

  v5 = *(_QWORD *)(a2 + 8);
  v7 = a5;
  v8 = 0;
  v9 = *(_WORD *)a2 >> 1;
  Destination = a3;
  v31 = a2;
  *(_BYTE *)a4 = 0;
  *(_DWORD *)(a4 + 2) = 0;
  *(_DWORD *)(a4 + 8) = 0;
  if ( ((a5 - 256) & 0xFFFFFEFF) != 0 )
    return -1073741811;
  v33 = 0;
  v10 = 1;
  v11 = 0;
  v12 = 0;
  if ( !a1 )
    goto LABEL_14;
  while ( 1 )
  {
    v13 = sub_18004F628(a1, v5, v9, (unsigned int)&v29, (__int64)v28);
    if ( !v13 )
      break;
    v14 = *(_DWORD *)(v13 + 36);
    v9 -= v29;
    v11 += v29;
    LODWORD(v5) = v5 + 2 * v29;
    if ( (v14 & 2) != 0 )
    {
      v34[v10 - 1] = v11;
      v34[v10] = v11;
    }
    else
    {
      if ( (v14 & 4) == 0 )
        goto LABEL_7;
      v34[v10 - 1] = v11 - 12;
      v34[v10] = v11;
    }
    v10 += 2;
LABEL_7:
    v12 = v14 & 1;
    if ( (v14 & 8) != 0 )
      *(_DWORD *)(a4 + 8) |= 1u;
    a1 = *(_QWORD *)(v13 + 8);
    if ( !a1 )
      goto LABEL_12;
  }
  if ( !v28[0] )
    goto LABEL_13;
LABEL_12:
  *(_DWORD *)(a4 + 8) |= 0x400u;
LABEL_13:
  v7 = a5;
LABEL_14:
  v15 = 2;
  v16 = v10;
  v17 = v10 + 1;
  v34[v16 - 1] = *(_WORD *)v31 >> 1;
  if ( v17 > 2u )
  {
    while ( *((_WORD *)&Destination + v15 + 3) == v34[v15 - 1] )
    {
      v15 += 2;
      if ( v15 >= v17 )
        goto LABEL_17;
    }
    *(_DWORD *)(a4 + 8) |= 0xA00u;
    v7 = 512;
    a5 = 512;
  }
LABEL_17:
  v18 = 2;
  v19 = v17 - 2;
  if ( v19 > 2 )
  {
    do
    {
      if ( *((_WORD *)&Destination + v18 + 3) != v34[v18 - 1] )
        *(_BYTE *)a4 = 1;
      v18 += 2;
    }
    while ( v18 < v19 );
  }
  if ( v12 && v7 == 512 )
  {
    if ( v17 > 2u && *((_WORD *)&Destination + v17 + 1) == *((_WORD *)&Destination + v17 + 2) )
      goto LABEL_25;
  }
  else if ( v17 > 2u )
  {
    v27 = *((_WORD *)&Destination + v17 + 2);
    if ( *((_WORD *)&Destination + v17 + 1) != v27 && v27 != *((_WORD *)&Destination + v17 + 3) )
LABEL_25:
      *(_BYTE *)a4 = 1;
  }
  if ( *(_BYTE *)a4 )
  {
    v20 = 1;
    if ( v17 > 1u )
    {
      while ( 1 )
      {
        v21 = v34[v20 - 1];
        v22 = *((_WORD *)&Destination + v20 + 3);
        v23 = v21 - v22;
        if ( v20 == 1 )
          goto LABEL_33;
        if ( v20 != 2 )
        {
          if ( v20 == 3 )
            goto LABEL_33;
          if ( v20 != 4 )
            break;
        }
        if ( v12 )
        {
          if ( v20 == v19 && v7 == 512 )
          {
            *(_DWORD *)&Source.Length = 1572888;
            Source.Buffer = L"\\Wow6432Node";
            goto LABEL_34;
          }
        }
        else if ( v21 == *(&v33 + v17 - 1) )
        {
          goto LABEL_33;
        }
LABEL_36:
        if ( ++v20 >= v17 )
          goto LABEL_37;
      }
      if ( v20 == 5 )
      {
LABEL_33:
        Source.MaximumLength = 2 * v23;
        Source.Length = 2 * v23;
        Source.Buffer = (PWCH)(*(_QWORD *)(v31 + 8) + 2LL * v22);
      }
LABEL_34:
      result = RtlAppendUnicodeStringToString(Destination, &Source);
      v8 = result;
      if ( result < 0 )
        return result;
      v7 = a5;
      goto LABEL_36;
    }
LABEL_37:
    v25 = Destination;
    v26 = 2 * v34[0];
    *(_WORD *)(a4 + 2) = 2 * v34[0];
    *(_WORD *)(a4 + 4) = v25->Length - v26;
  }
  return v8;
}

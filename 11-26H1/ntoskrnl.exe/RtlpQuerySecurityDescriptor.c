/*
 * XREFs of RtlpQuerySecurityDescriptor
 * Callers:
 *     RtlSelfRelativeToAbsoluteSD2
 * Callees:
 *     <none>
 */

unsigned int *__fastcall RtlpQuerySecurityDescriptor(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3,
        _QWORD *a4,
        unsigned int *a5,
        _QWORD *a6,
        unsigned int *a7,
        _QWORD *a8,
        unsigned int *a9)
{
  __int64 v9; // rax
  unsigned int v10; // eax
  __int16 v11; // ax
  __int64 v12; // rdx
  unsigned int v13; // r8d
  __int64 v14; // rax
  unsigned int v15; // edx
  __int16 v16; // ax
  __int64 v17; // rdx
  unsigned int v18; // ecx
  unsigned int *result; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax

  if ( *(__int16 *)(a1 + 2) < 0 )
  {
    v21 = *(unsigned int *)(a1 + 4);
    if ( !(_DWORD)v21 )
    {
      *a2 = 0LL;
      goto LABEL_4;
    }
    v9 = a1 + v21;
  }
  else
  {
    v9 = *(_QWORD *)(a1 + 8);
  }
  *a2 = v9;
  if ( v9 )
  {
    v10 = (4 * *(unsigned __int8 *)(v9 + 1) + 11) & 0xFFFFFFFC;
    goto LABEL_5;
  }
LABEL_4:
  v10 = 0;
LABEL_5:
  *a3 = v10;
  v11 = *(_WORD *)(a1 + 2);
  if ( (v11 & 4) == 0 )
  {
    goto LABEL_22;
  }
  if ( v11 >= 0 )
  {
    v12 = *(_QWORD *)(a1 + 32);
    goto LABEL_8;
  }
  v22 = *(unsigned int *)(a1 + 16);
  if ( !(_DWORD)v22 )
  {
LABEL_22:
    *a6 = 0LL;
    goto LABEL_23;
  }
  v12 = a1 + v22;
LABEL_8:
  *a6 = v12;
  if ( v12 )
  {
    v13 = (*(unsigned __int16 *)(v12 + 2) + 3) & 0xFFFFFFFC;
    goto LABEL_10;
  }
LABEL_23:
  v13 = 0;
LABEL_10:
  *a7 = v13;
  if ( *(__int16 *)(a1 + 2) < 0 )
  {
    v20 = *(unsigned int *)(a1 + 8);
    if ( !(_DWORD)v20 )
    {
      *a4 = 0LL;
      goto LABEL_13;
    }
    v14 = a1 + v20;
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 16);
  }
  *a4 = v14;
  if ( v14 )
  {
    v15 = (4 * *(unsigned __int8 *)(v14 + 1) + 11) & 0xFFFFFFFC;
    goto LABEL_14;
  }
LABEL_13:
  v15 = 0;
LABEL_14:
  *a5 = v15;
  v16 = *(_WORD *)(a1 + 2);
  if ( (v16 & 0x10) == 0 )
  {
    goto LABEL_20;
  }
  if ( v16 >= 0 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    goto LABEL_17;
  }
  v23 = *(unsigned int *)(a1 + 12);
  if ( !(_DWORD)v23 )
  {
LABEL_20:
    *a8 = 0LL;
    goto LABEL_21;
  }
  v17 = a1 + v23;
LABEL_17:
  *a8 = v17;
  if ( !v17 )
  {
LABEL_21:
    v18 = 0;
    goto LABEL_19;
  }
  v18 = (*(unsigned __int16 *)(v17 + 2) + 3) & 0xFFFFFFFC;
LABEL_19:
  result = a9;
  *a9 = v18;
  return result;
}

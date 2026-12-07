/*
 * XREFs of SepGetTokenAccessInformationBufferSize
 * Callers:
 *     NtQueryInformationToken
 *     SeQueryInformationToken
 * Callees:
 *     AuthzBasepCopyoutInternalSecurityAttributes
 *     AuthzBasepGetInternalSecurityAttributeValueCopyoutBufferSize
 *     SepTokenPrivilegeCount
 */

__int64 __fastcall SepGetTokenAccessInformationBufferSize(
        __int64 a1,
        char a2,
        __int64 a3,
        _DWORD *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8,
        unsigned int *a9,
        int *a10,
        int *a11,
        unsigned int *a12,
        unsigned int *a13)
{
  unsigned int v15; // r15d
  int v16; // eax
  __int64 v17; // r11
  __int64 v18; // rcx
  unsigned int v19; // r10d
  unsigned int v20; // r9d
  unsigned int v21; // edi
  int v22; // ebp
  unsigned int i; // edx
  __int64 v24; // rax
  int v25; // r13d
  int v26; // r12d
  unsigned int k; // edx
  __int64 v28; // rax
  __int64 v29; // rax
  unsigned int v30; // ebp
  unsigned int v31; // esi
  unsigned int *v32; // rdi
  unsigned __int64 v33; // rax
  unsigned int v34; // eax
  __int64 v35; // rbx
  unsigned int v36; // ecx
  int v37; // eax
  unsigned int j; // edx
  __int64 v40; // rax
  int v41; // [rsp+20h] [rbp-58h]
  int v42; // [rsp+24h] [rbp-54h]
  int v43; // [rsp+28h] [rbp-50h]
  int v44; // [rsp+2Ch] [rbp-4Ch]
  int v45; // [rsp+30h] [rbp-48h]
  int v46; // [rsp+80h] [rbp+8h]
  unsigned int v47; // [rsp+88h] [rbp+10h] BYREF
  _DWORD *v48; // [rsp+98h] [rbp+20h]

  v48 = a4;
  v15 = 0;
  v16 = SepTokenPrivilegeCount(a1);
  v20 = *(_DWORD *)(v17 + 128);
  v19 = *(_DWORD *)(v18 + 124);
  v21 = *(_DWORD *)(v17 + 800);
  v42 = v16;
  v45 = 12 * v16;
  v22 = 16 * v19;
  v43 = 16 * v19;
  v44 = 16 * v20;
  v41 = 16 * v21;
  v46 = 16 * v19;
  if ( v19 )
  {
    for ( i = 0; i < v19; ++i )
    {
      v24 = i;
      v22 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v17 + 152) + 16 * v24) + 1LL) + 12) & 0xFFFFFFF8;
    }
    v46 = v22;
  }
  v25 = 16 * *(_DWORD *)(v17 + 128);
  if ( v20 )
  {
    for ( j = 0; j < v20; ++j )
    {
      v40 = j;
      v25 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v17 + 160) + 16 * v40) + 1LL) + 12) & 0xFFFFFFF8;
    }
  }
  v26 = 16 * v21;
  if ( v21 )
  {
    for ( k = 0; k < v21; ++k )
    {
      v28 = k;
      v26 += (4 * *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(v17 + 792) + 16 * v28) + 1LL) + 12) & 0xFFFFFFF8;
    }
  }
  v29 = *(_QWORD *)(v17 + 784);
  v30 = 0;
  if ( v29 )
  {
    v30 = (4 * *(unsigned __int8 *)(v29 + 1) + 15) & 0xFFFFFFF8;
  }
  if ( !a2 )
  {
    a3 = *(_QWORD *)(v17 + 1104);
  }
  v31 = 0;
  if ( a3 )
  {
    v31 = (4 * *(unsigned __int8 *)(a3 + 1) + 15) & 0xFFFFFFF8;
  }
  v32 = *(unsigned int **)(v17 + 776);
  if ( v32 )
  {
    v33 = 112LL * *v32;
    if ( v33 <= 0xFFFFFFFF )
    {
      v34 = v33 + 48;
      if ( v34 >= 0x30 )
      {
        v35 = *((_QWORD *)v32 + 1);
        while ( (unsigned int *)v35 != v32 + 2 )
        {
          v36 = (v34 + 1) & 0xFFFFFFFE;
          if ( v36 < v34 )
          {
            goto LABEL_26;
          }
          if ( v36 + *(unsigned __int16 *)(v35 + 32) < v36 )
          {
            goto LABEL_26;
          }
          v47 = v36 + *(unsigned __int16 *)(v35 + 32);
          if ( (int)AuthzBasepGetInternalSecurityAttributeValueCopyoutBufferSize(v35, &v47) < 0 )
          {
            goto LABEL_26;
          }
          v35 = *(_QWORD *)v35;
          v34 = v47;
        }
        v15 = v34;
        if ( !v34 )
        {
          AuthzBasepCopyoutInternalSecurityAttributes(v32, 0LL, 0);
        }
      }
    }
  }
LABEL_26:
  *v48 = v42;
  *a5 = v46;
  *a6 = v43;
  *a7 = v25;
  *a8 = v44;
  *a9 = v30;
  *a10 = v26;
  *a11 = v41;
  *a12 = v31;
  *a13 = v15;
  v37 = 908;
  if ( !v42 )
  {
    v37 = 920;
  }
  return v45 + v46 + v25 + v30 + v26 + v15 + v31 + v37;
}

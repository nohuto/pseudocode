/*
 * XREFs of HvlSetupLiveDumpBuffer
 * Callers:
 *     HvlPrepareLivedumpDescriptor
 * Callees:
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HvlSetupLiveDumpBuffer(
        __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned __int64 *a5,
        _QWORD *a6)
{
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r12
  unsigned __int64 v19; // r13
  PHYSICAL_ADDRESS *v20; // r15
  unsigned __int64 v21; // rax
  char *v22; // r12
  unsigned __int64 v23; // rsi
  unsigned __int64 v24; // rdi
  unsigned __int64 v25; // r15
  PHYSICAL_ADDRESS *v26; // r12
  unsigned __int64 v27; // r13
  unsigned __int64 v28; // rax
  char *v29; // rbx
  unsigned __int64 v30; // rsi
  unsigned __int64 v31; // rdi
  PHYSICAL_ADDRESS *v32; // r12
  unsigned __int64 v33; // r15
  char *i; // rbx
  unsigned __int64 v35; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v36; // [rsp+20h] [rbp-A8h]
  unsigned __int64 v37; // [rsp+28h] [rbp-A0h]
  unsigned __int64 v38; // [rsp+30h] [rbp-98h]
  unsigned __int64 v39; // [rsp+40h] [rbp-88h]
  unsigned __int64 v40; // [rsp+48h] [rbp-80h]
  unsigned __int64 v41; // [rsp+58h] [rbp-70h]
  unsigned __int64 v42; // [rsp+60h] [rbp-68h]
  unsigned __int64 v43; // [rsp+68h] [rbp-60h]
  unsigned __int64 v44; // [rsp+70h] [rbp-58h]
  __int64 v45; // [rsp+78h] [rbp-50h]
  unsigned __int64 v47; // [rsp+100h] [rbp+38h]
  unsigned __int64 v48; // [rsp+100h] [rbp+38h]

  v7 = a3;
  v8 = a3 * (unsigned __int64)a2;
  if ( v8 < 5 )
  {
    return 3221225507LL;
  }
  v10 = v8 - 2;
  v11 = v10 / 0x40201;
  if ( v10 / 0x40201 >= 0x200 )
  {
    v11 = 512LL;
  }
  v12 = v11 << 18;
  v13 = v11 << 9;
  v37 = v11 << 9;
  v14 = v10 - (v11 << 18) - (v11 << 9) - v11;
  v47 = v11 << 18;
  if ( v14 >= 3 && v11 < 0x200 )
  {
    v15 = v14 - 1;
    ++v11;
    v16 = v15 / 0x201;
    v12 += (v15 / 0x201) << 9;
    v47 = v12;
    v17 = v15 % 0x201;
    if ( v17 < 2 )
    {
      v13 += v16;
    }
    else
    {
      v13 = v16 + (v13 | 1);
      v12 = v17 + v12 - 1;
      v47 = v12;
    }
    v37 = v13;
  }
  *a4 = v11 + 2;
  v41 = v11 + 2;
  v44 = v13 + v11 + 2;
  *a5 = v44;
  v18 = *a1;
  *(_DWORD *)(v18 + 8) = 3;
  *(_QWORD *)v18 = v12;
  v19 = 1uLL % a3;
  v45 = v18;
  v20 = (PHYSICAL_ADDRESS *)(a1[1uLL / a3] + (v19 << 12));
  v42 = 1uLL / a3;
  *(_QWORD *)(v18 + 16) = (unsigned __int64)MmGetPhysicalAddress((PVOID)(a1[v42] + (v19 << 12))).QuadPart >> 12;
  v43 = 2 / v7;
  v35 = 2 / v7;
  v21 = (2 % v7) << 12;
  v38 = 2 % v7;
  v40 = v21;
  v22 = (char *)(v21 + a1[2 / v7]);
  if ( v11 )
  {
    v23 = 0LL;
    v24 = 2 % v7;
    do
    {
      *v20 = MmGetPhysicalAddress(v22);
      ++v23;
      ++v20;
      if ( (v23 & 0x1FF) == 0 && !(++v19 % v7) )
      {
        ++v42;
        v19 = 0LL;
        v20 = (PHYSICAL_ADDRESS *)a1[v42];
      }
      if ( ++v24 % v7 )
      {
        v22 += 4096;
      }
      else
      {
        ++v35;
        v24 = 0LL;
        v22 = (char *)a1[v35];
      }
    }
    while ( v23 < v11 );
    v13 = v37;
    v12 = v47;
    v21 = v40;
  }
  v25 = 0LL;
  v26 = (PHYSICAL_ADDRESS *)(v21 + a1[2 / v7]);
  v36 = v41 / v7;
  v27 = v41 % v7;
  v28 = (v41 % v7) << 12;
  v39 = v28;
  v29 = (char *)(v28 + a1[v41 / v7]);
  if ( v13 )
  {
    v30 = v41 / v7;
    do
    {
      *v26 = MmGetPhysicalAddress(v29);
      ++v25;
      ++v26;
      if ( (v25 & 0x1FF) == 0 && !(++v38 % v7) )
      {
        v38 = 0LL;
        v26 = (PHYSICAL_ADDRESS *)a1[++v43];
      }
      if ( ++v27 % v7 )
      {
        v29 += 4096;
      }
      else
      {
        ++v30;
        v27 = 0LL;
        v29 = (char *)a1[v30];
      }
    }
    while ( v25 < v13 );
    v12 = v47;
    v27 = v41 % v7;
    v28 = v39;
  }
  v31 = 0LL;
  v32 = (PHYSICAL_ADDRESS *)(v28 + a1[v41 / v7]);
  v48 = v44 / v7;
  v33 = v44 % v7;
  for ( i = (char *)(a1[v44 / v7] + ((v44 % v7) << 12)); v31 < v12; i += 4096 )
  {
    while ( 1 )
    {
      *v32 = MmGetPhysicalAddress(i);
      ++v31;
      ++v32;
      if ( (v31 & 0x1FF) == 0 && !(++v27 % v7) )
      {
        ++v36;
        v27 = 0LL;
        v32 = (PHYSICAL_ADDRESS *)a1[v36];
      }
      if ( ++v33 % v7 )
      {
        break;
      }
      if ( v31 >= v12 )
      {
        goto LABEL_39;
      }
      ++v48;
      v33 = 0LL;
      i = (char *)a1[v48];
    }
  }
LABEL_39:
  *a6 = v45;
  return 0LL;
}

/*
 * XREFs of WmipQuerySingleMultiple
 * Callers:
 *     IoWMIQuerySingleInstanceMultiple
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_2125881658__private_IsEnabledDeviceUsageNoInline
 *     Feature_575661368__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     ProbeForRead
 *     WmipQuerySetExecuteSI
 */

__int64 __fastcall WmipQuerySingleMultiple(
        IRP *a1,
        KPROCESSOR_MODE a2,
        _DWORD *a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  char *v9; // rdi
  __int64 v10; // r15
  int v11; // ebx
  _WORD *Pool2; // rax
  _WORD *v13; // rsi
  int v14; // r12d
  unsigned __int64 v15; // r14
  char v16; // r13
  unsigned int *v17; // r9
  _BYTE *v18; // r8
  unsigned int v19; // r10d
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  unsigned int v23; // edi
  unsigned int *v24; // r15
  unsigned int v25; // eax
  unsigned int v26; // eax
  int v27; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int *v29; // rcx
  bool i; // zf
  unsigned int v31; // eax
  __int64 v32; // rdi
  _DWORD *v33; // rdi
  _DWORD *v34; // r15
  int v35; // eax
  char *v36; // rcx
  char *v37; // rcx
  unsigned int v40; // [rsp+44h] [rbp-334h] BYREF
  unsigned int v41; // [rsp+48h] [rbp-330h]
  int v42; // [rsp+4Ch] [rbp-32Ch]
  void *v43; // [rsp+50h] [rbp-328h]
  int v44; // [rsp+58h] [rbp-320h]
  int v45; // [rsp+5Ch] [rbp-31Ch]
  int v46; // [rsp+60h] [rbp-318h]
  int v47; // [rsp+64h] [rbp-314h]
  unsigned int *v48; // [rsp+68h] [rbp-310h]
  unsigned __int64 v49; // [rsp+70h] [rbp-308h]
  char *v50; // [rsp+78h] [rbp-300h]
  unsigned int v51; // [rsp+80h] [rbp-2F8h]
  volatile void *Address; // [rsp+88h] [rbp-2F0h]
  PVOID v53; // [rsp+90h] [rbp-2E8h]
  __int64 v54; // [rsp+98h] [rbp-2E0h]
  PVOID Object; // [rsp+A0h] [rbp-2D8h]
  __int64 v56; // [rsp+A8h] [rbp-2D0h]
  PVOID v57; // [rsp+B0h] [rbp-2C8h]
  _DWORD *v58; // [rsp+B8h] [rbp-2C0h]
  __int64 v59; // [rsp+C0h] [rbp-2B8h]
  __int64 v60; // [rsp+C8h] [rbp-2B0h]
  IRP *v61; // [rsp+D0h] [rbp-2A8h]
  __int64 v62; // [rsp+D8h] [rbp-2A0h]
  __int64 v63; // [rsp+E0h] [rbp-298h]
  _DWORD *v64; // [rsp+E8h] [rbp-290h]
  _BYTE P[592]; // [rsp+F0h] [rbp-288h] BYREF

  v41 = a4;
  v58 = a3;
  v61 = a1;
  v59 = a9;
  v63 = a9;
  v64 = a3;
  v9 = (char *)a3;
  v50 = (char *)a3;
  v51 = a6;
  v10 = a7;
  v62 = a7;
  v60 = a8;
  memset_0(P, 0, 0x248uLL);
  Feature_2125881658__private_IsEnabledDeviceUsageNoInline();
  v11 = 0;
  if ( a7 )
  {
    v13 = 0LL;
    v57 = 0LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 24LL * a6, 'pimW');
    v13 = Pool2;
    v57 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, (const void *)(a5 + 8), 24LL * a6);
    }
    else
    {
      v11 = -1073741670;
    }
    v9 = v50;
  }
  if ( v11 < 0 )
  {
    return (unsigned int)v11;
  }
  LODWORD(v56) = 0;
  v44 = 0;
  v14 = 0;
  v42 = 0;
  v15 = 0LL;
  v49 = 0LL;
  v16 = 0;
  v48 = 0LL;
  v17 = (unsigned int *)v9;
  v43 = v9;
  v18 = P;
  v53 = P;
  v19 = 580;
  v47 = 580;
  v20 = 0LL;
  Object = 0LL;
  while ( 1 )
  {
    v46 = v20;
    if ( (unsigned int)v20 >= v51 )
    {
      break;
    }
    if ( v10 )
    {
      v22 = *(_WORD *)(v60 + 16LL * (unsigned int)v20);
      Address = *(volatile void **)(v60 + 16LL * (unsigned int)v20 + 8);
      Object = *(PVOID *)(v10 + 8LL * (unsigned int)v20);
      v54 = 0LL;
    }
    else
    {
      v21 = 3 * v20;
      v22 = v13[4 * v21 + 4];
      Address = *(volatile void **)&v13[4 * v21 + 8];
      v54 = *(_QWORD *)&v13[4 * v21];
      v17 = (unsigned int *)v43;
    }
    LOWORD(v40) = v22;
    v23 = (v22 + 73) & 0xFFFFFFF8;
    if ( v16 || v41 < v23 )
    {
      if ( v23 > v19 )
      {
        if ( v18 != P )
        {
          ExFreePoolWithTag(v18, 0);
        }
        v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v23, 'pimW');
        v53 = v18;
        if ( !v18 )
        {
          v11 = -1073741670;
          break;
        }
        v47 = v23;
      }
      v24 = (unsigned int *)v18;
      v45 = v23;
      v48 = 0LL;
      v16 = 1;
    }
    else
    {
      v24 = v17;
      v45 = v41;
    }
    memset_0(v24, 0, 0x40uLL);
    v24[11] = 2;
    *v24 = v23;
    *((_QWORD *)v24 + 2) = v54;
    v24[12] = 64;
    v24[14] = v23;
    v25 = (unsigned __int16)v40;
    *((_WORD *)v24 + 32) = v40;
    if ( a2 == 1 )
    {
      ProbeForRead(Address, v25, 2u);
      LOWORD(v25) = v40;
    }
    memmove((char *)v24 + 66, (const void *)Address, (unsigned __int16)v25);
    v40 = *v24;
    if ( (int)WmipQuerySetExecuteSI(Object, v61, a2, 1u, (__int64)v24, v45, &v40) < 0 )
    {
      goto LABEL_31;
    }
    v26 = v24[11];
    if ( (v26 & 0x100) != 0 )
    {
      goto LABEL_31;
    }
    ++v44;
    if ( (v26 & 0x20) != 0 )
    {
      v14 += (v24[12] + 7) & 0xFFFFFFF8;
      v42 = v14;
      if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 += (v24[12] + 7) & 0xFFFFFFF8;
        v49 = v15;
      }
      v16 = 1;
LABEL_31:
      v17 = (unsigned int *)v43;
      goto LABEL_32;
    }
    if ( v16 )
    {
      v27 = v40 + 7;
      v14 += (v40 + 7) & 0xFFFFFFF8;
      v42 = v14;
      IsEnabledDeviceUsageNoInline = Feature_2125881658__private_IsEnabledDeviceUsageNoInline();
      v17 = (unsigned int *)v43;
      if ( IsEnabledDeviceUsageNoInline )
      {
        v15 += v27 & 0xFFFFFFF8;
        v49 = v15;
      }
    }
    else
    {
      if ( v48 )
      {
        v48[3] = v56;
      }
      v29 = v24;
      for ( i = v24[3] == 0; ; i = v29[3] == 0 )
      {
        v48 = v29;
        if ( i )
        {
          break;
        }
        v29 = (unsigned int *)((char *)v29 + v29[3]);
      }
      v31 = (v40 + 7) & 0xFFFFFFF8;
      v32 = v31;
      v14 += v31;
      v42 = v14;
      if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
      {
        v15 += v32;
        v49 = v15;
      }
      if ( (unsigned int)Feature_575661368__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v41 <= (unsigned int)v32 )
        {
          v41 = 0;
        }
        else
        {
          v41 -= v32;
        }
      }
      else
      {
        v41 -= v32;
      }
      v17 = (unsigned int *)((char *)v43 + (unsigned int)v32);
      v43 = v17;
      v56 = (unsigned int)((_DWORD)v17 - (_DWORD)v48);
    }
LABEL_32:
    v20 = (unsigned int)(v46 + 1);
    v18 = v53;
    v10 = v62;
    v19 = v47;
  }
  v33 = (_DWORD *)v59;
  v34 = v58;
  if ( v18 != P )
  {
    ExFreePoolWithTag(v18, 0);
  }
  if ( !v44 )
  {
    v11 = -1073741163;
  }
  if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v15 <= 0xFFFFFFFF )
    {
      if ( v11 >= 0 && v16 )
      {
        v35 = 56;
        *v34 = 56;
        v37 = v50;
        *((_DWORD *)v50 + 11) = 32;
        *((_DWORD *)v37 + 12) = v15;
      }
      else
      {
        v35 = v15;
      }
    }
    else
    {
      v11 = -1073741675;
      v35 = 0;
    }
  }
  else if ( v11 >= 0 && v16 )
  {
    v35 = 56;
    *v34 = 56;
    v36 = v50;
    *((_DWORD *)v50 + 11) = 32;
    *((_DWORD *)v36 + 12) = v14;
  }
  else
  {
    v35 = v14;
  }
  *v33 = v35;
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  return (unsigned int)v11;
}

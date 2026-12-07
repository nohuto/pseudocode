/*
 * XREFs of WmipQueryAllDataMultiple
 * Callers:
 *     IoWMIQueryAllDataMultiple
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_2125881658__private_IsEnabledDeviceUsageNoInline
 *     Feature_575661368__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     WmipQueryAllData
 */

__int64 __fastcall WmipQueryAllDataMultiple(
        unsigned int a1,
        __int64 a2,
        IRP *a3,
        KPROCESSOR_MODE a4,
        _DWORD *a5,
        unsigned int a6,
        unsigned int *a7,
        _DWORD *a8)
{
  _DWORD *v8; // r14
  _DWORD *v10; // r13
  unsigned int v11; // edi
  _QWORD *Pool2; // rsi
  __int64 v13; // rdx
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rsi
  char *v17; // rcx
  int v18; // r12d
  char v19; // bp
  char *v20; // rdi
  char *i; // r13
  unsigned int v23; // r15d
  __int64 v24; // rcx
  __int64 v25; // rax
  PVOID v26; // rax
  int v27; // eax
  int v28; // r15d
  int v29; // eax
  int v30; // ebp
  unsigned int v31; // eax
  __int64 v32; // r15
  unsigned int v33; // edi
  int v34; // eax
  int v36; // [rsp+34h] [rbp-F4h]
  int v37; // [rsp+38h] [rbp-F0h] BYREF
  unsigned int v38; // [rsp+3Ch] [rbp-ECh]
  char *v39; // [rsp+40h] [rbp-E8h]
  unsigned int v40; // [rsp+48h] [rbp-E0h]
  _QWORD *v41; // [rsp+50h] [rbp-D8h]
  PVOID Object; // [rsp+58h] [rbp-D0h]
  __int64 v43; // [rsp+60h] [rbp-C8h]
  __int64 v44; // [rsp+68h] [rbp-C0h]
  IRP *v45; // [rsp+70h] [rbp-B8h]
  PVOID P; // [rsp+78h] [rbp-B0h]
  _DWORD *v47; // [rsp+80h] [rbp-A8h]
  __int64 v48; // [rsp+88h] [rbp-A0h]
  _BYTE v49[80]; // [rsp+90h] [rbp-98h] BYREF

  v8 = a5;
  v10 = a8;
  v11 = a1;
  v44 = a2;
  v45 = a3;
  v40 = a1;
  v47 = a5;
  v48 = (__int64)a8;
  memset_0(v49, 0, 0x48uLL);
  v37 = 0;
  Feature_2125881658__private_IsEnabledDeviceUsageNoInline();
  if ( a2 )
  {
    Pool2 = 0LL;
  }
  else
  {
    v40 = *a7;
    v11 = v40;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v40, 'pimW');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    v13 = 0LL;
    if ( v40 )
    {
      do
      {
        Pool2[v13] = *(_QWORD *)&a7[2 * v13 + 2];
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v11 );
      v41 = Pool2;
      goto LABEL_9;
    }
  }
  v41 = Pool2;
  if ( v11 )
  {
LABEL_9:
    v15 = 0LL;
    P = Pool2;
    v16 = v41;
    v17 = (char *)a5;
    v18 = 0;
    v39 = (char *)a5;
    v19 = 0;
    v38 = 0;
    v20 = (char *)a5;
    LODWORD(v43) = 0;
    i = 0LL;
    Object = 0LL;
    v36 = 0;
    while ( 1 )
    {
      if ( v20 == v49 || a6 < 0x48 )
      {
        v20 = v49;
        v23 = 72;
        i = 0LL;
      }
      else
      {
        v20 = v17;
        v23 = a6;
      }
      memset_0(v20, 0, 0x48uLL);
      v24 = v44;
      v25 = v38;
      *((_DWORD *)v20 + 11) = 1;
      *(_DWORD *)v20 = 48;
      if ( v24 )
      {
        v26 = *(PVOID *)(v24 + 8 * v25);
        Object = v26;
      }
      else
      {
        *((_QWORD *)v20 + 2) = v16[v25];
        v26 = Object;
      }
      v27 = WmipQueryAllData(v26, v45, a4, (__int64)v20, v23, &v37);
      v28 = v36;
      if ( v27 >= 0 )
      {
        v29 = *((_DWORD *)v20 + 11);
        if ( (v29 & 0x100) == 0 )
        {
          v28 = ++v36;
          if ( (v29 & 0x20) != 0 )
          {
            v18 += (*((_DWORD *)v20 + 12) + 7) & 0xFFFFFFF8;
            if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
            {
              v15 += (*((_DWORD *)v20 + 12) + 7) & 0xFFFFFFF8;
            }
            v20 = v49;
          }
          else
          {
            if ( v20 != v49 )
            {
              if ( i )
              {
                *((_DWORD *)i + 3) = v43;
              }
              for ( i = v20; *((_DWORD *)i + 3); i += *((unsigned int *)i + 3) )
              {
                ;
              }
              v31 = (v37 + 7) & 0xFFFFFFF8;
              v32 = v31;
              v18 += v31;
              if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
              {
                v15 += v32;
              }
              if ( (unsigned int)Feature_575661368__private_IsEnabledDeviceUsageNoInline() && a6 <= (unsigned int)v32 )
              {
                a6 = 0;
              }
              else
              {
                a6 -= v32;
              }
              v17 = &v39[v32];
              v28 = v36;
              v39 = v17;
              v43 = (unsigned int)((_DWORD)v17 - (_DWORD)i);
              goto LABEL_25;
            }
            v30 = v37 + 7;
            v18 += (v37 + 7) & 0xFFFFFFF8;
            if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
            {
              v15 += v30 & 0xFFFFFFF8;
            }
          }
          v19 = 1;
        }
      }
      v17 = v39;
LABEL_25:
      if ( ++v38 >= v40 )
      {
        Pool2 = P;
        v8 = v47;
        v10 = (_DWORD *)v48;
        goto LABEL_42;
      }
    }
  }
  v18 = 0;
  v15 = 0LL;
  v19 = 0;
  v28 = 0;
LABEL_42:
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  if ( !v28 )
  {
    return 3221226133LL;
  }
  v33 = 0;
  if ( (unsigned int)Feature_2125881658__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v15 <= 0xFFFFFFFF )
    {
      if ( v19 )
      {
        v34 = 56;
        v8[11] = 32;
        *v8 = 56;
        v8[12] = v15;
      }
      else
      {
        v34 = v15;
      }
    }
    else
    {
      v33 = -1073741675;
      v34 = 0;
    }
  }
  else if ( v19 )
  {
    v34 = 56;
    v8[11] = 32;
    *v8 = 56;
    v8[12] = v18;
  }
  else
  {
    v34 = v18;
  }
  *v10 = v34;
  return v33;
}

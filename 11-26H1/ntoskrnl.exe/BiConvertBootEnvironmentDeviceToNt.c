/*
 * XREFs of BiConvertBootEnvironmentDeviceToNt
 * Callers:
 *     BiConvertBootEnvironmentDeviceToElement
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiVerifyBootPartition
 * Callees:
 *     BiConvertBootEnvironmentDeviceToNt
 *     BiConvertBootEnvironmentDeviceToUnknown
 *     BiGetNtPartitionPath
 *     BiIsBootRamdisk
 *     BiVerifyBootPartition
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_1205571899__private_IsEnabledDeviceUsageNoInline
 *     Feature_1271370040__private_IsEnabledDeviceUsageNoInline
 *     Feature_1606127930__private_IsEnabledDeviceUsageNoInline
 *     Feature_2007994680__private_IsEnabledDeviceUsageNoInline
 *     Feature_2477494587__private_IsEnabledDeviceUsageNoInline
 *     Feature_2545389882__private_IsEnabledDeviceUsageNoInline
 *     Feature_3417805114__private_IsEnabledDeviceUsageNoInline
 *     Feature_4081029435__private_IsEnabledDeviceUsageNoInline
 *     Feature_852463930__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     memset_0
 *     strcpy_s
 *     wcscpy_s
 */

__int64 __fastcall BiConvertBootEnvironmentDeviceToNt(__int64 a1, int a2, __int16 a3, PVOID *a4, _DWORD *a5)
{
  unsigned int v5; // esi
  int v7; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  PVOID v17; // rax
  int NtPartitionPath; // ebx
  PVOID v19; // rax
  PVOID v20; // rax
  unsigned int v21; // eax
  char *v22; // rcx
  unsigned int v23; // eax
  unsigned int v24; // ecx
  PVOID v25; // rax
  __int64 v26; // r14
  unsigned int v27; // r13d
  __int64 v28; // rcx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  unsigned __int64 v32; // rbx
  void *v33; // r15
  __int64 v34; // rax
  int v35; // esi
  PVOID v36; // rax
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  _DWORD *v39; // r15
  int v40; // eax
  int v41; // r8d
  unsigned __int64 v42; // rdx
  PVOID v43; // rax
  size_t v44; // r8
  char *v45; // rcx
  PVOID v46; // rdx
  PVOID v47; // rax
  PVOID Pool2; // rax
  unsigned int v49; // esi
  PVOID v50; // rax
  int v51; // ecx
  void *v52; // r15
  __int64 v53; // r14
  int v54; // r14d
  PVOID v55; // rax
  int v56; // ecx
  unsigned int v57; // eax
  PVOID v58; // rax
  unsigned int v59; // eax
  PVOID v60; // rax
  _OWORD *v61; // rax
  int v62; // r14d
  __int64 v63; // rdx
  unsigned __int64 v64; // rcx
  __int64 v65; // rsi
  unsigned __int64 v66; // rax
  __int64 v67; // r15
  void *v68; // r15
  __int64 v69; // r14
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  int v72; // r14d
  unsigned int v73; // ebx
  PVOID v74; // rax
  PVOID v75; // rax
  size_t Size; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v78; // [rsp+38h] [rbp-28h] BYREF
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  PVOID v80; // [rsp+48h] [rbp-18h] BYREF
  void *Src; // [rsp+50h] [rbp-10h] BYREF
  PVOID v82; // [rsp+58h] [rbp-8h]
  char v83; // [rsp+A0h] [rbp+40h]

  v5 = 0;
  v7 = *(_DWORD *)a1;
  v78 = 0;
  v82 = 0LL;
  Src = 0LL;
  v80 = 0LL;
  v83 = 0;
  P = 0LL;
  Size = 0LL;
  if ( v7 )
  {
    v10 = v7 - 2;
    if ( !v10 )
    {
      goto LABEL_88;
    }
    v11 = v10 - 3;
    if ( !v11 )
    {
      LODWORD(Size) = 20;
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x14uLL, 'KDCB');
      P = Pool2;
      if ( !Pool2 )
      {
        goto LABEL_11;
      }
      memset_0(Pool2, 0, (unsigned int)Size);
      *(_DWORD *)P = 1;
      goto LABEL_163;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
LABEL_88:
      NtPartitionPath = BiVerifyBootPartition((int *)a1, 0LL, 0LL, 0LL, 0LL, &v78);
      if ( NtPartitionPath >= 0 )
      {
        v49 = v78;
        if ( (a3 & 0x20) != 0 && v78 )
        {
          NtPartitionPath = -1073741823;
        }
        else
        {
          NtPartitionPath = BiGetNtPartitionPath((int *)a1, (wchar_t **)&Src);
          if ( NtPartitionPath >= 0 )
          {
            v52 = Src;
            v53 = -1LL;
            v82 = Src;
            v83 = 1;
            do
            {
              ++v53;
            }
            while ( *((_WORD *)Src + v53) );
            v54 = 2 * v53;
            LODWORD(Size) = v54 + 22;
            v55 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(v54 + 22), 'KDCB');
            P = v55;
            if ( !v55 )
            {
              goto LABEL_11;
            }
            memset_0(v55, 0, (unsigned int)Size);
            v44 = (unsigned int)(v54 + 2);
            v46 = v52;
            *(_DWORD *)P = 2;
            v45 = (char *)P + 20;
LABEL_81:
            memmove(v45, v46, v44);
            goto LABEL_163;
          }
          v82 = Src;
        }
        if ( v49 )
        {
          NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(
                              (unsigned int)a1 + v49,
                              a2,
                              a3 & 0x100,
                              (unsigned int)&v80,
                              (__int64)&Size + 4);
          if ( NtPartitionPath >= 0 )
          {
            LODWORD(Size) = HIDWORD(Size) + 34;
            v50 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(HIDWORD(Size) + 34), 'KDCB');
            P = v50;
            if ( !v50 )
            {
              goto LABEL_11;
            }
            memset_0(v50, 0, (unsigned int)Size);
            v51 = 301989890;
            *(_DWORD *)P = 8;
            *((_DWORD *)P + 5) = 0;
            if ( a2 )
            {
              if ( a2 == 553648129 )
              {
                v51 = 570425346;
              }
              else if ( a2 == 285212739 )
              {
                v51 = 301989956;
              }
            }
            *((_DWORD *)P + 7) = v51;
            *((_DWORD *)P + 6) = 34;
            memmove((char *)P + 34, v80, HIDWORD(Size));
            goto LABEL_164;
          }
        }
      }
      goto LABEL_125;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      if ( (unsigned int)Feature_2477494587__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 8) < 0x30u )
      {
        goto LABEL_156;
      }
      LODWORD(Size) = 36;
      v47 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x24uLL, 'KDCB');
      P = v47;
      if ( !v47 )
      {
        goto LABEL_11;
      }
      memset_0(v47, 0, (unsigned int)Size);
      *(_DWORD *)P = 7;
      *(_OWORD *)((char *)P + 20) = *(_OWORD *)(a1 + 32);
      goto LABEL_163;
    }
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 == 1 )
          {
            LODWORD(Size) = 40;
            v17 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'KDCB');
            P = v17;
            if ( !v17 )
            {
LABEL_11:
              NtPartitionPath = -1073741670;
              goto LABEL_165;
            }
            memset_0(v17, 0, (unsigned int)Size);
            *(_DWORD *)P = 11;
            *((_DWORD *)P + 5) = *(_DWORD *)(a1 + 16);
            *(_OWORD *)((char *)P + 24) = *(_OWORD *)(a1 + 32);
            goto LABEL_163;
          }
          goto LABEL_158;
        }
        if ( !(unsigned int)Feature_1271370040__private_IsEnabledDeviceUsageNoInline() || *(_DWORD *)(a1 + 8) >= 0x24u )
        {
          LODWORD(Size) = 40;
          v19 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x28uLL, 'KDCB');
          P = v19;
          if ( !v19 )
          {
            goto LABEL_11;
          }
          memset_0(v19, 0, (unsigned int)Size);
          *(_DWORD *)P = 10;
          *(_OWORD *)((char *)P + 20) = *(_OWORD *)(a1 + 16);
          *((_DWORD *)P + 9) = *(_DWORD *)(a1 + 32);
          goto LABEL_163;
        }
        goto LABEL_156;
      }
      if ( (unsigned int)Feature_1205571899__private_IsEnabledDeviceUsageNoInline() )
      {
        v23 = *(_DWORD *)(a1 + 8);
        if ( v23 < 0x14 )
        {
          goto LABEL_156;
        }
        v24 = *(_DWORD *)(a1 + 16);
        if ( v24 > v23 - 20 )
        {
          goto LABEL_156;
        }
        if ( v24 >= 0xFFFFFFEB )
        {
          LODWORD(Size) = -1;
          goto LABEL_156;
        }
        LODWORD(Size) = v24 + 21;
        v25 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v24 + 21, 'KDCB');
        P = v25;
        if ( !v25 )
        {
          goto LABEL_11;
        }
        memset_0(v25, 0, (unsigned int)Size);
        *(_DWORD *)P = 9;
        v22 = (char *)P + 20;
        v21 = Size - 20;
      }
      else
      {
        LODWORD(Size) = *(_DWORD *)(a1 + 16) + 21;
        v20 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)Size, 'KDCB');
        P = v20;
        if ( !v20 )
        {
          goto LABEL_11;
        }
        memset_0(v20, 0, (unsigned int)Size);
        *(_DWORD *)P = 9;
        v21 = *(_DWORD *)(a1 + 16);
        v22 = (char *)P + 20;
      }
      strcpy_s(v22, v21, (const char *)(a1 + 20));
LABEL_163:
      NtPartitionPath = 0;
      goto LABEL_164;
    }
    v26 = -1LL;
    LODWORD(Size) = 34;
    v27 = 0;
    if ( *(_DWORD *)(a1 + 16) == 1 )
    {
      if ( (unsigned int)Feature_3417805114__private_IsEnabledDeviceUsageNoInline() )
      {
        v30 = *(_DWORD *)(a1 + 8);
        if ( v30 <= 0x1C )
        {
          goto LABEL_156;
        }
        v31 = (v30 - 28) >> 1;
        if ( v31 )
        {
          while ( *(_WORD *)(a1 + 2LL * v27 + 28) )
          {
            if ( ++v27 >= v31 )
            {
              goto LABEL_36;
            }
          }
        }
        else
        {
LABEL_36:
          if ( v27 == v31 )
          {
            goto LABEL_156;
          }
        }
        v29 = Size + 2 * v27;
      }
      else
      {
        v28 = -1LL;
        do
        {
          ++v28;
        }
        while ( *(_WORD *)(a1 + 2 * v28 + 28) );
        v29 = Size + 2 * v28;
      }
      LODWORD(Size) = v29;
    }
    else
    {
      if ( (unsigned int)Feature_2007994680__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 16) )
      {
        goto LABEL_156;
      }
      v29 = Size;
    }
    v32 = *(unsigned int *)(a1 + 24);
    HIDWORD(Size) = 0;
    if ( !(_DWORD)v32 )
    {
      goto LABEL_72;
    }
    if ( (unsigned int)Feature_1606127930__private_IsEnabledDeviceUsageNoInline()
      && ((int)v32 + 12 < (unsigned int)v32 || *(_DWORD *)(a1 + 8) < (unsigned int)(v32 + 12)) )
    {
      goto LABEL_156;
    }
    if ( (a3 & 0x20) == 0 )
    {
      if ( (int)BiGetNtPartitionPath((int *)a1, (wchar_t **)&Src) < 0 )
      {
        v82 = Src;
      }
      else
      {
        v33 = Src;
        v34 = -1LL;
        v82 = Src;
        v83 = 1;
        do
        {
          ++v34;
        }
        while ( *((_WORD *)Src + v34) );
        v35 = 2 * v34;
        HIDWORD(Size) = 2 * v34 + 22;
        v36 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, HIDWORD(Size), 'KDCB');
        v80 = v36;
        if ( !v36 )
        {
          goto LABEL_11;
        }
        memset_0(v36, 0, HIDWORD(Size));
        *(_DWORD *)v80 = 2;
        memmove((char *)v80 + 20, v33, (unsigned int)(v35 + 2));
        v5 = 0;
      }
    }
    if ( v80 )
    {
LABEL_71:
      LODWORD(v32) = Size;
      v29 = Size + HIDWORD(Size);
      LODWORD(Size) = Size + HIDWORD(Size);
LABEL_72:
      v43 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v29, 'KDCB');
      P = v43;
      if ( !v43 )
      {
        goto LABEL_11;
      }
      memset_0(v43, 0, (unsigned int)Size);
      *(_DWORD *)P = 8;
      if ( *(_DWORD *)(a1 + 16) )
      {
        *((_DWORD *)P + 5) = 1;
        if ( (unsigned int)Feature_3417805114__private_IsEnabledDeviceUsageNoInline() )
        {
          memmove((char *)P + 32, (const void *)(a1 + 28), 2LL * v27);
        }
        else
        {
          do
          {
            ++v26;
          }
          while ( *(_WORD *)(a1 + 2 * v26 + 28) );
          wcscpy_s((wchar_t *)P + 16, v26 + 1, (const wchar_t *)(a1 + 28));
        }
      }
      else
      {
        *((_DWORD *)P + 5) = 0;
        *((_DWORD *)P + 7) = *(_DWORD *)(a1 + 20);
      }
      if ( !v80 )
      {
        goto LABEL_163;
      }
      *((_DWORD *)P + 6) = v32;
      v44 = HIDWORD(Size);
      v45 = (char *)P + (unsigned int)v32;
      v46 = v80;
      goto LABEL_81;
    }
    if ( (unsigned int)Feature_852463930__private_IsEnabledDeviceUsageNoInline() )
    {
      v38 = *(unsigned int *)(a1 + 8);
      if ( (unsigned int)v38 < 0x14 )
      {
        goto LABEL_156;
      }
      v37 = v32;
      if ( v32 > v38 - 20 )
      {
        goto LABEL_156;
      }
    }
    else
    {
      v37 = v32;
    }
    v39 = (_DWORD *)(v37 + a1);
    if ( (!(unsigned int)Feature_852463930__private_IsEnabledDeviceUsageNoInline()
       || v39[2] <= (unsigned int)(*(_DWORD *)(a1 + 8) - v32))
      && !*v39 )
    {
      v40 = v39[4];
      if ( v40 == 6 )
      {
        v5 = 40;
        if ( (unsigned int)(*(_DWORD *)(a1 + 8) - v32) < 0x4C )
        {
          goto LABEL_156;
        }
      }
      else if ( v40 != 7 )
      {
        goto LABEL_156;
      }
      if ( (unsigned int)Feature_852463930__private_IsEnabledDeviceUsageNoInline() )
      {
        v41 = v32 + v5;
        if ( (unsigned int)v32 + v5 < (unsigned int)v32 )
        {
          goto LABEL_156;
        }
        v42 = *(unsigned int *)(a1 + 8);
        if ( v42 < (unsigned __int64)(unsigned int)(v41 + 8) + 4 )
        {
          goto LABEL_156;
        }
        v39 = (_DWORD *)((char *)v39 + v5);
        if ( v39[2] > (unsigned int)(v42 - v41) )
        {
          goto LABEL_156;
        }
        v5 = 0;
      }
      NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(
                          (unsigned int)v39 + v5,
                          a2,
                          a3 & 0x100,
                          (unsigned int)&v80,
                          (__int64)&Size + 4);
      if ( NtPartitionPath >= 0 )
      {
        goto LABEL_71;
      }
LABEL_125:
      if ( NtPartitionPath == -1073741670 )
      {
        goto LABEL_159;
      }
    }
LABEL_156:
    if ( P )
    {
      ExFreePoolWithTag(P, 'KDCB');
    }
LABEL_158:
    NtPartitionPath = BiConvertBootEnvironmentDeviceToUnknown((_DWORD *)a1, &P, (unsigned int *)&Size);
LABEL_159:
    if ( NtPartitionPath < 0 )
    {
      goto LABEL_165;
    }
    goto LABEL_164;
  }
  if ( (unsigned int)Feature_2545389882__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 8) < 0x14u )
  {
    goto LABEL_156;
  }
  v56 = *(_DWORD *)(a1 + 16);
  if ( !v56 )
  {
    if ( *(_DWORD *)(a1 + 20) != 2 )
    {
      goto LABEL_156;
    }
    LODWORD(Size) = 24;
    v75 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x18uLL, 'KDCB');
    P = v75;
    if ( !v75 )
    {
      goto LABEL_11;
    }
    memset_0(v75, 0, (unsigned int)Size);
    *(_DWORD *)P = 13;
    *((_DWORD *)P + 5) = *(_DWORD *)(a1 + 24);
    goto LABEL_163;
  }
  if ( v56 == 3 || v56 == 5 )
  {
    if ( v56 == 3 )
    {
      if ( (unsigned int)Feature_2545389882__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 8) < 0x38u )
      {
        goto LABEL_156;
      }
      if ( *(_DWORD *)(a1 + 48) == 5 && *(_DWORD *)(a1 + 44) == 12 && BiIsBootRamdisk((_QWORD *)(a1 + 20)) )
      {
        LODWORD(Size) = 128;
        v60 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x80uLL, 'KDCB');
        P = v60;
        if ( !v60 )
        {
          goto LABEL_11;
        }
        memset_0(v60, 0, (unsigned int)Size);
        *(_DWORD *)P = 2;
        v61 = P;
        *(_OWORD *)((char *)P + 20) = *(_OWORD *)L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)((char *)v61 + 36) = *(_OWORD *)L"Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)((char *)v61 + 52) = *(_OWORD *)L"d9b257fc-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)((char *)v61 + 68) = *(_OWORD *)L"-684e-4dcb-ab79-03cfa2f6b750}";
        *(_OWORD *)((char *)v61 + 84) = *(_OWORD *)L"cb-ab79-03cfa2f6b750}";
        *(_OWORD *)((char *)v61 + 100) = *(_OWORD *)L"03cfa2f6b750}";
        v61[7] = *(_OWORD *)L"f6b750}";
        goto LABEL_163;
      }
      v62 = 52;
      v63 = 52LL;
      v64 = 64LL;
      v65 = 60LL;
    }
    else
    {
      if ( (unsigned int)Feature_2545389882__private_IsEnabledDeviceUsageNoInline() && *(_DWORD *)(a1 + 8) < 0x24u )
      {
        goto LABEL_156;
      }
      v63 = 32LL;
      v62 = 32;
      v64 = 44LL;
      v65 = 40LL;
    }
    v66 = *(unsigned int *)(a1 + 8);
    if ( v66 < v64 || *(_DWORD *)(v65 + a1) > (unsigned int)(v66 - v62) )
    {
      goto LABEL_156;
    }
    v67 = v63 + a1;
    NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(
                        (int)v63 + (int)a1,
                        a2,
                        a3 & 0x100,
                        (unsigned int)&v80,
                        (__int64)&Size + 4);
    if ( NtPartitionPath < 0 )
    {
      goto LABEL_125;
    }
    if ( *(_DWORD *)v80 == 3 )
    {
      goto LABEL_156;
    }
    v68 = (void *)(*(unsigned int *)(v65 + a1) + v67);
    v82 = v68;
    if ( (unsigned int)Feature_4081029435__private_IsEnabledDeviceUsageNoInline() )
    {
      v70 = *(_DWORD *)(a1 + 8) - *(_DWORD *)(v65 + a1) - v62;
      LODWORD(v69) = 0;
      v71 = v70 >> 1;
      if ( v71 )
      {
        while ( *((_WORD *)v68 + (unsigned int)v69) )
        {
          LODWORD(v69) = v69 + 1;
          if ( (unsigned int)v69 >= v71 )
          {
            goto LABEL_150;
          }
        }
      }
      else
      {
LABEL_150:
        if ( (_DWORD)v69 == v71 )
        {
          goto LABEL_156;
        }
      }
    }
    else
    {
      v69 = -1LL;
      do
      {
        ++v69;
      }
      while ( *((_WORD *)v68 + v69) );
    }
    v72 = 2 * v69;
    if ( (unsigned int)(v72 + 34) >= 0x20 && v72 + 34 + HIDWORD(Size) >= (unsigned int)(v72 + 34) )
    {
      v73 = (v72 + 33) & 0xFFFFFFF8;
      LODWORD(Size) = HIDWORD(Size) + v73;
      v74 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, HIDWORD(Size) + v73, 'KDCB');
      P = v74;
      if ( !v74 )
      {
        goto LABEL_11;
      }
      memset_0(v74, 0, (unsigned int)Size);
      memmove((char *)P + 24, v68, (unsigned int)(v72 + 2));
      *((_DWORD *)P + 5) = v73;
      memmove((char *)P + v73, v80, HIDWORD(Size));
      *(_DWORD *)P = 4 - (*(_DWORD *)(a1 + 16) != 3);
      goto LABEL_163;
    }
    goto LABEL_156;
  }
  if ( v56 != 6 )
  {
    if ( v56 != 7 )
    {
      goto LABEL_156;
    }
    v57 = *(_DWORD *)(a1 + 8);
    if ( v57 < 0x34
      || *(unsigned int *)(a1 + 48) > (unsigned __int64)(v57 - 12) + 20
      || *(_DWORD *)(a1 + 40)
      || *(_DWORD *)(a1 + 56) != 6 )
    {
      goto LABEL_156;
    }
    NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(
                        (int)a1 + 40,
                        a2,
                        a3 & 0x100,
                        (unsigned int)&v80,
                        (__int64)&Size + 4);
    if ( NtPartitionPath >= 0 )
    {
      if ( HIDWORD(Size) >= 0xFFFFFFE4 )
      {
        goto LABEL_156;
      }
      LODWORD(Size) = HIDWORD(Size) + 24;
      v58 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)(HIDWORD(Size) + 24), 'KDCB');
      P = v58;
      if ( !v58 )
      {
        goto LABEL_11;
      }
      memset_0(v58, 0, (unsigned int)Size);
      *((_DWORD *)P + 5) = 24;
      memmove((char *)P + *((unsigned int *)P + 5), v80, HIDWORD(Size));
      *(_DWORD *)P = 12;
      goto LABEL_163;
    }
    goto LABEL_125;
  }
  v59 = *(_DWORD *)(a1 + 8);
  if ( v59 < 0x34 || *(_DWORD *)(a1 + 48) > v59 - 40 )
  {
    goto LABEL_156;
  }
  NtPartitionPath = BiConvertBootEnvironmentDeviceToNt((int)a1 + 40, a2, a3 & 0x100, (unsigned int)&P, (__int64)&Size);
  v83 = 0;
  if ( NtPartitionPath < 0 )
  {
    goto LABEL_125;
  }
LABEL_164:
  *a4 = P;
  *a5 = Size;
LABEL_165:
  if ( v80 )
  {
    ExFreePoolWithTag(v80, 'KDCB');
  }
  if ( v83 )
  {
    ExFreePoolWithTag(v82, 'KDCB');
  }
  return (unsigned int)NtPartitionPath;
}
